<?php
$labels = Array(
	// Account/addressbook list pane - Header / Toolbar
	'CardDAV_rclbl' => 'CardDAV',
	'CardDAV_rctit' => 'Gestisci rubriche CardDAV',

	// Account/addressbook list pane
	'AbToggleActive_cb_tit' => '(dis)attiva rubrica',
	'AbToggleActive_msg_ok' => 'Rubrica attivata con successo',
	'AbToggleActive_msg_ok_de' => 'Rubrica disattivata con successo',
	'AbToggleActive_msg_fail' => 'Attivazione della rubrica non riuscita',
	'AbToggleActive_msg_fail_de' => 'Disattivazione della rubrica non riuscita',

	// Details pane Toolbar
	'AccAdd_btnlbl' => 'Aggiungi',
	'AccAdd_btntit' => 'Aggiungi account CardDAV',
	'AccAdd_msg_ok' => 'Nuovo account CardDAV aggiunto con successo',

	'AccRm_btnlbl' => 'Elimina',
	'AccRm_btntit' => 'Elimina account CardDAV',
	'AccRm_msg_ok' => 'Account CardDAV eliminato con successo',
	'AccRm_msg_fail' => 'Eliminazione dell’account CardDAV non riuscita: $errormsg',

	'AccRedisc_btnlbl' => 'Riscopri',
	'AccRedisc_btntit' => 'Riscopri le rubriche dell’account',
	'AccRedisc_msg_ok' => 'Riscoperta dell’account riuscita ($new nuove, $rm rubriche rimosse)',
	'AccRedisc_msg_fail' => 'Riscoperta dell’account non riuscita: $errormsg',

	'AbSync_btnlbl' => 'Risincronizza',
	'AbSync_btntit' => 'Risincronizza rubrica',
	'AbSync_menulbl_aria' => "Opzioni di risincronizzazione della rubrica",
	'AbClrCache_btnlbl' => 'Reimposta sincronizzazione (cancella i dati della rubrica in cache)',
	'AbSync_msg_ok' => 'Rubrica CardDAV $name sincronizzata (Durata: $duration secondi)',
	'AbSync_msg_fail' => 'Sincronizzazione della rubrica CardDAV $name non riuscita: $errormsg',
	'AbSync_msg_inprogress' => 'Sincronizzazione della rubrica...',
	'AbClrCache_msg_ok' => 'Lo stato di sincronizzazione della rubrica CardDAV $name è stato reimpostato',
	'AbClrCache_msg_fail' => 'Errore durante la reimpostazione dello stato di sincronizzazione della rubrica CardDAV $name: $errormsg',
	'AbClrCache_msg_inprogress' => 'Reimpostazione dello stato di sincronizzazione...',

	// Larry skin only - actions button at bottom of addressbooks list
	'AccActions_btntit' => 'Azioni CardDAV...',
	'AccActions_menulbl_aria' => 'Menu delle azioni CardDAV',

	// Account details page
	'AccProps_rclbl' => 'Proprietà dell’account',

	'AccAbSave_msg_ok' => 'Impostazioni salvate con successo',
	'AccAbSave_msg_fail' => 'Salvataggio delle impostazioni non riuscito ($errormsg)',
	'DateTime_never_lbl' => 'mai',
	'AccAbProps_timestr_placeholder_lbl' => 'Ore[:Minuti[:Secondi]]',

	'AccAbProps_basicinfo_seclbl' => 'Informazioni di base',
	'AccProps_frompreset_lbl' => 'Preimpostazione amministratore',
	'AccProps_accountname_lbl' => 'Nome dell’account',
	'AccProps_discoveryurl_lbl' => 'URL di rilevamento',
	'AccProps_discoveryurl_placeholder_lbl' => 'Spesso basta il dominio',
	'AccProps_username_lbl' => 'Nome utente',
	'AccProps_password_lbl' => 'Password',

	'AccProps_discoveryinfo_seclbl' => 'Rilevamento della rubrica',
	'AccProps_rediscover_time_lbl' => 'Intervallo di riscoperta (ore)',
	'AccProps_lastdiscovered_time_lbl' => 'Data dell’ultimo rilevamento della rubrica',

	'AdvancedOpt_seclbl' => 'Opzioni avanzate',
	'AccProps_preemptive_basic_auth_lbl' => 'Invia i dati di autenticazione HTTP Basic al server a ogni richiesta',
	'AccProps_ssl_noverify_lbl' => 'Disabilita la verifica del certificato SSL',

	// Addressbook details page
	'AbProps_rclbl' => 'Proprietà della rubrica',
	// basicinfo
	'AbProps_abname_lbl' => "Nome della rubrica",
	'AbProps_active_lbl' => "Attiva le nuove rubriche",
	'AbProps_url_lbl' => 'URL',
	'AbProps_srvname_lbl' => 'Nome lato server',
	'AbProps_srvdesc_lbl' => 'Descrizione lato server',

	'AbProps_syncinfo_seclbl' => 'Sincronizzazione',
	'AbProps_refresh_time_lbl' => "Intervallo di aggiornamento (ore)",
	'AbProps_lastupdate_time_lbl'=>'Data dell’ultimo aggiornamento',

	'AccAbProps_miscsettings_seclbl' => 'Impostazioni varie',
	'AccAbProps_abookinitsettings_seclbl' => 'Impostazioni iniziali per le rubriche di questo account',
	'AbProps_newgroupstype_lbl' => 'Tipo dei nuovi gruppi di contatti',
	'AbProps_grouptype_vcard_lbl' => 'VCards separate KIND=group (RFC6350) per i nuovi gruppi (migliore compatibilità con le applicazioni Apple)',
	'AbProps_grouptype_categories_lbl' => 'Archivia i gruppi come CATEGORIES all’interno delle VCards dei contatti (migliore compatibilità con le applicazioni non Apple)',
	'AbProps_reqemail_lbl' => 'Nascondi i contatti senza indirizzo e-mail',

	// Add new account page
	'AccProps_newaccount_lbl' => 'Aggiungi un nuovo account CardDAV',

	// Labels used in messages emitted by backend
	'Be_etagmismatch_msg' => 'Aggiornamento non riuscito perché l’oggetto rubrica è cambiato lato server',
);
?>
