<?php
$labels = Array(
	// Account/addressbook list pane - Header / Toolbar
	'CardDAV_rclbl' => 'CardDAV',
	'CardDAV_rctit' => 'Gérer les carnets d’adresses CardDAV',

	// Account/addressbook list pane
	'AbToggleActive_cb_tit' => '(dés)activer le carnet d’adresses',
	'AbToggleActive_msg_ok' => 'Carnet d’adresses activé avec succès',
	'AbToggleActive_msg_ok_de' => 'Carnet d’adresses désactivé avec succès',
	'AbToggleActive_msg_fail' => 'Échec de l’activation du carnet d’adresses',
	'AbToggleActive_msg_fail_de' => 'Échec de la désactivation du carnet d’adresses',

	// Details pane Toolbar
	'AccAdd_btnlbl' => 'Ajouter',
	'AccAdd_btntit' => 'Ajouter un compte CardDAV',
	'AccAdd_msg_ok' => 'Nouveau compte CardDAV ajouté avec succès',

	'AccRm_btnlbl' => 'Supprimer',
	'AccRm_btntit' => 'Supprimer le compte CardDAV',
	'AccRm_msg_ok' => 'Compte CardDAV supprimé avec succès',
	'AccRm_msg_fail' => 'Échec de la suppression du compte CardDAV : $errormsg',

	'AccRedisc_btnlbl' => 'Redécouvrir',
	'AccRedisc_btntit' => 'Redécouvrir les carnets d’adresses du compte',
	'AccRedisc_msg_ok' => 'Redécouverte du compte réussie ($new nouveaux, $rm carnets d’adresses supprimés)',
	'AccRedisc_msg_fail' => 'Échec de la redécouverte du compte : $errormsg',

	'AbSync_btnlbl' => 'Resynchroniser',
	'AbSync_btntit' => 'Resynchroniser le carnet d’adresses',
	'AbSync_menulbl_aria' => "Options de resynchronisation du carnet d’adresses",
	'AbClrCache_btnlbl' => 'Réinitialiser la synchronisation (effacer les données du carnet d’adresses en cache)',
	'AbSync_msg_ok' => 'Carnet d’adresses CardDAV $name synchronisé (Durée : $duration secondes)',
	'AbSync_msg_fail' => 'Échec de la synchronisation du carnet d’adresses CardDAV $name : $errormsg',
	'AbSync_msg_inprogress' => 'Synchronisation du carnet d’adresses...',
	'AbClrCache_msg_ok' => 'L’état de synchronisation du carnet d’adresses CardDAV $name a été réinitialisé',
	'AbClrCache_msg_fail' => 'Erreur lors de la réinitialisation de l’état de synchronisation du carnet d’adresses CardDAV $name : $errormsg',
	'AbClrCache_msg_inprogress' => 'Réinitialisation de l’état de synchronisation...',

	// Larry skin only - actions button at bottom of addressbooks list
	'AccActions_btntit' => 'Actions CardDAV...',
	'AccActions_menulbl_aria' => 'Menu des actions CardDAV',

	// Account details page
	'AccProps_rclbl' => 'Propriétés du compte',

	'AccAbSave_msg_ok' => 'Paramètres enregistrés avec succès',
	'AccAbSave_msg_fail' => 'Échec de l’enregistrement des paramètres ($errormsg)',
	'DateTime_never_lbl' => 'jamais',
	'AccAbProps_timestr_placeholder_lbl' => 'Heures[:Minutes[:Secondes]]',

	'AccAbProps_basicinfo_seclbl' => 'Informations de base',
	'AccProps_frompreset_lbl' => 'Préréglage administrateur',
	'AccProps_accountname_lbl' => 'Nom du compte',
	'AccProps_discoveryurl_lbl' => 'URL de découverte',
	'AccProps_discoveryurl_placeholder_lbl' => 'Le domaine suffit souvent',
	'AccProps_username_lbl' => 'Nom d’utilisateur',
	'AccProps_password_lbl' => 'Mot de passe',

	'AccProps_discoveryinfo_seclbl' => 'Découverte du carnet d’adresses',
	'AccProps_rediscover_time_lbl' => 'Intervalle de redécouverte (heures)',
	'AccProps_lastdiscovered_time_lbl' => 'Date de la dernière découverte du carnet d’adresses',

	'AdvancedOpt_seclbl' => 'Options avancées',
	'AccProps_preemptive_basic_auth_lbl' => 'Envoyer les données d’authentification HTTP Basic au serveur à chaque requête',
	'AccProps_ssl_noverify_lbl' => 'Désactiver la vérification du certificat SSL',

	// Addressbook details page
	'AbProps_rclbl' => 'Propriétés du carnet d’adresses',
	// basicinfo
	'AbProps_abname_lbl' => "Nom du carnet d’adresses",
	'AbProps_active_lbl' => "Activer les nouveaux carnets d’adresses",
	'AbProps_url_lbl' => 'URL',
	'AbProps_srvname_lbl' => 'Nom côté serveur',
	'AbProps_srvdesc_lbl' => 'Description côté serveur',

	'AbProps_syncinfo_seclbl' => 'Synchronisation',
	'AbProps_refresh_time_lbl' => "Intervalle de mise à jour (heures)",
	'AbProps_lastupdate_time_lbl'=>'Date de la dernière mise à jour',

	'AccAbProps_miscsettings_seclbl' => 'Paramètres divers',
	'AccAbProps_abookinitsettings_seclbl' => 'Paramètres initiaux pour les carnets d’adresses de ce compte',
	'AbProps_newgroupstype_lbl' => 'Type des nouveaux groupes de contacts',
	'AbProps_grouptype_vcard_lbl' => 'VCards séparées KIND=group (RFC6350) pour les nouveaux groupes (meilleure compatibilité avec les applications Apple)',
	'AbProps_grouptype_categories_lbl' => 'Stocker les groupes comme CATEGORIES dans les VCards de contact (meilleure compatibilité avec les applications non-Apple)',
	'AbProps_reqemail_lbl' => 'Masquer les contacts sans adresse e-mail',

	// Add new account page
	'AccProps_newaccount_lbl' => 'Ajouter un nouveau compte CardDAV',

	// Labels used in messages emitted by backend
	'Be_etagmismatch_msg' => 'Échec de la mise à jour car l’objet d’adresse a changé côté serveur',
);
?>
