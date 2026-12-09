#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001211D0
// Address: 0x1211d0 - 0x122580
void sub_001211D0_0x1211d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001211D0_0x1211d0");
#endif

    switch (ctx->pc) {
        case 0x12121cu: goto label_12121c;
        case 0x121228u: goto label_121228;
        case 0x121234u: goto label_121234;
        case 0x121240u: goto label_121240;
        case 0x121250u: goto label_121250;
        case 0x121260u: goto label_121260;
        case 0x121270u: goto label_121270;
        case 0x121280u: goto label_121280;
        case 0x121290u: goto label_121290;
        case 0x1212a0u: goto label_1212a0;
        case 0x1212b0u: goto label_1212b0;
        case 0x1212c0u: goto label_1212c0;
        case 0x1212d0u: goto label_1212d0;
        case 0x1212e0u: goto label_1212e0;
        case 0x1212f0u: goto label_1212f0;
        case 0x121300u: goto label_121300;
        case 0x121310u: goto label_121310;
        case 0x121320u: goto label_121320;
        case 0x121330u: goto label_121330;
        case 0x121358u: goto label_121358;
        case 0x121368u: goto label_121368;
        case 0x121384u: goto label_121384;
        case 0x1213a4u: goto label_1213a4;
        case 0x1213c0u: goto label_1213c0;
        case 0x1213dcu: goto label_1213dc;
        case 0x1213f4u: goto label_1213f4;
        case 0x12140cu: goto label_12140c;
        case 0x121420u: goto label_121420;
        case 0x12142cu: goto label_12142c;
        case 0x121438u: goto label_121438;
        case 0x12144cu: goto label_12144c;
        case 0x12147cu: goto label_12147c;
        case 0x121484u: goto label_121484;
        case 0x1214a0u: goto label_1214a0;
        case 0x1214a8u: goto label_1214a8;
        case 0x1214b0u: goto label_1214b0;
        case 0x121510u: goto label_121510;
        case 0x121528u: goto label_121528;
        case 0x121544u: goto label_121544;
        case 0x12154cu: goto label_12154c;
        case 0x121558u: goto label_121558;
        case 0x121564u: goto label_121564;
        case 0x121570u: goto label_121570;
        case 0x121590u: goto label_121590;
        case 0x121598u: goto label_121598;
        case 0x1215b0u: goto label_1215b0;
        case 0x1215b8u: goto label_1215b8;
        case 0x1215c0u: goto label_1215c0;
        case 0x1215f4u: goto label_1215f4;
        case 0x121648u: goto label_121648;
        case 0x121650u: goto label_121650;
        case 0x121670u: goto label_121670;
        case 0x12168cu: goto label_12168c;
        case 0x121698u: goto label_121698;
        case 0x1216a0u: goto label_1216a0;
        case 0x1216c0u: goto label_1216c0;
        case 0x1216d0u: goto label_1216d0;
        case 0x1216e8u: goto label_1216e8;
        case 0x1216fcu: goto label_1216fc;
        case 0x12170cu: goto label_12170c;
        case 0x121714u: goto label_121714;
        case 0x121724u: goto label_121724;
        case 0x12172cu: goto label_12172c;
        case 0x121738u: goto label_121738;
        case 0x12173cu: goto label_12173c;
        case 0x121740u: goto label_121740;
        case 0x121744u: goto label_121744;
        case 0x121774u: goto label_121774;
        case 0x121790u: goto label_121790;
        case 0x12179cu: goto label_12179c;
        case 0x1217b0u: goto label_1217b0;
        case 0x1217c0u: goto label_1217c0;
        case 0x1217e0u: goto label_1217e0;
        case 0x1217ecu: goto label_1217ec;
        case 0x1217f4u: goto label_1217f4;
        case 0x12180cu: goto label_12180c;
        case 0x121830u: goto label_121830;
        case 0x121850u: goto label_121850;
        case 0x12186cu: goto label_12186c;
        case 0x12187cu: goto label_12187c;
        case 0x121894u: goto label_121894;
        case 0x12189cu: goto label_12189c;
        case 0x1218b0u: goto label_1218b0;
        case 0x1218b8u: goto label_1218b8;
        case 0x1218c8u: goto label_1218c8;
        case 0x1218e4u: goto label_1218e4;
        case 0x1218f4u: goto label_1218f4;
        case 0x121948u: goto label_121948;
        case 0x121958u: goto label_121958;
        case 0x121968u: goto label_121968;
        case 0x121970u: goto label_121970;
        case 0x121980u: goto label_121980;
        case 0x1219a8u: goto label_1219a8;
        case 0x1219b0u: goto label_1219b0;
        case 0x1219c0u: goto label_1219c0;
        case 0x1219c4u: goto label_1219c4;
        case 0x1219d4u: goto label_1219d4;
        case 0x121a14u: goto label_121a14;
        case 0x121a28u: goto label_121a28;
        case 0x121a5cu: goto label_121a5c;
        case 0x121aa0u: goto label_121aa0;
        case 0x121abcu: goto label_121abc;
        case 0x121ac4u: goto label_121ac4;
        case 0x121aecu: goto label_121aec;
        case 0x121afcu: goto label_121afc;
        case 0x121b20u: goto label_121b20;
        case 0x121b30u: goto label_121b30;
        case 0x121b98u: goto label_121b98;
        case 0x121c00u: goto label_121c00;
        case 0x121c1cu: goto label_121c1c;
        case 0x121c28u: goto label_121c28;
        case 0x121c5cu: goto label_121c5c;
        case 0x121c70u: goto label_121c70;
        case 0x121c8cu: goto label_121c8c;
        case 0x121c94u: goto label_121c94;
        case 0x121cc4u: goto label_121cc4;
        case 0x121cccu: goto label_121ccc;
        case 0x121d08u: goto label_121d08;
        case 0x121d10u: goto label_121d10;
        case 0x121d2cu: goto label_121d2c;
        case 0x121d34u: goto label_121d34;
        case 0x121d44u: goto label_121d44;
        case 0x121d54u: goto label_121d54;
        case 0x121d58u: goto label_121d58;
        case 0x121d68u: goto label_121d68;
        case 0x121d74u: goto label_121d74;
        case 0x121d7cu: goto label_121d7c;
        case 0x121d90u: goto label_121d90;
        case 0x121db0u: goto label_121db0;
        case 0x121db8u: goto label_121db8;
        case 0x121dc0u: goto label_121dc0;
        case 0x121dd0u: goto label_121dd0;
        case 0x121dd8u: goto label_121dd8;
        case 0x121de8u: goto label_121de8;
        case 0x121df0u: goto label_121df0;
        case 0x121e00u: goto label_121e00;
        case 0x121e08u: goto label_121e08;
        case 0x121e10u: goto label_121e10;
        case 0x121e20u: goto label_121e20;
        case 0x121e2cu: goto label_121e2c;
        case 0x121e54u: goto label_121e54;
        case 0x121e64u: goto label_121e64;
        case 0x121e70u: goto label_121e70;
        case 0x121e80u: goto label_121e80;
        case 0x121e88u: goto label_121e88;
        case 0x121e90u: goto label_121e90;
        case 0x121e98u: goto label_121e98;
        case 0x121f08u: goto label_121f08;
        case 0x121f10u: goto label_121f10;
        case 0x121f18u: goto label_121f18;
        case 0x121f1cu: goto label_121f1c;
        case 0x121f2cu: goto label_121f2c;
        case 0x121f44u: goto label_121f44;
        case 0x121f54u: goto label_121f54;
        case 0x121f5cu: goto label_121f5c;
        case 0x121f90u: goto label_121f90;
        case 0x121fa4u: goto label_121fa4;
        case 0x121fd8u: goto label_121fd8;
        case 0x121fecu: goto label_121fec;
        case 0x122018u: goto label_122018;
        case 0x122020u: goto label_122020;
        case 0x122040u: goto label_122040;
        case 0x122048u: goto label_122048;
        case 0x122050u: goto label_122050;
        case 0x122058u: goto label_122058;
        case 0x122060u: goto label_122060;
        case 0x122068u: goto label_122068;
        case 0x122070u: goto label_122070;
        case 0x122104u: goto label_122104;
        case 0x122118u: goto label_122118;
        case 0x122140u: goto label_122140;
        case 0x122168u: goto label_122168;
        case 0x122178u: goto label_122178;
        case 0x122184u: goto label_122184;
        case 0x12218cu: goto label_12218c;
        case 0x122194u: goto label_122194;
        case 0x12219cu: goto label_12219c;
        case 0x1221a4u: goto label_1221a4;
        case 0x1221acu: goto label_1221ac;
        case 0x1221b4u: goto label_1221b4;
        case 0x1221d4u: goto label_1221d4;
        case 0x1221e0u: goto label_1221e0;
        case 0x122210u: goto label_122210;
        case 0x122224u: goto label_122224;
        case 0x122238u: goto label_122238;
        case 0x12225cu: goto label_12225c;
        case 0x122274u: goto label_122274;
        case 0x12227cu: goto label_12227c;
        case 0x122294u: goto label_122294;
        case 0x12229cu: goto label_12229c;
        case 0x1222acu: goto label_1222ac;
        case 0x1222b4u: goto label_1222b4;
        case 0x1222d0u: goto label_1222d0;
        case 0x1222d8u: goto label_1222d8;
        case 0x1222e0u: goto label_1222e0;
        case 0x1222f0u: goto label_1222f0;
        case 0x1222f8u: goto label_1222f8;
        case 0x122308u: goto label_122308;
        case 0x122310u: goto label_122310;
        case 0x122320u: goto label_122320;
        case 0x122328u: goto label_122328;
        case 0x122334u: goto label_122334;
        case 0x12233cu: goto label_12233c;
        case 0x12238cu: goto label_12238c;
        case 0x1223b4u: goto label_1223b4;
        case 0x1223d0u: goto label_1223d0;
        case 0x122430u: goto label_122430;
        case 0x122438u: goto label_122438;
        case 0x12246cu: goto label_12246c;
        case 0x122480u: goto label_122480;
        case 0x122494u: goto label_122494;
        case 0x1224a8u: goto label_1224a8;
        case 0x1224bcu: goto label_1224bc;
        case 0x1224d0u: goto label_1224d0;
        case 0x1224e4u: goto label_1224e4;
        case 0x1224ecu: goto label_1224ec;
        case 0x1224f4u: goto label_1224f4;
        case 0x122504u: goto label_122504;
        case 0x12250cu: goto label_12250c;
        case 0x122514u: goto label_122514;
        case 0x122524u: goto label_122524;
        case 0x122534u: goto label_122534;
        case 0x122544u: goto label_122544;
        case 0x12254cu: goto label_12254c;
        case 0x122564u: goto label_122564;
        case 0x122570u: goto label_122570;
        default: break;
    }

    ctx->pc = 0x1211d0u;

    // 0x1211d0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1211d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1211d4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1211d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1211d8: 0xffbf00f8  sd          $ra, 0xF8($sp)
    ctx->pc = 0x1211d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 31));
    // 0x1211dc: 0xffb100b8  sd          $s1, 0xB8($sp)
    ctx->pc = 0x1211dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 17));
    // 0x1211e0: 0xffb000b0  sd          $s0, 0xB0($sp)
    ctx->pc = 0x1211e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 16));
    // 0x1211e4: 0xffb200c0  sd          $s2, 0xC0($sp)
    ctx->pc = 0x1211e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 18));
    // 0x1211e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1211e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1211ec: 0xffb300c8  sd          $s3, 0xC8($sp)
    ctx->pc = 0x1211ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 19));
    // 0x1211f0: 0xffb400d0  sd          $s4, 0xD0($sp)
    ctx->pc = 0x1211f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 20));
    // 0x1211f4: 0xffb500d8  sd          $s5, 0xD8($sp)
    ctx->pc = 0x1211f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 21));
    // 0x1211f8: 0xffb600e0  sd          $s6, 0xE0($sp)
    ctx->pc = 0x1211f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 22));
    // 0x1211fc: 0xffb700e8  sd          $s7, 0xE8($sp)
    ctx->pc = 0x1211fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 23));
    // 0x121200: 0xffbe00f0  sd          $fp, 0xF0($sp)
    ctx->pc = 0x121200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 30));
    // 0x121204: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x121204u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x121208: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x121208u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12120c: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x12120cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x121210: 0xafad00a0  sw          $t5, 0xA0($sp)
    ctx->pc = 0x121210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 13));
    // 0x121214: 0xc044828  jal         func_1120A0
    ctx->pc = 0x121214u;
    SET_GPR_U32(ctx, 31, 0x12121Cu);
    ctx->pc = 0x121218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121214u;
    // 0x121218: 0x8fa400a0  lw          $a0, 0xA0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x121214u, 0x12121Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12121Cu;
label_12121c:
    // 0x12121c: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x12121cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x121220: 0xc041c66  jal         func_107198
    ctx->pc = 0x121220u;
    SET_GPR_U32(ctx, 31, 0x121228u);
    ctx->pc = 0x121224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121220u;
    // 0x121224: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x121220u, 0x121228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121228u;
label_121228:
    // 0x121228: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x121228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12122c: 0xc05951e  jal         func_165478
    ctx->pc = 0x12122Cu;
    SET_GPR_U32(ctx, 31, 0x121234u);
    ctx->pc = 0x121230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12122Cu;
    // 0x121230: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x12122Cu, 0x121234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121234u;
label_121234:
    // 0x121234: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x121234u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x121238: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x121238u;
    SET_GPR_U32(ctx, 31, 0x121240u);
    ctx->pc = 0x12123Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121238u;
    // 0x12123c: 0x24847b10  addiu       $a0, $a0, 0x7B10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x121238u, 0x121240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121240u;
label_121240:
    // 0x121240: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x121240u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x121244: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x121244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x121248: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x121248u;
    SET_GPR_U32(ctx, 31, 0x121250u);
    ctx->pc = 0x12124Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121248u;
    // 0x12124c: 0x24847b30  addiu       $a0, $a0, 0x7B30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x121248u, 0x121250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121250u;
label_121250:
    // 0x121250: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x121250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x121254: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x121254u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x121258: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x121258u;
    SET_GPR_U32(ctx, 31, 0x121260u);
    ctx->pc = 0x12125Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121258u;
    // 0x12125c: 0x24847b48  addiu       $a0, $a0, 0x7B48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x121258u, 0x121260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121260u;
label_121260:
    // 0x121260: 0x9225000c  lbu         $a1, 0xC($s1)
    ctx->pc = 0x121260u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x121264: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x121264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x121268: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x121268u;
    SET_GPR_U32(ctx, 31, 0x121270u);
    ctx->pc = 0x12126Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121268u;
    // 0x12126c: 0x24847b60  addiu       $a0, $a0, 0x7B60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x121268u, 0x121270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121270u;
label_121270:
    // 0x121270: 0x9225000d  lbu         $a1, 0xD($s1)
    ctx->pc = 0x121270u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x121274: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x121274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x121278: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x121278u;
    SET_GPR_U32(ctx, 31, 0x121280u);
    ctx->pc = 0x12127Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121278u;
    // 0x12127c: 0x24847b78  addiu       $a0, $a0, 0x7B78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x121278u, 0x121280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121280u;
label_121280:
    // 0x121280: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x121280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x121284: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x121284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x121288: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x121288u;
    SET_GPR_U32(ctx, 31, 0x121290u);
    ctx->pc = 0x12128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121288u;
    // 0x12128c: 0x24847b90  addiu       $a0, $a0, 0x7B90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x121288u, 0x121290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121290u;
label_121290:
    // 0x121290: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x121290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x121294: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x121294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x121298: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x121298u;
    SET_GPR_U32(ctx, 31, 0x1212A0u);
    ctx->pc = 0x12129Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121298u;
    // 0x12129c: 0x24847ba8  addiu       $a0, $a0, 0x7BA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x121298u, 0x1212A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1212A0u;
label_1212a0:
    // 0x1212a0: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x1212a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1212a4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1212a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1212a8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1212A8u;
    SET_GPR_U32(ctx, 31, 0x1212B0u);
    ctx->pc = 0x1212ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1212A8u;
    // 0x1212ac: 0x24847bc0  addiu       $a0, $a0, 0x7BC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1212A8u, 0x1212B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1212B0u;
label_1212b0:
    // 0x1212b0: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x1212b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x1212b4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1212b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1212b8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1212B8u;
    SET_GPR_U32(ctx, 31, 0x1212C0u);
    ctx->pc = 0x1212BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1212B8u;
    // 0x1212bc: 0x24847bd8  addiu       $a0, $a0, 0x7BD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1212B8u, 0x1212C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1212C0u;
label_1212c0:
    // 0x1212c0: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x1212c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x1212c4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1212c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1212c8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1212C8u;
    SET_GPR_U32(ctx, 31, 0x1212D0u);
    ctx->pc = 0x1212CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1212C8u;
    // 0x1212cc: 0x24847bf0  addiu       $a0, $a0, 0x7BF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1212C8u, 0x1212D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1212D0u;
label_1212d0:
    // 0x1212d0: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x1212d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x1212d4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1212d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1212d8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1212D8u;
    SET_GPR_U32(ctx, 31, 0x1212E0u);
    ctx->pc = 0x1212DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1212D8u;
    // 0x1212dc: 0x24847c08  addiu       $a0, $a0, 0x7C08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1212D8u, 0x1212E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1212E0u;
label_1212e0:
    // 0x1212e0: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x1212e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x1212e4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1212e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1212e8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1212E8u;
    SET_GPR_U32(ctx, 31, 0x1212F0u);
    ctx->pc = 0x1212ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1212E8u;
    // 0x1212ec: 0x24847c20  addiu       $a0, $a0, 0x7C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1212E8u, 0x1212F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1212F0u;
label_1212f0:
    // 0x1212f0: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x1212f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1212f4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1212f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1212f8: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x1212F8u;
    SET_GPR_U32(ctx, 31, 0x121300u);
    ctx->pc = 0x1212FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1212F8u;
    // 0x1212fc: 0x24847c38  addiu       $a0, $a0, 0x7C38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x1212F8u, 0x121300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121300u;
label_121300:
    // 0x121300: 0x92250034  lbu         $a1, 0x34($s1)
    ctx->pc = 0x121300u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x121304: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x121304u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x121308: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x121308u;
    SET_GPR_U32(ctx, 31, 0x121310u);
    ctx->pc = 0x12130Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121308u;
    // 0x12130c: 0x24847c50  addiu       $a0, $a0, 0x7C50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x121308u, 0x121310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121310u;
label_121310:
    // 0x121310: 0x92250036  lbu         $a1, 0x36($s1)
    ctx->pc = 0x121310u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x121314: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x121314u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x121318: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x121318u;
    SET_GPR_U32(ctx, 31, 0x121320u);
    ctx->pc = 0x12131Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121318u;
    // 0x12131c: 0x24847c68  addiu       $a0, $a0, 0x7C68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x121318u, 0x121320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121320u;
label_121320:
    // 0x121320: 0x92250037  lbu         $a1, 0x37($s1)
    ctx->pc = 0x121320u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 55)));
    // 0x121324: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x121324u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x121328: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x121328u;
    SET_GPR_U32(ctx, 31, 0x121330u);
    ctx->pc = 0x12132Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121328u;
    // 0x12132c: 0x24847c80  addiu       $a0, $a0, 0x7C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x121328u, 0x121330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121330u;
label_121330:
    // 0x121330: 0x8e2f0030  lw          $t7, 0x30($s1)
    ctx->pc = 0x121330u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x121334: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x121334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x121338: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x121338u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x12133c: 0x29ee0000  slti        $t6, $t7, 0x0
    ctx->pc = 0x12133cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x121340: 0xe780b  movn        $t7, $zero, $t6
    ctx->pc = 0x121340u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x121344: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x121344u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x121348: 0x108e00b5  beq         $a0, $t6, . + 4 + (0xB5 << 2)
    ctx->pc = 0x121348u;
    {
        const bool branch_taken_0x121348 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        ctx->pc = 0x12134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121348u;
        // 0x12134c: 0xae2f0030  sw          $t7, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121348) {
            ctx->pc = 0x121620u;
            goto label_121620;
        }
    }
    ctx->pc = 0x121350u;
    // 0x121350: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x121350u;
    SET_GPR_U32(ctx, 31, 0x121358u);
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x121350u, 0x121358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121358u;
label_121358:
    // 0x121358: 0x504000b2  beql        $v0, $zero, . + 4 + (0xB2 << 2)
    ctx->pc = 0x121358u;
    {
        const bool branch_taken_0x121358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121358) {
            ctx->pc = 0x12135Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121358u;
            // 0x12135c: 0x8e2e0000  lw          $t6, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121624u;
            goto label_121624;
        }
    }
    ctx->pc = 0x121360u;
    // 0x121360: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x121360u;
    SET_GPR_U32(ctx, 31, 0x121368u);
    ctx->pc = 0x121364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121360u;
    // 0x121364: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x121360u, 0x121368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121368u;
label_121368:
    // 0x121368: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x121368u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x12136c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x12136cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x121370: 0x29ef0005  slti        $t7, $t7, 0x5
    ctx->pc = 0x121370u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x121374: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x121374u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x121378: 0x51e000aa  beql        $t7, $zero, . + 4 + (0xAA << 2)
    ctx->pc = 0x121378u;
    {
        const bool branch_taken_0x121378 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x121378) {
            ctx->pc = 0x12137Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121378u;
            // 0x12137c: 0x8e2e0000  lw          $t6, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121624u;
            goto label_121624;
        }
    }
    ctx->pc = 0x121380u;
    // 0x121380: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x121380u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_121384:
    // 0x121384: 0x1690c0  sll         $s2, $s6, 3
    ctx->pc = 0x121384u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x121388: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x121388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12138c: 0x2518021  addu        $s0, $s2, $s1
    ctx->pc = 0x12138cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x121390: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x121390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x121394: 0x108f0055  beq         $a0, $t7, . + 4 + (0x55 << 2)
    ctx->pc = 0x121394u;
    {
        const bool branch_taken_0x121394 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x121398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121394u;
        // 0x121398: 0x26d40001  addiu       $s4, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121394) {
            ctx->pc = 0x1214ECu;
            goto label_1214ec;
        }
    }
    ctx->pc = 0x12139Cu;
    // 0x12139c: 0xc043420  jal         func_10D080
    ctx->pc = 0x12139Cu;
    SET_GPR_U32(ctx, 31, 0x1213A4u);
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x12139Cu, 0x1213A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1213A4u;
label_1213a4:
    // 0x1213a4: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1213A4u;
    {
        const bool branch_taken_0x1213a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1213A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1213A4u;
        // 0x1213a8: 0x167100  sll         $t6, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1213a4) {
            ctx->pc = 0x1214F0u;
            goto label_1214f0;
        }
    }
    ctx->pc = 0x1213ACu;
    // 0x1213ac: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x1213acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1213b0: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1213B0u;
    {
        const bool branch_taken_0x1213b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1213B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1213B0u;
        // 0x1213b4: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1213b0) {
            ctx->pc = 0x1213F8u;
            goto label_1213f8;
        }
    }
    ctx->pc = 0x1213B8u;
    // 0x1213b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1213b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1213bc: 0x8e6e0044  lw          $t6, 0x44($s3)
    ctx->pc = 0x1213bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_1213c0:
    // 0x1213c0: 0x1078c0  sll         $t7, $s0, 3
    ctx->pc = 0x1213c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1213c4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1213c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1213c8: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x1213c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1213cc: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1213ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1213d0: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x1213d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1213d4: 0xc065a6a  jal         func_1969A8
    ctx->pc = 0x1213D4u;
    SET_GPR_U32(ctx, 31, 0x1213DCu);
    ctx->pc = 0x1213D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1213D4u;
    // 0x1213d8: 0x8e2021  addu        $a0, $a0, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969A8u, 0x1213D4u, 0x1213DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1213DCu;
label_1213dc:
    // 0x1213dc: 0x2a0f0004  slti        $t7, $s0, 0x4
    ctx->pc = 0x1213dcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1213e0: 0x55e0fff7  bnel        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1213E0u;
    {
        const bool branch_taken_0x1213e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1213e0) {
            ctx->pc = 0x1213E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1213E0u;
            // 0x1213e4: 0x8e6e0044  lw          $t6, 0x44($s3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1213C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1213c0;
        }
    }
    ctx->pc = 0x1213E8u;
    // 0x1213e8: 0x2518021  addu        $s0, $s2, $s1
    ctx->pc = 0x1213e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x1213ec: 0xc0598dc  jal         func_166370
    ctx->pc = 0x1213ECu;
    SET_GPR_U32(ctx, 31, 0x1213F4u);
    ctx->pc = 0x1213F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1213ECu;
    // 0x1213f0: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x1213ECu, 0x1213F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1213F4u;
label_1213f4:
    // 0x1213f4: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x1213f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_1213f8:
    // 0x1213f8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1213f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1213fc: 0x2518021  addu        $s0, $s2, $s1
    ctx->pc = 0x1213fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x121400: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x121400u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121404: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x121404u;
    SET_GPR_U32(ctx, 31, 0x12140Cu);
    ctx->pc = 0x121408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121404u;
    // 0x121408: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x121404u, 0x12140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12140Cu;
label_12140c:
    // 0x12140c: 0x26d40001  addiu       $s4, $s6, 0x1
    ctx->pc = 0x12140cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x121410: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x121410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x121414: 0x26350084  addiu       $s5, $s1, 0x84
    ctx->pc = 0x121414u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 132));
    // 0x121418: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x121418u;
    SET_GPR_U32(ctx, 31, 0x121420u);
    ctx->pc = 0x12141Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121418u;
    // 0x12141c: 0x24840012  addiu       $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x121418u, 0x121420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121420u;
label_121420:
    // 0x121420: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x121420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x121424: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x121424u;
    SET_GPR_U32(ctx, 31, 0x12142Cu);
    ctx->pc = 0x121428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121424u;
    // 0x121428: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x121424u, 0x12142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12142Cu;
label_12142c:
    // 0x12142c: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x12142cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x121430: 0xc04340e  jal         func_10D038
    ctx->pc = 0x121430u;
    SET_GPR_U32(ctx, 31, 0x121438u);
    ctx->pc = 0x121434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121430u;
    // 0x121434: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x121430u, 0x121438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121438u;
label_121438:
    // 0x121438: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x121438u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12143c: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x12143cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x121440: 0xae0f0040  sw          $t7, 0x40($s0)
    ctx->pc = 0x121440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
    // 0x121444: 0x25d077f0  addiu       $s0, $t6, 0x77F0
    ctx->pc = 0x121444u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 30704));
    // 0x121448: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x121448u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12144c:
    // 0x12144c: 0x8fce0044  lw          $t6, 0x44($fp)
    ctx->pc = 0x12144cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
    // 0x121450: 0x1278c0  sll         $t7, $s2, 3
    ctx->pc = 0x121450u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x121454: 0x8e27003c  lw          $a3, 0x3C($s1)
    ctx->pc = 0x121454u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x121458: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x121458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12145c: 0x8dc40000  lw          $a0, 0x0($t6)
    ctx->pc = 0x12145cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x121460: 0x8e2d0070  lw          $t5, 0x70($s1)
    ctx->pc = 0x121460u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x121464: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x121464u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x121468: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x121468u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x12146c: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x12146cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x121470: 0xad2821  addu        $a1, $a1, $t5
    ctx->pc = 0x121470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x121474: 0xc065a58  jal         func_196960
    ctx->pc = 0x121474u;
    SET_GPR_U32(ctx, 31, 0x12147Cu);
    ctx->pc = 0x121478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121474u;
    // 0x121478: 0x8e2021  addu        $a0, $a0, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x121474u, 0x12147Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12147Cu;
label_12147c:
    // 0x12147c: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x12147Cu;
    SET_GPR_U32(ctx, 31, 0x121484u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x12147Cu, 0x121484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121484u;
label_121484:
    // 0x121484: 0x1040043a  beqz        $v0, . + 4 + (0x43A << 2)
    ctx->pc = 0x121484u;
    {
        const bool branch_taken_0x121484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x121488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121484u;
        // 0x121488: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121484) {
            ctx->pc = 0x122570u;
            goto label_122570;
        }
    }
    ctx->pc = 0x12148Cu;
    // 0x12148c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12148cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121490: 0x25c5a208  addiu       $a1, $t6, -0x5DF8
    ctx->pc = 0x121490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943240));
    // 0x121494: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x121494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121498: 0xc08040e  jal         func_201038
    ctx->pc = 0x121498u;
    SET_GPR_U32(ctx, 31, 0x1214A0u);
    ctx->pc = 0x12149Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121498u;
    // 0x12149c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x121498u, 0x1214A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1214A0u;
label_1214a0:
    // 0x1214a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1214a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1214a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1214a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1214a8:
    // 0x1214a8: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x1214A8u;
    SET_GPR_U32(ctx, 31, 0x1214B0u);
    ctx->pc = 0x1214ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1214A8u;
    // 0x1214ac: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x1214A8u, 0x1214B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1214B0u;
label_1214b0:
    // 0x1214b0: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x1214b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x1214b4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1214b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1214b8: 0x8eee014c  lw          $t6, 0x14C($s7)
    ctx->pc = 0x1214b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 332)));
    // 0x1214bc: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x1214bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1214c0: 0x8e2d0070  lw          $t5, 0x70($s1)
    ctx->pc = 0x1214c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x1214c4: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1214c4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1214c8: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x1214c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1214cc: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1214ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1214d0: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1214d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1214d4: 0x2a4e0004  slti        $t6, $s2, 0x4
    ctx->pc = 0x1214d4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1214d8: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1214d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1214dc: 0x8e2f0070  lw          $t7, 0x70($s1)
    ctx->pc = 0x1214dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x1214e0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1214e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1214e4: 0x15c0ffd9  bnez        $t6, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1214E4u;
    {
        const bool branch_taken_0x1214e4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1214E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1214E4u;
        // 0x1214e8: 0xae2f0070  sw          $t7, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1214e4) {
            ctx->pc = 0x12144Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12144c;
        }
    }
    ctx->pc = 0x1214ECu;
label_1214ec:
    // 0x1214ec: 0x167100  sll         $t6, $s6, 4
    ctx->pc = 0x1214ecu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
label_1214f0:
    // 0x1214f0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1214f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1214f4: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x1214f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1214f8: 0x25f27830  addiu       $s2, $t7, 0x7830
    ctx->pc = 0x1214f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 30768));
    // 0x1214fc: 0x1d18021  addu        $s0, $t6, $s1
    ctx->pc = 0x1214fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x121500: 0x280b82d  daddu       $s7, $s4, $zero
    ctx->pc = 0x121500u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121504: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x121504u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121508: 0x3c160038  lui         $s6, 0x38
    ctx->pc = 0x121508u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)56 << 16));
    // 0x12150c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x12150cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_121510:
    // 0x121510: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x121510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x121514: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x121514u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x121518: 0x508f0039  beql        $a0, $t7, . + 4 + (0x39 << 2)
    ctx->pc = 0x121518u;
    {
        const bool branch_taken_0x121518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x121518) {
            ctx->pc = 0x12151Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121518u;
            // 0x12151c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121600u;
            goto label_121600;
        }
    }
    ctx->pc = 0x121520u;
    // 0x121520: 0xc043420  jal         func_10D080
    ctx->pc = 0x121520u;
    SET_GPR_U32(ctx, 31, 0x121528u);
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x121520u, 0x121528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121528u;
label_121528:
    // 0x121528: 0x50400035  beql        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x121528u;
    {
        const bool branch_taken_0x121528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121528) {
            ctx->pc = 0x12152Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121528u;
            // 0x12152c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121600u;
            goto label_121600;
        }
    }
    ctx->pc = 0x121530u;
    // 0x121530: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x121530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x121534: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x121534u;
    {
        const bool branch_taken_0x121534 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x121534) {
            ctx->pc = 0x121550u;
            goto label_121550;
        }
    }
    ctx->pc = 0x12153Cu;
    // 0x12153c: 0xc065a6a  jal         func_1969A8
    ctx->pc = 0x12153Cu;
    SET_GPR_U32(ctx, 31, 0x121544u);
    ctx->pc = 0x121540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12153Cu;
    // 0x121540: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969A8u, 0x12153Cu, 0x121544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121544u;
label_121544:
    // 0x121544: 0xc0598dc  jal         func_166370
    ctx->pc = 0x121544u;
    SET_GPR_U32(ctx, 31, 0x12154Cu);
    ctx->pc = 0x121548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121544u;
    // 0x121548: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x121544u, 0x12154Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12154Cu;
label_12154c:
    // 0x12154c: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x12154cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
label_121550:
    // 0x121550: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x121550u;
    SET_GPR_U32(ctx, 31, 0x121558u);
    ctx->pc = 0x121554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121550u;
    // 0x121554: 0x8ea40008  lw          $a0, 0x8($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x121550u, 0x121558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121558u;
label_121558:
    // 0x121558: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x121558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x12155c: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x12155Cu;
    SET_GPR_U32(ctx, 31, 0x121564u);
    ctx->pc = 0x121560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12155Cu;
    // 0x121560: 0x24840012  addiu       $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x12155Cu, 0x121564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121564u;
label_121564:
    // 0x121564: 0x8e040050  lw          $a0, 0x50($s0)
    ctx->pc = 0x121564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x121568: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x121568u;
    SET_GPR_U32(ctx, 31, 0x121570u);
    ctx->pc = 0x12156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121568u;
    // 0x12156c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x121568u, 0x121570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121570u;
label_121570:
    // 0x121570: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x121570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    // 0x121574: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x121574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x121578: 0x8ea7003c  lw          $a3, 0x3C($s5)
    ctx->pc = 0x121578u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
    // 0x12157c: 0x8eaf0070  lw          $t7, 0x70($s5)
    ctx->pc = 0x12157cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x121580: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x121580u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x121584: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x121584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x121588: 0xc065a58  jal         func_196960
    ctx->pc = 0x121588u;
    SET_GPR_U32(ctx, 31, 0x121590u);
    ctx->pc = 0x12158Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121588u;
    // 0x12158c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x121588u, 0x121590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121590u;
label_121590:
    // 0x121590: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x121590u;
    SET_GPR_U32(ctx, 31, 0x121598u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x121590u, 0x121598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121598u;
label_121598:
    // 0x121598: 0x104003f2  beqz        $v0, . + 4 + (0x3F2 << 2)
    ctx->pc = 0x121598u;
    {
        const bool branch_taken_0x121598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121598u;
        // 0x12159c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121598) {
            ctx->pc = 0x122564u;
            goto label_122564;
        }
    }
    ctx->pc = 0x1215A0u;
    // 0x1215a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1215a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1215a4: 0x26c5a208  addiu       $a1, $s6, -0x5DF8
    ctx->pc = 0x1215a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294943240));
    // 0x1215a8: 0xc08040e  jal         func_201038
    ctx->pc = 0x1215A8u;
    SET_GPR_U32(ctx, 31, 0x1215B0u);
    ctx->pc = 0x1215ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1215A8u;
    // 0x1215ac: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x1215A8u, 0x1215B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1215B0u;
label_1215b0:
    // 0x1215b0: 0x26a40084  addiu       $a0, $s5, 0x84
    ctx->pc = 0x1215b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 132));
    // 0x1215b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1215b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1215b8:
    // 0x1215b8: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x1215B8u;
    SET_GPR_U32(ctx, 31, 0x1215C0u);
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x1215B8u, 0x1215C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1215C0u;
label_1215c0:
    // 0x1215c0: 0x8eaf003c  lw          $t7, 0x3C($s5)
    ctx->pc = 0x1215c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
    // 0x1215c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1215c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1215c8: 0x8e8e014c  lw          $t6, 0x14C($s4)
    ctx->pc = 0x1215c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 332)));
    // 0x1215cc: 0x8ead0070  lw          $t5, 0x70($s5)
    ctx->pc = 0x1215ccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x1215d0: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1215d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1215d4: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x1215d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1215d8: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1215d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1215dc: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1215dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1215e0: 0x8eaf0070  lw          $t7, 0x70($s5)
    ctx->pc = 0x1215e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x1215e4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1215e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1215e8: 0xaeaf0070  sw          $t7, 0x70($s5)
    ctx->pc = 0x1215e8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 112), GPR_U32(ctx, 15));
    // 0x1215ec: 0xc04340e  jal         func_10D038
    ctx->pc = 0x1215ECu;
    SET_GPR_U32(ctx, 31, 0x1215F4u);
    ctx->pc = 0x1215F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1215ECu;
    // 0x1215f0: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x1215ECu, 0x1215F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1215F4u;
label_1215f4:
    // 0x1215f4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1215f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1215f8: 0xae0f0050  sw          $t7, 0x50($s0)
    ctx->pc = 0x1215f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
    // 0x1215fc: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x1215fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_121600:
    // 0x121600: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x121600u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x121604: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x121604u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x121608: 0x621ffc1  bgez        $s1, . + 4 + (-0x3F << 2)
    ctx->pc = 0x121608u;
    {
        const bool branch_taken_0x121608 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x12160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121608u;
        // 0x12160c: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121608) {
            ctx->pc = 0x121510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121510;
        }
    }
    ctx->pc = 0x121610u;
    // 0x121610: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x121610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121614: 0x2aef0002  slti        $t7, $s7, 0x2
    ctx->pc = 0x121614u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x121618: 0x15e0ff5a  bnez        $t7, . + 4 + (-0xA6 << 2)
    ctx->pc = 0x121618u;
    {
        const bool branch_taken_0x121618 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121618u;
        // 0x12161c: 0x2e0b02d  daddu       $s6, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121618) {
            ctx->pc = 0x121384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121384;
        }
    }
    ctx->pc = 0x121620u;
label_121620:
    // 0x121620: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x121620u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_121624:
    // 0x121624: 0x2dcf0008  sltiu       $t7, $t6, 0x8
    ctx->pc = 0x121624u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x121628: 0x11e00045  beqz        $t7, . + 4 + (0x45 << 2)
    ctx->pc = 0x121628u;
    {
        const bool branch_taken_0x121628 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121628u;
        // 0x12162c: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121628) {
            ctx->pc = 0x121740u;
            goto label_121740;
        }
    }
    ctx->pc = 0x121630u;
    // 0x121630: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x121630u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x121634: 0x25ce7e40  addiu       $t6, $t6, 0x7E40
    ctx->pc = 0x121634u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32320));
    // 0x121638: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x121638u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x12163c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12163cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x121640: 0x1a00008  jr          $t5
    ctx->pc = 0x121640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x121648u: goto label_121648;
            case 0x1216B8u: goto label_1216b8;
            case 0x121740u: goto label_121740;
            case 0x12179Cu: goto label_12179c;
            case 0x1218D0u: goto label_1218d0;
            case 0x1218FCu: goto label_1218fc;
            case 0x122328u: goto label_122328;
            case 0x122544u: goto label_122544;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121640u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x121648u;
label_121648:
    // 0x121648: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x121648u;
    SET_GPR_U32(ctx, 31, 0x121650u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x121648u, 0x121650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121650u;
label_121650:
    // 0x121650: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x121650u;
    {
        const bool branch_taken_0x121650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x121654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121650u;
        // 0x121654: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121650) {
            ctx->pc = 0x121774u;
            goto label_121774;
        }
    }
    ctx->pc = 0x121658u;
    // 0x121658: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x121658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12165c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12165cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121660: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x121660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121664: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x121664u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121668: 0xc05068c  jal         func_141A30
    ctx->pc = 0x121668u;
    SET_GPR_U32(ctx, 31, 0x121670u);
    ctx->pc = 0x12166Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121668u;
    // 0x12166c: 0x24080006  addiu       $t0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x121668u, 0x121670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121670u;
label_121670:
    // 0x121670: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x121670u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x121674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x121674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121678: 0x24847c98  addiu       $a0, $a0, 0x7C98
    ctx->pc = 0x121678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31896));
    // 0x12167c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12167cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121680: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x121680u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x121684: 0xc050744  jal         func_141D10
    ctx->pc = 0x121684u;
    SET_GPR_U32(ctx, 31, 0x12168Cu);
    ctx->pc = 0x121688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121684u;
    // 0x121688: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x121684u, 0x12168Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12168Cu;
label_12168c:
    // 0x12168c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x12168cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x121690: 0x26240084  addiu       $a0, $s1, 0x84
    ctx->pc = 0x121690u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 132));
    // 0x121694: 0x24a57cb8  addiu       $a1, $a1, 0x7CB8
    ctx->pc = 0x121694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31928));
label_121698:
    // 0x121698: 0xc04c558  jal         func_131560
    ctx->pc = 0x121698u;
    SET_GPR_U32(ctx, 31, 0x1216A0u);
    ctx->pc = 0x131560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131560u, 0x121698u, 0x1216A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1216A0u;
label_1216a0:
    // 0x1216a0: 0x8faf00a0  lw          $t7, 0xA0($sp)
    ctx->pc = 0x1216a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1216a4: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1216a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1216a8: 0xadee0900  sw          $t6, 0x900($t7)
    ctx->pc = 0x1216a8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 2304), GPR_U32(ctx, 14));
    // 0x1216ac: 0xadee03c4  sw          $t6, 0x3C4($t7)
    ctx->pc = 0x1216acu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 964), GPR_U32(ctx, 14));
    // 0x1216b0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1216b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1216b4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1216b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_1216b8:
    // 0x1216b8: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x1216B8u;
    SET_GPR_U32(ctx, 31, 0x1216C0u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x1216B8u, 0x1216C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1216C0u;
label_1216c0:
    // 0x1216c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1216C0u;
    {
        const bool branch_taken_0x1216c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1216C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1216C0u;
        // 0x1216c4: 0x8fae00a4  lw          $t6, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1216c0) {
            ctx->pc = 0x1216D8u;
            goto label_1216d8;
        }
    }
    ctx->pc = 0x1216C8u;
    // 0x1216c8: 0xc050784  jal         func_141E10
    ctx->pc = 0x1216C8u;
    SET_GPR_U32(ctx, 31, 0x1216D0u);
    ctx->pc = 0x141E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E10u, 0x1216C8u, 0x1216D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1216D0u;
label_1216d0:
    // 0x1216d0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1216D0u;
    {
        const bool branch_taken_0x1216d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1216D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1216D0u;
        // 0x1216d4: 0x8fae00a4  lw          $t6, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1216d0) {
            ctx->pc = 0x121740u;
            goto label_121740;
        }
    }
    ctx->pc = 0x1216D8u;
label_1216d8:
    // 0x1216d8: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1216D8u;
    {
        const bool branch_taken_0x1216d8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1216DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1216D8u;
        // 0x1216dc: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1216d8) {
            ctx->pc = 0x1216F4u;
            goto label_1216f4;
        }
    }
    ctx->pc = 0x1216E0u;
    // 0x1216e0: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x1216E0u;
    SET_GPR_U32(ctx, 31, 0x1216E8u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x1216E0u, 0x1216E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1216E8u;
label_1216e8:
    // 0x1216e8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1216E8u;
    {
        const bool branch_taken_0x1216e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1216ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1216E8u;
        // 0x1216ec: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1216e8) {
            ctx->pc = 0x1216F4u;
            goto label_1216f4;
        }
    }
    ctx->pc = 0x1216F0u;
    // 0x1216f0: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x1216f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1216f4:
    // 0x1216f4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1216F4u;
    SET_GPR_U32(ctx, 31, 0x1216FCu);
    ctx->pc = 0x1216F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1216F4u;
    // 0x1216f8: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1216F4u, 0x1216FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1216FCu;
label_1216fc:
    // 0x1216fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1216fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121700: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x121700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121704: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x121704u;
    SET_GPR_U32(ctx, 31, 0x12170Cu);
    ctx->pc = 0x121708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121704u;
    // 0x121708: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x121704u, 0x12170Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12170Cu;
label_12170c:
    // 0x12170c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x12170Cu;
    SET_GPR_U32(ctx, 31, 0x121714u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x12170Cu, 0x121714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121714u;
label_121714:
    // 0x121714: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x121714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121718: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x121718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12171c: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x12171Cu;
    SET_GPR_U32(ctx, 31, 0x121724u);
    ctx->pc = 0x121720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12171Cu;
    // 0x121720: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x12171Cu, 0x121724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121724u;
label_121724:
    // 0x121724: 0xc043f5c  jal         func_10FD70
    ctx->pc = 0x121724u;
    SET_GPR_U32(ctx, 31, 0x12172Cu);
    ctx->pc = 0x10FD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD70u, 0x121724u, 0x12172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12172Cu;
label_12172c:
    // 0x12172c: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x12172cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
    // 0x121730: 0xc04b790  jal         func_12DE40
    ctx->pc = 0x121730u;
    SET_GPR_U32(ctx, 31, 0x121738u);
    ctx->pc = 0x121734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121730u;
    // 0x121734: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DE40u, 0x121730u, 0x121738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121738u;
label_121738:
    // 0x121738: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x121738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_12173c:
    // 0x12173c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x12173cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_121740:
    // 0x121740: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x121740u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
label_121744:
    // 0x121744: 0xdfb000b0  ld          $s0, 0xB0($sp)
    ctx->pc = 0x121744u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x121748: 0xdfb100b8  ld          $s1, 0xB8($sp)
    ctx->pc = 0x121748u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x12174c: 0xdfb200c0  ld          $s2, 0xC0($sp)
    ctx->pc = 0x12174cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x121750: 0xdfb300c8  ld          $s3, 0xC8($sp)
    ctx->pc = 0x121750u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x121754: 0xdfb400d0  ld          $s4, 0xD0($sp)
    ctx->pc = 0x121754u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x121758: 0xdfb500d8  ld          $s5, 0xD8($sp)
    ctx->pc = 0x121758u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x12175c: 0xdfb600e0  ld          $s6, 0xE0($sp)
    ctx->pc = 0x12175cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x121760: 0xdfb700e8  ld          $s7, 0xE8($sp)
    ctx->pc = 0x121760u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x121764: 0xdfbe00f0  ld          $fp, 0xF0($sp)
    ctx->pc = 0x121764u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x121768: 0xdfbf00f8  ld          $ra, 0xF8($sp)
    ctx->pc = 0x121768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x12176c: 0x3e00008  jr          $ra
    ctx->pc = 0x12176Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12176Cu;
        // 0x121770: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12176Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121774u;
label_121774:
    // 0x121774: 0x8faf00a4  lw          $t7, 0xA4($sp)
    ctx->pc = 0x121774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x121778: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x121778u;
    {
        const bool branch_taken_0x121778 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x121778) {
            ctx->pc = 0x12177Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121778u;
            // 0x12177c: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121790u;
            goto label_121790;
        }
    }
    ctx->pc = 0x121780u;
    // 0x121780: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x121780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x121784: 0x26240084  addiu       $a0, $s1, 0x84
    ctx->pc = 0x121784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 132));
    // 0x121788: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x121788u;
    {
        const bool branch_taken_0x121788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121788u;
        // 0x12178c: 0x24a57cf8  addiu       $a1, $a1, 0x7CF8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121788) {
            ctx->pc = 0x121698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121698;
        }
    }
    ctx->pc = 0x121790u;
label_121790:
    // 0x121790: 0x26240084  addiu       $a0, $s1, 0x84
    ctx->pc = 0x121790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 132));
    // 0x121794: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x121794u;
    {
        const bool branch_taken_0x121794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121794u;
        // 0x121798: 0x24a57cd8  addiu       $a1, $a1, 0x7CD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121794) {
            ctx->pc = 0x121698u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121698;
        }
    }
    ctx->pc = 0x12179Cu;
label_12179c:
    // 0x12179c: 0x922f0084  lbu         $t7, 0x84($s1)
    ctx->pc = 0x12179cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 132)));
    // 0x1217a0: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1217A0u;
    {
        const bool branch_taken_0x1217a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1217A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1217A0u;
        // 0x1217a4: 0x26350084  addiu       $s5, $s1, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1217a0) {
            ctx->pc = 0x1217B8u;
            goto label_1217b8;
        }
    }
    ctx->pc = 0x1217A8u;
    // 0x1217a8: 0xc04c57a  jal         func_1315E8
    ctx->pc = 0x1217A8u;
    SET_GPR_U32(ctx, 31, 0x1217B0u);
    ctx->pc = 0x1217ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1217A8u;
    // 0x1217ac: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315E8u, 0x1217A8u, 0x1217B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1217B0u;
label_1217b0:
    // 0x1217b0: 0x5040ffe4  beql        $v0, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1217B0u;
    {
        const bool branch_taken_0x1217b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1217b0) {
            ctx->pc = 0x1217B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1217B0u;
            // 0x1217b4: 0x9222000d  lbu         $v0, 0xD($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121744;
        }
    }
    ctx->pc = 0x1217B8u;
label_1217b8:
    // 0x1217b8: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x1217B8u;
    SET_GPR_U32(ctx, 31, 0x1217C0u);
    ctx->pc = 0x1217BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1217B8u;
    // 0x1217bc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x1217B8u, 0x1217C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1217C0u;
label_1217c0:
    // 0x1217c0: 0x8c4e0040  lw          $t6, 0x40($v0)
    ctx->pc = 0x1217c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1217c4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1217c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1217c8: 0x29ef0005  slti        $t7, $t7, 0x5
    ctx->pc = 0x1217c8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1217cc: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x1217ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x1217d0: 0x51e0ffdc  beql        $t7, $zero, . + 4 + (-0x24 << 2)
    ctx->pc = 0x1217D0u;
    {
        const bool branch_taken_0x1217d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1217d0) {
            ctx->pc = 0x1217D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1217D0u;
            // 0x1217d4: 0x9222000d  lbu         $v0, 0xD($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121744;
        }
    }
    ctx->pc = 0x1217D8u;
    // 0x1217d8: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x1217D8u;
    SET_GPR_U32(ctx, 31, 0x1217E0u);
    ctx->pc = 0x1217DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1217D8u;
    // 0x1217dc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x1217D8u, 0x1217E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1217E0u;
label_1217e0:
    // 0x1217e0: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x1217e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1217e4: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x1217E4u;
    SET_GPR_U32(ctx, 31, 0x1217ECu);
    ctx->pc = 0x1217E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1217E4u;
    // 0x1217e8: 0x24840012  addiu       $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x1217E4u, 0x1217ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1217ECu;
label_1217ec:
    // 0x1217ec: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x1217ECu;
    SET_GPR_U32(ctx, 31, 0x1217F4u);
    ctx->pc = 0x1217F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1217ECu;
    // 0x1217f0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x1217ECu, 0x1217F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1217F4u;
label_1217f4:
    // 0x1217f4: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1217F4u;
    {
        const bool branch_taken_0x1217f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1217F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1217F4u;
        // 0x1217f8: 0x3c100035  lui         $s0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1217f4) {
            ctx->pc = 0x121864u;
            goto label_121864;
        }
    }
    ctx->pc = 0x1217FCu;
    // 0x1217fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1217fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121800: 0x261077f0  addiu       $s0, $s0, 0x77F0
    ctx->pc = 0x121800u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 30704));
    // 0x121804: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x121804u;
    SET_GPR_U32(ctx, 31, 0x12180Cu);
    ctx->pc = 0x121808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121804u;
    // 0x121808: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x121804u, 0x12180Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12180Cu;
label_12180c:
    // 0x12180c: 0x8e4f014c  lw          $t7, 0x14C($s2)
    ctx->pc = 0x12180cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
    // 0x121810: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x121810u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x121814: 0x26050040  addiu       $a1, $s0, 0x40
    ctx->pc = 0x121814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x121818: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x121818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12181c: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x12181cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x121820: 0x26100050  addiu       $s0, $s0, 0x50
    ctx->pc = 0x121820u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x121824: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x121824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x121828: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x121828u;
    SET_GPR_U32(ctx, 31, 0x121830u);
    ctx->pc = 0x12182Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121828u;
    // 0x12182c: 0xae2f0074  sw          $t7, 0x74($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x121828u, 0x121830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121830u;
label_121830:
    // 0x121830: 0x8e4f014c  lw          $t7, 0x14C($s2)
    ctx->pc = 0x121830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
    // 0x121834: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x121834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x121838: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x121838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12183c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12183cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121840: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x121840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x121844: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x121844u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x121848: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x121848u;
    SET_GPR_U32(ctx, 31, 0x121850u);
    ctx->pc = 0x12184Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121848u;
    // 0x12184c: 0xae2f0078  sw          $t7, 0x78($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x121848u, 0x121850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121850u;
label_121850:
    // 0x121850: 0x8e4e014c  lw          $t6, 0x14C($s2)
    ctx->pc = 0x121850u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 332)));
    // 0x121854: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x121854u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x121858: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x121858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x12185c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x12185cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x121860: 0xae2f007c  sw          $t7, 0x7C($s1)
    ctx->pc = 0x121860u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 15));
label_121864:
    // 0x121864: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x121864u;
    SET_GPR_U32(ctx, 31, 0x12186Cu);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x121864u, 0x12186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12186Cu;
label_12186c:
    // 0x12186c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x12186Cu;
    {
        const bool branch_taken_0x12186c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12186c) {
            ctx->pc = 0x121894u;
            goto label_121894;
        }
    }
    ctx->pc = 0x121874u;
    // 0x121874: 0xc0507a2  jal         func_141E88
    ctx->pc = 0x121874u;
    SET_GPR_U32(ctx, 31, 0x12187Cu);
    ctx->pc = 0x121878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121874u;
    // 0x121878: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E88u, 0x121874u, 0x12187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12187Cu;
label_12187c:
    // 0x12187c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x12187cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x121880: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x121880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121884: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x121884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121888: 0x24847d18  addiu       $a0, $a0, 0x7D18
    ctx->pc = 0x121888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32024));
    // 0x12188c: 0xc04fe62  jal         func_13F988
    ctx->pc = 0x12188Cu;
    SET_GPR_U32(ctx, 31, 0x121894u);
    ctx->pc = 0x121890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12188Cu;
    // 0x121890: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F988u, 0x12188Cu, 0x121894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121894u;
label_121894:
    // 0x121894: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x121894u;
    SET_GPR_U32(ctx, 31, 0x12189Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x121894u, 0x12189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12189Cu;
label_12189c:
    // 0x12189c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x12189cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1218a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1218a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1218a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1218a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1218a8: 0xc0410d8  jal         func_104360
    ctx->pc = 0x1218A8u;
    SET_GPR_U32(ctx, 31, 0x1218B0u);
    ctx->pc = 0x1218ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1218A8u;
    // 0x1218ac: 0x24a502c0  addiu       $a1, $a1, 0x2C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104360u, 0x1218A8u, 0x1218B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1218B0u;
label_1218b0:
    // 0x1218b0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1218B0u;
    SET_GPR_U32(ctx, 31, 0x1218B8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1218B0u, 0x1218B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1218B8u;
label_1218b8:
    // 0x1218b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1218b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1218bc: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x1218bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1218c0: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x1218C0u;
    SET_GPR_U32(ctx, 31, 0x1218C8u);
    ctx->pc = 0x1218C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1218C0u;
    // 0x1218c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x1218C0u, 0x1218C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1218C8u;
label_1218c8:
    // 0x1218c8: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1218c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1218cc: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1218ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_1218d0:
    // 0x1218d0: 0x922f0034  lbu         $t7, 0x34($s1)
    ctx->pc = 0x1218d0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x1218d4: 0x51e0ff9b  beql        $t7, $zero, . + 4 + (-0x65 << 2)
    ctx->pc = 0x1218D4u;
    {
        const bool branch_taken_0x1218d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1218d4) {
            ctx->pc = 0x1218D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1218D4u;
            // 0x1218d8: 0x9222000d  lbu         $v0, 0xD($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121744;
        }
    }
    ctx->pc = 0x1218DCu;
    // 0x1218dc: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1218DCu;
    SET_GPR_U32(ctx, 31, 0x1218E4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1218DCu, 0x1218E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1218E4u;
label_1218e4:
    // 0x1218e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1218e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1218e8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1218e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1218ec: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x1218ECu;
    SET_GPR_U32(ctx, 31, 0x1218F4u);
    ctx->pc = 0x1218F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1218ECu;
    // 0x1218f0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x1218ECu, 0x1218F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1218F4u;
label_1218f4:
    // 0x1218f4: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1218f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1218f8: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1218f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_1218fc:
    // 0x1218fc: 0x922f000c  lbu         $t7, 0xC($s1)
    ctx->pc = 0x1218fcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x121900: 0x15e00271  bnez        $t7, . + 4 + (0x271 << 2)
    ctx->pc = 0x121900u;
    {
        const bool branch_taken_0x121900 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x121900) {
            ctx->pc = 0x1222C8u;
            goto label_1222c8;
        }
    }
    ctx->pc = 0x121908u;
    // 0x121908: 0x8faf00a4  lw          $t7, 0xA4($sp)
    ctx->pc = 0x121908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x12190c: 0x11e0002c  beqz        $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x12190Cu;
    {
        const bool branch_taken_0x12190c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x121910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12190Cu;
        // 0x121910: 0x24120010  addiu       $s2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12190c) {
            ctx->pc = 0x1219C0u;
            goto label_1219c0;
        }
    }
    ctx->pc = 0x121914u;
    // 0x121914: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x121914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x121918: 0x240f0040  addiu       $t7, $zero, 0x40
    ctx->pc = 0x121918u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x12191c: 0x15c00223  bnez        $t6, . + 4 + (0x223 << 2)
    ctx->pc = 0x12191Cu;
    {
        const bool branch_taken_0x12191c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x121920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12191Cu;
        // 0x121920: 0x1ee900b  movn        $s2, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12191c) {
            ctx->pc = 0x1221ACu;
            goto label_1221ac;
        }
    }
    ctx->pc = 0x121924u;
    // 0x121924: 0x922f000e  lbu         $t7, 0xE($s1)
    ctx->pc = 0x121924u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x121928: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x121928u;
    {
        const bool branch_taken_0x121928 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121928u;
        // 0x12192c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121928) {
            ctx->pc = 0x1219C0u;
            goto label_1219c0;
        }
    }
    ctx->pc = 0x121930u;
    // 0x121930: 0xa220000e  sb          $zero, 0xE($s1)
    ctx->pc = 0x121930u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x121934: 0xae2f0080  sw          $t7, 0x80($s1)
    ctx->pc = 0x121934u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 15));
    // 0x121938: 0xa2200035  sb          $zero, 0x35($s1)
    ctx->pc = 0x121938u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x12193c: 0xa2200036  sb          $zero, 0x36($s1)
    ctx->pc = 0x12193cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 54), (uint8_t)GPR_U32(ctx, 0));
    // 0x121940: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x121940u;
    SET_GPR_U32(ctx, 31, 0x121948u);
    ctx->pc = 0x121944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121940u;
    // 0x121944: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x121940u, 0x121948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121948u;
label_121948:
    // 0x121948: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x121948u;
    {
        const bool branch_taken_0x121948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x121948) {
            ctx->pc = 0x12194Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121948u;
            // 0x12194c: 0x922f0038  lbu         $t7, 0x38($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1219C4u;
            goto label_1219c4;
        }
    }
    ctx->pc = 0x121950u;
    // 0x121950: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x121950u;
    SET_GPR_U32(ctx, 31, 0x121958u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x121950u, 0x121958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121958u;
label_121958:
    // 0x121958: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x121958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12195c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x12195cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x121960: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x121960u;
    SET_GPR_U32(ctx, 31, 0x121968u);
    ctx->pc = 0x121964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121960u;
    // 0x121964: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x121960u, 0x121968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121968u;
label_121968:
    // 0x121968: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x121968u;
    SET_GPR_U32(ctx, 31, 0x121970u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x121968u, 0x121970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121970u;
label_121970:
    // 0x121970: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x121970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121974: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x121974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x121978: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x121978u;
    SET_GPR_U32(ctx, 31, 0x121980u);
    ctx->pc = 0x12197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121978u;
    // 0x12197c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x121978u, 0x121980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121980u;
label_121980:
    // 0x121980: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x121980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x121984: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x121984u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x121988: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x121988u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x12198c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x12198cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x121990: 0x8dee0020  lw          $t6, 0x20($t7)
    ctx->pc = 0x121990u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x121994: 0x11cd0004  beq         $t6, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x121994u;
    {
        const bool branch_taken_0x121994 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 13));
        if (branch_taken_0x121994) {
            ctx->pc = 0x1219A8u;
            goto label_1219a8;
        }
    }
    ctx->pc = 0x12199Cu;
    // 0x12199c: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x12199cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
    // 0x1219a0: 0x55ed0008  bnel        $t7, $t5, . + 4 + (0x8 << 2)
    ctx->pc = 0x1219A0u;
    {
        const bool branch_taken_0x1219a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x1219a0) {
            ctx->pc = 0x1219A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1219A0u;
            // 0x1219a4: 0x922f0038  lbu         $t7, 0x38($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1219C4u;
            goto label_1219c4;
        }
    }
    ctx->pc = 0x1219A8u;
label_1219a8:
    // 0x1219a8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1219A8u;
    SET_GPR_U32(ctx, 31, 0x1219B0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1219A8u, 0x1219B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1219B0u;
label_1219b0:
    // 0x1219b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1219b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1219b4: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x1219b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x1219b8: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x1219B8u;
    SET_GPR_U32(ctx, 31, 0x1219C0u);
    ctx->pc = 0x1219BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1219B8u;
    // 0x1219bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x1219B8u, 0x1219C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1219C0u;
label_1219c0:
    // 0x1219c0: 0x922f0038  lbu         $t7, 0x38($s1)
    ctx->pc = 0x1219c0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
label_1219c4:
    // 0x1219c4: 0x51e00041  beql        $t7, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x1219C4u;
    {
        const bool branch_taken_0x1219c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1219c4) {
            ctx->pc = 0x1219C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1219C4u;
            // 0x1219c8: 0x8e2c0004  lw          $t4, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121ACCu;
            goto label_121acc;
        }
    }
    ctx->pc = 0x1219CCu;
    // 0x1219cc: 0xc050784  jal         func_141E10
    ctx->pc = 0x1219CCu;
    SET_GPR_U32(ctx, 31, 0x1219D4u);
    ctx->pc = 0x141E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E10u, 0x1219CCu, 0x1219D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1219D4u;
label_1219d4:
    // 0x1219d4: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1219D4u;
    {
        const bool branch_taken_0x1219d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1219D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1219D4u;
        // 0x1219d8: 0x8faf00a0  lw          $t7, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1219d4) {
            ctx->pc = 0x121ABCu;
            goto label_121abc;
        }
    }
    ctx->pc = 0x1219DCu;
    // 0x1219dc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1219dcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1219e0: 0x8e2e0024  lw          $t6, 0x24($s1)
    ctx->pc = 0x1219e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x1219e4: 0x8dec0004  lw          $t4, 0x4($t7)
    ctx->pc = 0x1219e4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1219e8: 0xe7827  nor         $t7, $zero, $t6
    ctx->pc = 0x1219e8u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x1219ec: 0x8d8d0004  lw          $t5, 0x4($t4)
    ctx->pc = 0x1219ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1219f0: 0x11a001ec  beqz        $t5, . + 4 + (0x1EC << 2)
    ctx->pc = 0x1219F0u;
    {
        const bool branch_taken_0x1219f0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1219F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1219F0u;
        // 0x1219f4: 0x1cf580b  movn        $t3, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1219f0) {
            ctx->pc = 0x1221A4u;
            goto label_1221a4;
        }
    }
    ctx->pc = 0x1219F8u;
    // 0x1219f8: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1219f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1219fc: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1219fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x121a00: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x121A00u;
    {
        const bool branch_taken_0x121a00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x121A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A00u;
        // 0x121a04: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121a00) {
            ctx->pc = 0x121A14u;
            goto label_121a14;
        }
    }
    ctx->pc = 0x121A08u;
    // 0x121a08: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x121a08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x121a0c: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x121a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x121a10: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x121a10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_121a14:
    // 0x121a14: 0x11c001e1  beqz        $t6, . + 4 + (0x1E1 << 2)
    ctx->pc = 0x121A14u;
    {
        const bool branch_taken_0x121a14 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x121A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A14u;
        // 0x121a18: 0x240f0048  addiu       $t7, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121a14) {
            ctx->pc = 0x12219Cu;
            goto label_12219c;
        }
    }
    ctx->pc = 0x121A1Cu;
    // 0x121a1c: 0x16f7818  mult        $t7, $t3, $t7
    ctx->pc = 0x121a1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x121a20: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x121a20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x121a24: 0x25eb0004  addiu       $t3, $t7, 0x4
    ctx->pc = 0x121a24u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_121a28:
    // 0x121a28: 0x8e2e0020  lw          $t6, 0x20($s1)
    ctx->pc = 0x121a28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x121a2c: 0x8d8d0004  lw          $t5, 0x4($t4)
    ctx->pc = 0x121a2cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x121a30: 0xe7827  nor         $t7, $zero, $t6
    ctx->pc = 0x121a30u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x121a34: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x121a34u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121a38: 0x11a001d6  beqz        $t5, . + 4 + (0x1D6 << 2)
    ctx->pc = 0x121A38u;
    {
        const bool branch_taken_0x121a38 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x121A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A38u;
        // 0x121a3c: 0x1cf600b  movn        $t4, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121a38) {
            ctx->pc = 0x122194u;
            goto label_122194;
        }
    }
    ctx->pc = 0x121A40u;
    // 0x121a40: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x121a40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x121a44: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x121a44u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x121a48: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x121A48u;
    {
        const bool branch_taken_0x121a48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x121A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A48u;
        // 0x121a4c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121a48) {
            ctx->pc = 0x121A5Cu;
            goto label_121a5c;
        }
    }
    ctx->pc = 0x121A50u;
    // 0x121a50: 0x8dae010c  lw          $t6, 0x10C($t5)
    ctx->pc = 0x121a50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 268)));
    // 0x121a54: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x121a54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x121a58: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x121a58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_121a5c:
    // 0x121a5c: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x121A5Cu;
    {
        const bool branch_taken_0x121a5c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x121A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121A5Cu;
        // 0x121a60: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121a5c) {
            ctx->pc = 0x121A74u;
            goto label_121a74;
        }
    }
    ctx->pc = 0x121A64u;
    // 0x121a64: 0x240f0048  addiu       $t7, $zero, 0x48
    ctx->pc = 0x121a64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x121a68: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x121a68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x121a6c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x121a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x121a70: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x121a70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_121a74:
    // 0x121a74: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x121a74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x121a78: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x121a78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x121a7c: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x121a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x121a80: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x121a80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121a84: 0x8de6002c  lw          $a2, 0x2C($t7)
    ctx->pc = 0x121a84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
    // 0x121a88: 0x47027  nor         $t6, $zero, $a0
    ctx->pc = 0x121a88u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x121a8c: 0x8d67002c  lw          $a3, 0x2C($t3)
    ctx->pc = 0x121a8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 44)));
    // 0x121a90: 0xe200a  movz        $a0, $zero, $t6
    ctx->pc = 0x121a90u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x121a94: 0x57827  nor         $t7, $zero, $a1
    ctx->pc = 0x121a94u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x121a98: 0xc05068c  jal         func_141A30
    ctx->pc = 0x121A98u;
    SET_GPR_U32(ctx, 31, 0x121AA0u);
    ctx->pc = 0x121A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121A98u;
    // 0x121a9c: 0xf280a  movz        $a1, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x121A98u, 0x121AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121AA0u;
label_121aa0:
    // 0x121aa0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x121aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x121aa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x121aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121aa8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x121aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121aac: 0x24847ac0  addiu       $a0, $a0, 0x7AC0
    ctx->pc = 0x121aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31424));
    // 0x121ab0: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x121ab0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x121ab4: 0xc050744  jal         func_141D10
    ctx->pc = 0x121AB4u;
    SET_GPR_U32(ctx, 31, 0x121ABCu);
    ctx->pc = 0x121AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121AB4u;
    // 0x121ab8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x121AB4u, 0x121ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121ABCu;
label_121abc:
    // 0x121abc: 0xc0507a2  jal         func_141E88
    ctx->pc = 0x121ABCu;
    SET_GPR_U32(ctx, 31, 0x121AC4u);
    ctx->pc = 0x121AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121ABCu;
    // 0x121ac0: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E88u, 0x121ABCu, 0x121AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121AC4u;
label_121ac4:
    // 0x121ac4: 0xa2200038  sb          $zero, 0x38($s1)
    ctx->pc = 0x121ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x121ac8: 0x8e2c0004  lw          $t4, 0x4($s1)
    ctx->pc = 0x121ac8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_121acc:
    // 0x121acc: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x121accu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x121ad0: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x121ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x121ad4: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x121ad4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x121ad8: 0x8ded0018  lw          $t5, 0x18($t7)
    ctx->pc = 0x121ad8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x121adc: 0x11ae001a  beq         $t5, $t6, . + 4 + (0x1A << 2)
    ctx->pc = 0x121ADCu;
    {
        const bool branch_taken_0x121adc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x121AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121ADCu;
        // 0x121ae0: 0xc7880  sll         $t7, $t4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121adc) {
            ctx->pc = 0x121B48u;
            goto label_121b48;
        }
    }
    ctx->pc = 0x121AE4u;
    // 0x121ae4: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x121AE4u;
    SET_GPR_U32(ctx, 31, 0x121AECu);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x121AE4u, 0x121AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121AECu;
label_121aec:
    // 0x121aec: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x121AECu;
    {
        const bool branch_taken_0x121aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x121aec) {
            ctx->pc = 0x121AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121AECu;
            // 0x121af0: 0x922f000f  lbu         $t7, 0xF($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121B08u;
            goto label_121b08;
        }
    }
    ctx->pc = 0x121AF4u;
    // 0x121af4: 0xc050784  jal         func_141E10
    ctx->pc = 0x121AF4u;
    SET_GPR_U32(ctx, 31, 0x121AFCu);
    ctx->pc = 0x141E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E10u, 0x121AF4u, 0x121AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121AFCu;
label_121afc:
    // 0x121afc: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x121AFCu;
    {
        const bool branch_taken_0x121afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121afc) {
            ctx->pc = 0x121B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121AFCu;
            // 0x121b00: 0x8e2c0004  lw          $t4, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121B40u;
            goto label_121b40;
        }
    }
    ctx->pc = 0x121B04u;
    // 0x121b04: 0x922f000f  lbu         $t7, 0xF($s1)
    ctx->pc = 0x121b04u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
label_121b08:
    // 0x121b08: 0x51e0000d  beql        $t7, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x121B08u;
    {
        const bool branch_taken_0x121b08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x121b08) {
            ctx->pc = 0x121B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121B08u;
            // 0x121b0c: 0x8e2c0004  lw          $t4, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121B40u;
            goto label_121b40;
        }
    }
    ctx->pc = 0x121B10u;
    // 0x121b10: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x121b10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x121b14: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x121b14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x121b18: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x121B18u;
    SET_GPR_U32(ctx, 31, 0x121B20u);
    ctx->pc = 0x121B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121B18u;
    // 0x121b1c: 0xae2f0014  sw          $t7, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x121B18u, 0x121B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121B20u;
label_121b20:
    // 0x121b20: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x121B20u;
    {
        const bool branch_taken_0x121b20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x121B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121B20u;
        // 0x121b24: 0x240f000f  addiu       $t7, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121b20) {
            ctx->pc = 0x121B34u;
            goto label_121b34;
        }
    }
    ctx->pc = 0x121B28u;
    // 0x121b28: 0xc0507a2  jal         func_141E88
    ctx->pc = 0x121B28u;
    SET_GPR_U32(ctx, 31, 0x121B30u);
    ctx->pc = 0x121B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121B28u;
    // 0x121b2c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141E88u, 0x121B28u, 0x121B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121B30u;
label_121b30:
    // 0x121b30: 0x240f000f  addiu       $t7, $zero, 0xF
    ctx->pc = 0x121b30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_121b34:
    // 0x121b34: 0xa220000f  sb          $zero, 0xF($s1)
    ctx->pc = 0x121b34u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x121b38: 0xae2f0030  sw          $t7, 0x30($s1)
    ctx->pc = 0x121b38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 15));
    // 0x121b3c: 0x8e2c0004  lw          $t4, 0x4($s1)
    ctx->pc = 0x121b3cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_121b40:
    // 0x121b40: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x121b40u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x121b44: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x121b44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_121b48:
    // 0x121b48: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x121b48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x121b4c: 0x8ded0018  lw          $t5, 0x18($t7)
    ctx->pc = 0x121b4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x121b50: 0x15ae00d1  bne         $t5, $t6, . + 4 + (0xD1 << 2)
    ctx->pc = 0x121B50u;
    {
        const bool branch_taken_0x121b50 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x121B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121B50u;
        // 0x121b54: 0xc7880  sll         $t7, $t4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121b50) {
            ctx->pc = 0x121E98u;
            goto label_121e98;
        }
    }
    ctx->pc = 0x121B58u;
    // 0x121b58: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x121b58u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x121b5c: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x121b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A4Cu));
    // 0x121b60: 0x1f27824  and         $t7, $t7, $s2
    ctx->pc = 0x121b60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 18));
    // 0x121b64: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x121B64u;
    {
        const bool branch_taken_0x121b64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x121b64) {
            ctx->pc = 0x121B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121B64u;
            // 0x121b68: 0x922f0036  lbu         $t7, 0x36($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121B7Cu;
            goto label_121b7c;
        }
    }
    ctx->pc = 0x121B6Cu;
    // 0x121b6c: 0x8e2f0030  lw          $t7, 0x30($s1)
    ctx->pc = 0x121b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x121b70: 0x51e00005  beql        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x121B70u;
    {
        const bool branch_taken_0x121b70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x121b70) {
            ctx->pc = 0x121B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121B70u;
            // 0x121b74: 0x922f0035  lbu         $t7, 0x35($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 53)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121B88u;
            goto label_121b88;
        }
    }
    ctx->pc = 0x121B78u;
    // 0x121b78: 0x922f0036  lbu         $t7, 0x36($s1)
    ctx->pc = 0x121b78u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
label_121b7c:
    // 0x121b7c: 0x11e000c6  beqz        $t7, . + 4 + (0xC6 << 2)
    ctx->pc = 0x121B7Cu;
    {
        const bool branch_taken_0x121b7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x121B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121B7Cu;
        // 0x121b80: 0xc7880  sll         $t7, $t4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121b7c) {
            ctx->pc = 0x121E98u;
            goto label_121e98;
        }
    }
    ctx->pc = 0x121B84u;
    // 0x121b84: 0x922f0035  lbu         $t7, 0x35($s1)
    ctx->pc = 0x121b84u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 53)));
label_121b88:
    // 0x121b88: 0x11e00073  beqz        $t7, . + 4 + (0x73 << 2)
    ctx->pc = 0x121B88u;
    {
        const bool branch_taken_0x121b88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x121b88) {
            ctx->pc = 0x121D58u;
            goto label_121d58;
        }
    }
    ctx->pc = 0x121B90u;
    // 0x121b90: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x121B90u;
    SET_GPR_U32(ctx, 31, 0x121B98u);
    ctx->pc = 0x121B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121B90u;
    // 0x121b94: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x121B90u, 0x121B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121B98u;
label_121b98:
    // 0x121b98: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x121B98u;
    {
        const bool branch_taken_0x121b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x121B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121B98u;
        // 0x121b9c: 0x8e2c0004  lw          $t4, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121b98) {
            ctx->pc = 0x121BA4u;
            goto label_121ba4;
        }
    }
    ctx->pc = 0x121BA0u;
    // 0x121ba0: 0x180a02d  daddu       $s4, $t4, $zero
    ctx->pc = 0x121ba0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_121ba4:
    // 0x121ba4: 0x8fae00a0  lw          $t6, 0xA0($sp)
    ctx->pc = 0x121ba4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x121ba8: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x121ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x121bac: 0xc7080  sll         $t6, $t4, 2
    ctx->pc = 0x121bacu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x121bb0: 0x8ded0004  lw          $t5, 0x4($t7)
    ctx->pc = 0x121bb0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x121bb4: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x121bb4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x121bb8: 0xadcd0018  sw          $t5, 0x18($t6)
    ctx->pc = 0x121bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 13));
    // 0x121bbc: 0x8fae00a0  lw          $t6, 0xA0($sp)
    ctx->pc = 0x121bbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x121bc0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x121bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x121bc4: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x121bc4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x121bc8: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x121BC8u;
    {
        const bool branch_taken_0x121bc8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x121bc8) {
            ctx->pc = 0x121BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121BC8u;
            // 0x121bcc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121BECu;
            goto label_121bec;
        }
    }
    ctx->pc = 0x121BD0u;
    // 0x121bd0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x121bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x121bd4: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x121bd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x121bd8: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x121BD8u;
    {
        const bool branch_taken_0x121bd8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x121bd8) {
            ctx->pc = 0x121BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121BD8u;
            // 0x121bdc: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121BECu;
            goto label_121bec;
        }
    }
    ctx->pc = 0x121BE0u;
    // 0x121be0: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x121be0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x121be4: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x121be4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x121be8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x121be8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_121bec:
    // 0x121bec: 0x11c000a8  beqz        $t6, . + 4 + (0xA8 << 2)
    ctx->pc = 0x121BECu;
    {
        const bool branch_taken_0x121bec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x121BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121BECu;
        // 0x121bf0: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121bec) {
            ctx->pc = 0x121E90u;
            goto label_121e90;
        }
    }
    ctx->pc = 0x121BF4u;
    // 0x121bf4: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x121bf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x121bf8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x121bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x121bfc: 0x25f20008  addiu       $s2, $t7, 0x8
    ctx->pc = 0x121bfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_121c00:
    // 0x121c00: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x121c00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x121c04: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x121c04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x121c08: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x121c08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x121c0c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x121c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121c10: 0x24a57a10  addiu       $a1, $a1, 0x7A10
    ctx->pc = 0x121c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31248));
    // 0x121c14: 0xc08040e  jal         func_201038
    ctx->pc = 0x121C14u;
    SET_GPR_U32(ctx, 31, 0x121C1Cu);
    ctx->pc = 0x121C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121C14u;
    // 0x121c18: 0x1480c0  sll         $s0, $s4, 3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x121C14u, 0x121C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C1Cu;
label_121c1c:
    // 0x121c1c: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x121c1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x121c20: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x121C20u;
    SET_GPR_U32(ctx, 31, 0x121C28u);
    ctx->pc = 0x121C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121C20u;
    // 0x121c24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x121C20u, 0x121C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C28u;
label_121c28:
    // 0x121c28: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x121c28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x121c2c: 0x8fae00a0  lw          $t6, 0xA0($sp)
    ctx->pc = 0x121c2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x121c30: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x121c30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x121c34: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x121c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x121c38: 0x10800093  beqz        $a0, . + 4 + (0x93 << 2)
    ctx->pc = 0x121C38u;
    {
        const bool branch_taken_0x121c38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x121C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121C38u;
        // 0x121c3c: 0x8e460088  lw          $a2, 0x88($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121c38) {
            ctx->pc = 0x121E88u;
            goto label_121e88;
        }
    }
    ctx->pc = 0x121C40u;
    // 0x121c40: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x121c40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x121c44: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x121c44u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x121c48: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x121C48u;
    {
        const bool branch_taken_0x121c48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x121c48) {
            ctx->pc = 0x121C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121C48u;
            // 0x121c4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121C5Cu;
            goto label_121c5c;
        }
    }
    ctx->pc = 0x121C50u;
    // 0x121c50: 0x8c8e010c  lw          $t6, 0x10C($a0)
    ctx->pc = 0x121c50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 268)));
    // 0x121c54: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x121c54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
    // 0x121c58: 0x1cf2021  addu        $a0, $t6, $t7
    ctx->pc = 0x121c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_121c5c:
    // 0x121c5c: 0x10800088  beqz        $a0, . + 4 + (0x88 << 2)
    ctx->pc = 0x121C5Cu;
    {
        const bool branch_taken_0x121c5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x121C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121C5Cu;
        // 0x121c60: 0x240f005c  addiu       $t7, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121c5c) {
            ctx->pc = 0x121E80u;
            goto label_121e80;
        }
    }
    ctx->pc = 0x121C64u;
    // 0x121c64: 0xcf7818  mult        $t7, $a2, $t7
    ctx->pc = 0x121c64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x121c68: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x121c68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x121c6c: 0x25e40004  addiu       $a0, $t7, 0x4
    ctx->pc = 0x121c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_121c70:
    // 0x121c70: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x121c70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x121c74: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x121c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x121c78: 0x24a57a38  addiu       $a1, $a1, 0x7A38
    ctx->pc = 0x121c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31288));
    // 0x121c7c: 0x148100  sll         $s0, $s4, 4
    ctx->pc = 0x121c7cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x121c80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x121c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121c84: 0xc08040e  jal         func_201038
    ctx->pc = 0x121C84u;
    SET_GPR_U32(ctx, 31, 0x121C8Cu);
    ctx->pc = 0x121C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121C84u;
    // 0x121c88: 0x2118021  addu        $s0, $s0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201038u, 0x121C84u, 0x121C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C8Cu;
label_121c8c:
    // 0x121c8c: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x121C8Cu;
    SET_GPR_U32(ctx, 31, 0x121C94u);
    ctx->pc = 0x121C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121C8Cu;
    // 0x121c90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x121C8Cu, 0x121C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121C94u;
label_121c94:
    // 0x121c94: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x121c94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x121c98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x121c98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121c9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x121c9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121ca0: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x121ca0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x121ca4: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x121ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x121ca8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x121ca8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121cac: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x121cacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x121cb0: 0x47827  nor         $t7, $zero, $a0
    ctx->pc = 0x121cb0u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x121cb4: 0x57027  nor         $t6, $zero, $a1
    ctx->pc = 0x121cb4u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x121cb8: 0xf200a  movz        $a0, $zero, $t7
    ctx->pc = 0x121cb8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x121cbc: 0xc05068c  jal         func_141A30
    ctx->pc = 0x121CBCu;
    SET_GPR_U32(ctx, 31, 0x121CC4u);
    ctx->pc = 0x121CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121CBCu;
    // 0x121cc0: 0xe280a  movz        $a1, $zero, $t6 (Delay Slot)
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x121CBCu, 0x121CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121CC4u;
label_121cc4:
    // 0x121cc4: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x121CC4u;
    SET_GPR_U32(ctx, 31, 0x121CCCu);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x121CC4u, 0x121CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121CCCu;
label_121ccc:
    // 0x121ccc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x121CCCu;
    {
        const bool branch_taken_0x121ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x121CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121CCCu;
        // 0x121cd0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121ccc) {
            ctx->pc = 0x121D14u;
            goto label_121d14;
        }
    }
    ctx->pc = 0x121CD4u;
    // 0x121cd4: 0x8faf00a4  lw          $t7, 0xA4($sp)
    ctx->pc = 0x121cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x121cd8: 0x11e00065  beqz        $t7, . + 4 + (0x65 << 2)
    ctx->pc = 0x121CD8u;
    {
        const bool branch_taken_0x121cd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x121CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121CD8u;
        // 0x121cdc: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121cd8) {
            ctx->pc = 0x121E70u;
            goto label_121e70;
        }
    }
    ctx->pc = 0x121CE0u;
    // 0x121ce0: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x121ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x121ce4: 0x55e00051  bnel        $t7, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x121CE4u;
    {
        const bool branch_taken_0x121ce4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x121ce4) {
            ctx->pc = 0x121CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121CE4u;
            // 0x121ce8: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121E2Cu;
            goto label_121e2c;
        }
    }
    ctx->pc = 0x121CECu;
    // 0x121cec: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x121cecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x121cf0: 0x3c080012  lui         $t0, 0x12
    ctx->pc = 0x121cf0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18 << 16));
    // 0x121cf4: 0x24847a60  addiu       $a0, $a0, 0x7A60
    ctx->pc = 0x121cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31328));
    // 0x121cf8: 0x2508fe68  addiu       $t0, $t0, -0x198
    ctx->pc = 0x121cf8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294966888));
    // 0x121cfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x121cfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121d00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x121d00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121d04: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x121d04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_121d08:
    // 0x121d08: 0xc050744  jal         func_141D10
    ctx->pc = 0x121D08u;
    SET_GPR_U32(ctx, 31, 0x121D10u);
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x121D08u, 0x121D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121D10u;
label_121d10:
    // 0x121d10: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x121d10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_121d14:
    // 0x121d14: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x121d14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x121d18: 0xa22f000f  sb          $t7, 0xF($s1)
    ctx->pc = 0x121d18u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 15), (uint8_t)GPR_U32(ctx, 15));
    // 0x121d1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x121d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121d20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x121d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121d24: 0xc04fb22  jal         func_13EC88
    ctx->pc = 0x121D24u;
    SET_GPR_U32(ctx, 31, 0x121D2Cu);
    ctx->pc = 0x121D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121D24u;
    // 0x121d28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EC88u, 0x121D24u, 0x121D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121D2Cu;
label_121d2c:
    // 0x121d2c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x121D2Cu;
    SET_GPR_U32(ctx, 31, 0x121D34u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x121D2Cu, 0x121D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121D34u;
label_121d34:
    // 0x121d34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x121d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121d38: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x121d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x121d3c: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x121D3Cu;
    SET_GPR_U32(ctx, 31, 0x121D44u);
    ctx->pc = 0x121D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121D3Cu;
    // 0x121d40: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x121D3Cu, 0x121D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121D44u;
label_121d44:
    // 0x121d44: 0x922f0036  lbu         $t7, 0x36($s1)
    ctx->pc = 0x121d44u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 54)));
    // 0x121d48: 0x11e00035  beqz        $t7, . + 4 + (0x35 << 2)
    ctx->pc = 0x121D48u;
    {
        const bool branch_taken_0x121d48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x121D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121D48u;
        // 0x121d4c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121d48) {
            ctx->pc = 0x121E20u;
            goto label_121e20;
        }
    }
    ctx->pc = 0x121D50u;
    // 0x121d50: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x121d50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_121d54:
    // 0x121d54: 0x8e2c0004  lw          $t4, 0x4($s1)
    ctx->pc = 0x121d54u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_121d58:
    // 0x121d58: 0x1580002b  bnez        $t4, . + 4 + (0x2B << 2)
    ctx->pc = 0x121D58u;
    {
        const bool branch_taken_0x121d58 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x121d58) {
            ctx->pc = 0x121E08u;
            goto label_121e08;
        }
    }
    ctx->pc = 0x121D60u;
    // 0x121d60: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x121D60u;
    SET_GPR_U32(ctx, 31, 0x121D68u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x121D60u, 0x121D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121D68u;
label_121d68:
    // 0x121d68: 0x92260034  lbu         $a2, 0x34($s1)
    ctx->pc = 0x121d68u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x121d6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x121d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121d70: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x121d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_121d74:
    // 0x121d74: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x121D74u;
    SET_GPR_U32(ctx, 31, 0x121D7Cu);
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x121D74u, 0x121D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121D7Cu;
label_121d7c:
    // 0x121d7c: 0x922f0037  lbu         $t7, 0x37($s1)
    ctx->pc = 0x121d7cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 55)));
    // 0x121d80: 0x51e0fe70  beql        $t7, $zero, . + 4 + (-0x190 << 2)
    ctx->pc = 0x121D80u;
    {
        const bool branch_taken_0x121d80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x121d80) {
            ctx->pc = 0x121D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121D80u;
            // 0x121d84: 0x9222000d  lbu         $v0, 0xD($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121744;
        }
    }
    ctx->pc = 0x121D88u;
    // 0x121d88: 0xc0507be  jal         func_141EF8
    ctx->pc = 0x121D88u;
    SET_GPR_U32(ctx, 31, 0x121D90u);
    ctx->pc = 0x141EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141EF8u, 0x121D88u, 0x121D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121D90u;
label_121d90:
    // 0x121d90: 0x8faf00a4  lw          $t7, 0xA4($sp)
    ctx->pc = 0x121d90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x121d94: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x121D94u;
    {
        const bool branch_taken_0x121d94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x121d94) {
            ctx->pc = 0x121DA8u;
            goto label_121da8;
        }
    }
    ctx->pc = 0x121D9Cu;
    // 0x121d9c: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x121d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x121da0: 0x51e0fe67  beql        $t7, $zero, . + 4 + (-0x199 << 2)
    ctx->pc = 0x121DA0u;
    {
        const bool branch_taken_0x121da0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x121da0) {
            ctx->pc = 0x121DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121DA0u;
            // 0x121da4: 0xa2200037  sb          $zero, 0x37($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 55), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121740;
        }
    }
    ctx->pc = 0x121DA8u;
label_121da8:
    // 0x121da8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x121DA8u;
    SET_GPR_U32(ctx, 31, 0x121DB0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x121DA8u, 0x121DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121DB0u;
label_121db0:
    // 0x121db0: 0xc0410de  jal         func_104378
    ctx->pc = 0x121DB0u;
    SET_GPR_U32(ctx, 31, 0x121DB8u);
    ctx->pc = 0x121DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121DB0u;
    // 0x121db4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104378u, 0x121DB0u, 0x121DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121DB8u;
label_121db8:
    // 0x121db8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x121DB8u;
    SET_GPR_U32(ctx, 31, 0x121DC0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x121DB8u, 0x121DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121DC0u;
label_121dc0:
    // 0x121dc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x121dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121dc4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x121dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x121dc8: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x121DC8u;
    SET_GPR_U32(ctx, 31, 0x121DD0u);
    ctx->pc = 0x121DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121DC8u;
    // 0x121dcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x121DC8u, 0x121DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121DD0u;
label_121dd0:
    // 0x121dd0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x121DD0u;
    SET_GPR_U32(ctx, 31, 0x121DD8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x121DD0u, 0x121DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121DD8u;
label_121dd8:
    // 0x121dd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x121dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121ddc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x121ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x121de0: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x121DE0u;
    SET_GPR_U32(ctx, 31, 0x121DE8u);
    ctx->pc = 0x121DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121DE0u;
    // 0x121de4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x121DE0u, 0x121DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121DE8u;
label_121de8:
    // 0x121de8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x121DE8u;
    SET_GPR_U32(ctx, 31, 0x121DF0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x121DE8u, 0x121DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121DF0u;
label_121df0:
    // 0x121df0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x121df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121df4: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x121df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x121df8: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x121DF8u;
    SET_GPR_U32(ctx, 31, 0x121E00u);
    ctx->pc = 0x121DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121DF8u;
    // 0x121dfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x121DF8u, 0x121E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121E00u;
label_121e00:
    // 0x121e00: 0x1000fe4f  b           . + 4 + (-0x1B1 << 2)
    ctx->pc = 0x121E00u;
    {
        const bool branch_taken_0x121e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E00u;
        // 0x121e04: 0xa2200037  sb          $zero, 0x37($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 55), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121e00) {
            ctx->pc = 0x121740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121740;
        }
    }
    ctx->pc = 0x121E08u;
label_121e08:
    // 0x121e08: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x121E08u;
    SET_GPR_U32(ctx, 31, 0x121E10u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x121E08u, 0x121E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121E10u;
label_121e10:
    // 0x121e10: 0x92260034  lbu         $a2, 0x34($s1)
    ctx->pc = 0x121e10u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x121e14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x121e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121e18: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x121E18u;
    {
        const bool branch_taken_0x121e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E18u;
        // 0x121e1c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121e18) {
            ctx->pc = 0x121D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121d74;
        }
    }
    ctx->pc = 0x121E20u;
label_121e20:
    // 0x121e20: 0xa2200034  sb          $zero, 0x34($s1)
    ctx->pc = 0x121e20u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x121e24: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x121E24u;
    {
        const bool branch_taken_0x121e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E24u;
        // 0x121e28: 0xae2f0010  sw          $t7, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121e24) {
            ctx->pc = 0x121D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121d54;
        }
    }
    ctx->pc = 0x121E2Cu;
label_121e2c:
    // 0x121e2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x121e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121e30: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x121e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x121e34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x121e34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121e38: 0x47027  nor         $t6, $zero, $a0
    ctx->pc = 0x121e38u;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x121e3c: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x121e3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x121e40: 0x57827  nor         $t7, $zero, $a1
    ctx->pc = 0x121e40u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x121e44: 0xe200a  movz        $a0, $zero, $t6
    ctx->pc = 0x121e44u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x121e48: 0xf280a  movz        $a1, $zero, $t7
    ctx->pc = 0x121e48u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x121e4c: 0xc05068c  jal         func_141A30
    ctx->pc = 0x121E4Cu;
    SET_GPR_U32(ctx, 31, 0x121E54u);
    ctx->pc = 0x121E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121E4Cu;
    // 0x121e50: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x121E4Cu, 0x121E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121E54u;
label_121e54:
    // 0x121e54: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x121e54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x121e58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x121e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121e5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x121e5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121e60: 0x24847aa0  addiu       $a0, $a0, 0x7AA0
    ctx->pc = 0x121e60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31392));
label_121e64:
    // 0x121e64: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x121e64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x121e68: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x121E68u;
    {
        const bool branch_taken_0x121e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E68u;
        // 0x121e6c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121e68) {
            ctx->pc = 0x121D08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121d08;
        }
    }
    ctx->pc = 0x121E70u;
label_121e70:
    // 0x121e70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x121e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121e74: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x121e74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121e78: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x121E78u;
    {
        const bool branch_taken_0x121e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E78u;
        // 0x121e7c: 0x24847a80  addiu       $a0, $a0, 0x7A80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121e78) {
            ctx->pc = 0x121E64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121e64;
        }
    }
    ctx->pc = 0x121E80u;
label_121e80:
    // 0x121e80: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x121E80u;
    {
        const bool branch_taken_0x121e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E80u;
        // 0x121e84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121e80) {
            ctx->pc = 0x121C70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121c70;
        }
    }
    ctx->pc = 0x121E88u;
label_121e88:
    // 0x121e88: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x121E88u;
    {
        const bool branch_taken_0x121e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E88u;
        // 0x121e8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121e88) {
            ctx->pc = 0x121C5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121c5c;
        }
    }
    ctx->pc = 0x121E90u;
label_121e90:
    // 0x121e90: 0x1000ff5b  b           . + 4 + (-0xA5 << 2)
    ctx->pc = 0x121E90u;
    {
        const bool branch_taken_0x121e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121E90u;
        // 0x121e94: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121e90) {
            ctx->pc = 0x121C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121c00;
        }
    }
    ctx->pc = 0x121E98u;
label_121e98:
    // 0x121e98: 0x1f16821  addu        $t5, $t7, $s1
    ctx->pc = 0x121e98u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x121e9c: 0x8dab0020  lw          $t3, 0x20($t5)
    ctx->pc = 0x121e9cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x121ea0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x121ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x121ea4: 0x156f0076  bne         $t3, $t7, . + 4 + (0x76 << 2)
    ctx->pc = 0x121EA4u;
    {
        const bool branch_taken_0x121ea4 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 15));
        ctx->pc = 0x121EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121EA4u;
        // 0x121ea8: 0xc7880  sll         $t7, $t4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121ea4) {
            ctx->pc = 0x122080u;
            goto label_122080;
        }
    }
    ctx->pc = 0x121EACu;
    // 0x121eac: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x121eacu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x121eb0: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x121eb0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A4Cu));
    // 0x121eb4: 0x1f27824  and         $t7, $t7, $s2
    ctx->pc = 0x121eb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 18));
    // 0x121eb8: 0x11e00071  beqz        $t7, . + 4 + (0x71 << 2)
    ctx->pc = 0x121EB8u;
    {
        const bool branch_taken_0x121eb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x121EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121EB8u;
        // 0x121ebc: 0xc7880  sll         $t7, $t4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121eb8) {
            ctx->pc = 0x122080u;
            goto label_122080;
        }
    }
    ctx->pc = 0x121EC0u;
    // 0x121ec0: 0x8e2f0030  lw          $t7, 0x30($s1)
    ctx->pc = 0x121ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x121ec4: 0x15e0006e  bnez        $t7, . + 4 + (0x6E << 2)
    ctx->pc = 0x121EC4u;
    {
        const bool branch_taken_0x121ec4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x121EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121EC4u;
        // 0x121ec8: 0xc7880  sll         $t7, $t4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121ec4) {
            ctx->pc = 0x122080u;
            goto label_122080;
        }
    }
    ctx->pc = 0x121ECCu;
    // 0x121ecc: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x121eccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x121ed0: 0x15e0006b  bnez        $t7, . + 4 + (0x6B << 2)
    ctx->pc = 0x121ED0u;
    {
        const bool branch_taken_0x121ed0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x121ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121ED0u;
        // 0x121ed4: 0xc7880  sll         $t7, $t4, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121ed0) {
            ctx->pc = 0x122080u;
            goto label_122080;
        }
    }
    ctx->pc = 0x121ED8u;
    // 0x121ed8: 0x922f0034  lbu         $t7, 0x34($s1)
    ctx->pc = 0x121ed8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x121edc: 0x11e0ff9e  beqz        $t7, . + 4 + (-0x62 << 2)
    ctx->pc = 0x121EDCu;
    {
        const bool branch_taken_0x121edc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x121edc) {
            ctx->pc = 0x121D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121d58;
        }
    }
    ctx->pc = 0x121EE4u;
    // 0x121ee4: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x121ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x121ee8: 0x15e0ff9b  bnez        $t7, . + 4 + (-0x65 << 2)
    ctx->pc = 0x121EE8u;
    {
        const bool branch_taken_0x121ee8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x121ee8) {
            ctx->pc = 0x121D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121d58;
        }
    }
    ctx->pc = 0x121EF0u;
    // 0x121ef0: 0xada00020  sw          $zero, 0x20($t5)
    ctx->pc = 0x121ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 32), GPR_U32(ctx, 0));
    // 0x121ef4: 0x8daf0028  lw          $t7, 0x28($t5)
    ctx->pc = 0x121ef4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 40)));
    // 0x121ef8: 0x15eb000c  bne         $t7, $t3, . + 4 + (0xC << 2)
    ctx->pc = 0x121EF8u;
    {
        const bool branch_taken_0x121ef8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 11));
        ctx->pc = 0x121EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121EF8u;
        // 0x121efc: 0x8fae00a4  lw          $t6, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121ef8) {
            ctx->pc = 0x121F2Cu;
            goto label_121f2c;
        }
    }
    ctx->pc = 0x121F00u;
    // 0x121f00: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x121F00u;
    SET_GPR_U32(ctx, 31, 0x121F08u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x121F00u, 0x121F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121F08u;
label_121f08:
    // 0x121f08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x121f08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121f0c: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x121f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_121f10:
    // 0x121f10: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x121F10u;
    SET_GPR_U32(ctx, 31, 0x121F18u);
    ctx->pc = 0x121F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121F10u;
    // 0x121f14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x121F10u, 0x121F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121F18u;
label_121f18:
    // 0x121f18: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x121f18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_121f1c:
    // 0x121f1c: 0x240e000f  addiu       $t6, $zero, 0xF
    ctx->pc = 0x121f1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x121f20: 0xae2f0014  sw          $t7, 0x14($s1)
    ctx->pc = 0x121f20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 15));
    // 0x121f24: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
    ctx->pc = 0x121F24u;
    {
        const bool branch_taken_0x121f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x121F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F24u;
        // 0x121f28: 0xae2e0030  sw          $t6, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121f24) {
            ctx->pc = 0x121D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121d54;
        }
    }
    ctx->pc = 0x121F2Cu;
label_121f2c:
    // 0x121f2c: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x121F2Cu;
    {
        const bool branch_taken_0x121f2c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x121f2c) {
            ctx->pc = 0x121F3Cu;
            goto label_121f3c;
        }
    }
    ctx->pc = 0x121F34u;
    // 0x121f34: 0x1180004c  beqz        $t4, . + 4 + (0x4C << 2)
    ctx->pc = 0x121F34u;
    {
        const bool branch_taken_0x121f34 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x121f34) {
            ctx->pc = 0x122068u;
            goto label_122068;
        }
    }
    ctx->pc = 0x121F3Cu;
label_121f3c:
    // 0x121f3c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x121F3Cu;
    SET_GPR_U32(ctx, 31, 0x121F44u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x121F3Cu, 0x121F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121F44u;
label_121f44:
    // 0x121f44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x121f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121f48: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x121f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x121f4c: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x121F4Cu;
    SET_GPR_U32(ctx, 31, 0x121F54u);
    ctx->pc = 0x121F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121F4Cu;
    // 0x121f50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x121F4Cu, 0x121F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121F54u;
label_121f54:
    // 0x121f54: 0x8faf00a0  lw          $t7, 0xA0($sp)
    ctx->pc = 0x121f54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x121f58: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x121f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_121f5c:
    // 0x121f5c: 0x8e2e0024  lw          $t6, 0x24($s1)
    ctx->pc = 0x121f5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x121f60: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x121f60u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121f64: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x121f64u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x121f68: 0xe7827  nor         $t7, $zero, $t6
    ctx->pc = 0x121f68u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x121f6c: 0x1180003c  beqz        $t4, . + 4 + (0x3C << 2)
    ctx->pc = 0x121F6Cu;
    {
        const bool branch_taken_0x121f6c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x121F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F6Cu;
        // 0x121f70: 0x1cf580b  movn        $t3, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121f6c) {
            ctx->pc = 0x122060u;
            goto label_122060;
        }
    }
    ctx->pc = 0x121F74u;
    // 0x121f74: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x121f74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x121f78: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x121f78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x121f7c: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x121F7Cu;
    {
        const bool branch_taken_0x121f7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x121F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F7Cu;
        // 0x121f80: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121f7c) {
            ctx->pc = 0x121F90u;
            goto label_121f90;
        }
    }
    ctx->pc = 0x121F84u;
    // 0x121f84: 0x8d8e010c  lw          $t6, 0x10C($t4)
    ctx->pc = 0x121f84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 268)));
    // 0x121f88: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x121f88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x121f8c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x121f8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_121f90:
    // 0x121f90: 0x11c00031  beqz        $t6, . + 4 + (0x31 << 2)
    ctx->pc = 0x121F90u;
    {
        const bool branch_taken_0x121f90 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x121F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121F90u;
        // 0x121f94: 0x240f0048  addiu       $t7, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121f90) {
            ctx->pc = 0x122058u;
            goto label_122058;
        }
    }
    ctx->pc = 0x121F98u;
    // 0x121f98: 0x16f7818  mult        $t7, $t3, $t7
    ctx->pc = 0x121f98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x121f9c: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x121f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x121fa0: 0x25ec0004  addiu       $t4, $t7, 0x4
    ctx->pc = 0x121fa0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_121fa4:
    // 0x121fa4: 0x8e2e0020  lw          $t6, 0x20($s1)
    ctx->pc = 0x121fa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x121fa8: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x121fa8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121fac: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x121facu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x121fb0: 0xe7827  nor         $t7, $zero, $t6
    ctx->pc = 0x121fb0u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
    // 0x121fb4: 0x10800026  beqz        $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x121FB4u;
    {
        const bool branch_taken_0x121fb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x121FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FB4u;
        // 0x121fb8: 0x1cf680b  movn        $t5, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121fb4) {
            ctx->pc = 0x122050u;
            goto label_122050;
        }
    }
    ctx->pc = 0x121FBCu;
    // 0x121fbc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x121fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x121fc0: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x121fc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x121fc4: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x121FC4u;
    {
        const bool branch_taken_0x121fc4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x121fc4) {
            ctx->pc = 0x121FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121FC4u;
            // 0x121fc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121FD8u;
            goto label_121fd8;
        }
    }
    ctx->pc = 0x121FCCu;
    // 0x121fcc: 0x8c8e010c  lw          $t6, 0x10C($a0)
    ctx->pc = 0x121fccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 268)));
    // 0x121fd0: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x121fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x121fd4: 0x1cf2021  addu        $a0, $t6, $t7
    ctx->pc = 0x121fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_121fd8:
    // 0x121fd8: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x121FD8u;
    {
        const bool branch_taken_0x121fd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x121FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121FD8u;
        // 0x121fdc: 0x240f0048  addiu       $t7, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121fd8) {
            ctx->pc = 0x122048u;
            goto label_122048;
        }
    }
    ctx->pc = 0x121FE0u;
    // 0x121fe0: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x121fe0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x121fe4: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x121fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x121fe8: 0x25ed0004  addiu       $t5, $t7, 0x4
    ctx->pc = 0x121fe8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_121fec:
    // 0x121fec: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x121fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x121ff0: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x121ff0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x121ff4: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x121ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x121ff8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x121ff8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121ffc: 0x47027  nor         $t6, $zero, $a0
    ctx->pc = 0x121ffcu;
    SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x122000: 0x8da6002c  lw          $a2, 0x2C($t5)
    ctx->pc = 0x122000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 44)));
    // 0x122004: 0x57827  nor         $t7, $zero, $a1
    ctx->pc = 0x122004u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x122008: 0x8d87002c  lw          $a3, 0x2C($t4)
    ctx->pc = 0x122008u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 44)));
    // 0x12200c: 0xe200a  movz        $a0, $zero, $t6
    ctx->pc = 0x12200cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x122010: 0xc05068c  jal         func_141A30
    ctx->pc = 0x122010u;
    SET_GPR_U32(ctx, 31, 0x122018u);
    ctx->pc = 0x122014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122010u;
    // 0x122014: 0xf280a  movz        $a1, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141A30u, 0x122010u, 0x122018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122018u;
label_122018:
    // 0x122018: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x122018u;
    SET_GPR_U32(ctx, 31, 0x122020u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x122018u, 0x122020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122020u;
label_122020:
    // 0x122020: 0x1040ffbd  beqz        $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x122020u;
    {
        const bool branch_taken_0x122020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x122024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122020u;
        // 0x122024: 0x3c040035  lui         $a0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122020) {
            ctx->pc = 0x121F18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121f18;
        }
    }
    ctx->pc = 0x122028u;
    // 0x122028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x122028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12202c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12202cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122030: 0x24847ac0  addiu       $a0, $a0, 0x7AC0
    ctx->pc = 0x122030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31424));
    // 0x122034: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x122034u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x122038: 0xc050744  jal         func_141D10
    ctx->pc = 0x122038u;
    SET_GPR_U32(ctx, 31, 0x122040u);
    ctx->pc = 0x12203Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122038u;
    // 0x12203c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x122038u, 0x122040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122040u;
label_122040:
    // 0x122040: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x122040u;
    {
        const bool branch_taken_0x122040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122040u;
        // 0x122044: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122040) {
            ctx->pc = 0x121F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121f1c;
        }
    }
    ctx->pc = 0x122048u;
label_122048:
    // 0x122048: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x122048u;
    {
        const bool branch_taken_0x122048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122048u;
        // 0x12204c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122048) {
            ctx->pc = 0x121FECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121fec;
        }
    }
    ctx->pc = 0x122050u;
label_122050:
    // 0x122050: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x122050u;
    {
        const bool branch_taken_0x122050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122050u;
        // 0x122054: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122050) {
            ctx->pc = 0x121FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121fd8;
        }
    }
    ctx->pc = 0x122058u;
label_122058:
    // 0x122058: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x122058u;
    {
        const bool branch_taken_0x122058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122058u;
        // 0x12205c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122058) {
            ctx->pc = 0x121FA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121fa4;
        }
    }
    ctx->pc = 0x122060u;
label_122060:
    // 0x122060: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x122060u;
    {
        const bool branch_taken_0x122060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122060u;
        // 0x122064: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122060) {
            ctx->pc = 0x121F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121f90;
        }
    }
    ctx->pc = 0x122068u;
label_122068:
    // 0x122068: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x122068u;
    SET_GPR_U32(ctx, 31, 0x122070u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x122068u, 0x122070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122070u;
label_122070:
    // 0x122070: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x122070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122074: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x122074u;
    {
        const bool branch_taken_0x122074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122074u;
        // 0x122078: 0x24050090  addiu       $a1, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122074) {
            ctx->pc = 0x121F10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121f10;
        }
    }
    ctx->pc = 0x12207Cu;
    // 0x12207c: 0x0  nop
    ctx->pc = 0x12207cu;
    // NOP
label_122080:
    // 0x122080: 0x1f16821  addu        $t5, $t7, $s1
    ctx->pc = 0x122080u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x122084: 0x8dae0028  lw          $t6, 0x28($t5)
    ctx->pc = 0x122084u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 40)));
    // 0x122088: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x122088u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12208c: 0x15cfff32  bne         $t6, $t7, . + 4 + (-0xCE << 2)
    ctx->pc = 0x12208Cu;
    {
        const bool branch_taken_0x12208c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x122090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12208Cu;
        // 0x122090: 0x25ab0028  addiu       $t3, $t5, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12208c) {
            ctx->pc = 0x121D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121d58;
        }
    }
    ctx->pc = 0x122094u;
    // 0x122094: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x122094u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x122098: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x122098u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A4Cu));
    // 0x12209c: 0x1f27824  and         $t7, $t7, $s2
    ctx->pc = 0x12209cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 18));
    // 0x1220a0: 0x11e0ff2d  beqz        $t7, . + 4 + (-0xD3 << 2)
    ctx->pc = 0x1220A0u;
    {
        const bool branch_taken_0x1220a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1220a0) {
            ctx->pc = 0x121D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121d58;
        }
    }
    ctx->pc = 0x1220A8u;
    // 0x1220a8: 0x8e2f0030  lw          $t7, 0x30($s1)
    ctx->pc = 0x1220a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1220ac: 0x15e0ff2a  bnez        $t7, . + 4 + (-0xD6 << 2)
    ctx->pc = 0x1220ACu;
    {
        const bool branch_taken_0x1220ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1220ac) {
            ctx->pc = 0x121D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121d58;
        }
    }
    ctx->pc = 0x1220B4u;
    // 0x1220b4: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x1220b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1220b8: 0x15e0ff27  bnez        $t7, . + 4 + (-0xD9 << 2)
    ctx->pc = 0x1220B8u;
    {
        const bool branch_taken_0x1220b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1220b8) {
            ctx->pc = 0x121D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121d58;
        }
    }
    ctx->pc = 0x1220C0u;
    // 0x1220c0: 0x922f0034  lbu         $t7, 0x34($s1)
    ctx->pc = 0x1220c0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x1220c4: 0x11e0ff24  beqz        $t7, . + 4 + (-0xDC << 2)
    ctx->pc = 0x1220C4u;
    {
        const bool branch_taken_0x1220c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1220c4) {
            ctx->pc = 0x121D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121d58;
        }
    }
    ctx->pc = 0x1220CCu;
    // 0x1220cc: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x1220ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1220d0: 0x15e0ff21  bnez        $t7, . + 4 + (-0xDF << 2)
    ctx->pc = 0x1220D0u;
    {
        const bool branch_taken_0x1220d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1220D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1220D0u;
        // 0x1220d4: 0x8fae00a0  lw          $t6, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1220d0) {
            ctx->pc = 0x121D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121d58;
        }
    }
    ctx->pc = 0x1220D8u;
    // 0x1220d8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1220d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1220dc: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1220dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1220e0: 0x11c0002a  beqz        $t6, . + 4 + (0x2A << 2)
    ctx->pc = 0x1220E0u;
    {
        const bool branch_taken_0x1220e0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1220E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1220E0u;
        // 0x1220e4: 0x8dad0018  lw          $t5, 0x18($t5) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1220e0) {
            ctx->pc = 0x12218Cu;
            goto label_12218c;
        }
    }
    ctx->pc = 0x1220E8u;
    // 0x1220e8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1220e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1220ec: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x1220ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x1220f0: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1220F0u;
    {
        const bool branch_taken_0x1220f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1220f0) {
            ctx->pc = 0x1220F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1220F0u;
            // 0x1220f4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122104u;
            goto label_122104;
        }
    }
    ctx->pc = 0x1220F8u;
    // 0x1220f8: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x1220f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x1220fc: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x1220fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x122100: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x122100u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_122104:
    // 0x122104: 0x11c0001f  beqz        $t6, . + 4 + (0x1F << 2)
    ctx->pc = 0x122104u;
    {
        const bool branch_taken_0x122104 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x122108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122104u;
        // 0x122108: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122104) {
            ctx->pc = 0x122184u;
            goto label_122184;
        }
    }
    ctx->pc = 0x12210Cu;
    // 0x12210c: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x12210cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x122110: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x122110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x122114: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x122114u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_122118:
    // 0x122118: 0x8dce0088  lw          $t6, 0x88($t6)
    ctx->pc = 0x122118u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 136)));
    // 0x12211c: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x12211cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x122120: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x122120u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x122124: 0xad6e0000  sw          $t6, 0x0($t3)
    ctx->pc = 0x122124u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
    // 0x122128: 0x8ded0020  lw          $t5, 0x20($t7)
    ctx->pc = 0x122128u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x12212c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x12212cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x122130: 0x15ae0007  bne         $t5, $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x122130u;
    {
        const bool branch_taken_0x122130 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x122134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122130u;
        // 0x122134: 0x8faf00a4  lw          $t7, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122130) {
            ctx->pc = 0x122150u;
            goto label_122150;
        }
    }
    ctx->pc = 0x122138u;
    // 0x122138: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x122138u;
    SET_GPR_U32(ctx, 31, 0x122140u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x122138u, 0x122140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122140u;
label_122140:
    // 0x122140: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x122140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122144: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x122144u;
    {
        const bool branch_taken_0x122144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122144u;
        // 0x122148: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122144) {
            ctx->pc = 0x121F10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121f10;
        }
    }
    ctx->pc = 0x12214Cu;
    // 0x12214c: 0x0  nop
    ctx->pc = 0x12214cu;
    // NOP
label_122150:
    // 0x122150: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x122150u;
    {
        const bool branch_taken_0x122150 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x122150) {
            ctx->pc = 0x122160u;
            goto label_122160;
        }
    }
    ctx->pc = 0x122158u;
    // 0x122158: 0x1180ffc3  beqz        $t4, . + 4 + (-0x3D << 2)
    ctx->pc = 0x122158u;
    {
        const bool branch_taken_0x122158 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x122158) {
            ctx->pc = 0x122068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122068;
        }
    }
    ctx->pc = 0x122160u;
label_122160:
    // 0x122160: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x122160u;
    SET_GPR_U32(ctx, 31, 0x122168u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x122160u, 0x122168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122168u;
label_122168:
    // 0x122168: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x122168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12216c: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x12216cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x122170: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x122170u;
    SET_GPR_U32(ctx, 31, 0x122178u);
    ctx->pc = 0x122174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122170u;
    // 0x122174: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x122170u, 0x122178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122178u;
label_122178:
    // 0x122178: 0x8fae00a0  lw          $t6, 0xA0($sp)
    ctx->pc = 0x122178u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x12217c: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x12217Cu;
    {
        const bool branch_taken_0x12217c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12217Cu;
        // 0x122180: 0x8dc40004  lw          $a0, 0x4($t6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12217c) {
            ctx->pc = 0x121F5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121f5c;
        }
    }
    ctx->pc = 0x122184u;
label_122184:
    // 0x122184: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x122184u;
    {
        const bool branch_taken_0x122184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122184u;
        // 0x122188: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122184) {
            ctx->pc = 0x122118u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122118;
        }
    }
    ctx->pc = 0x12218Cu;
label_12218c:
    // 0x12218c: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x12218Cu;
    {
        const bool branch_taken_0x12218c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12218Cu;
        // 0x122190: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12218c) {
            ctx->pc = 0x122104u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122104;
        }
    }
    ctx->pc = 0x122194u;
label_122194:
    // 0x122194: 0x1000fe31  b           . + 4 + (-0x1CF << 2)
    ctx->pc = 0x122194u;
    {
        const bool branch_taken_0x122194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122194u;
        // 0x122198: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122194) {
            ctx->pc = 0x121A5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121a5c;
        }
    }
    ctx->pc = 0x12219Cu;
label_12219c:
    // 0x12219c: 0x1000fe22  b           . + 4 + (-0x1DE << 2)
    ctx->pc = 0x12219Cu;
    {
        const bool branch_taken_0x12219c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1221A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12219Cu;
        // 0x1221a0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12219c) {
            ctx->pc = 0x121A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121a28;
        }
    }
    ctx->pc = 0x1221A4u;
label_1221a4:
    // 0x1221a4: 0x1000fe1b  b           . + 4 + (-0x1E5 << 2)
    ctx->pc = 0x1221A4u;
    {
        const bool branch_taken_0x1221a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1221A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1221A4u;
        // 0x1221a8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1221a4) {
            ctx->pc = 0x121A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121a14;
        }
    }
    ctx->pc = 0x1221ACu;
label_1221ac:
    // 0x1221ac: 0xc04147c  jal         func_1051F0
    ctx->pc = 0x1221ACu;
    SET_GPR_U32(ctx, 31, 0x1221B4u);
    ctx->pc = 0x1051F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1051F0u, 0x1221ACu, 0x1221B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1221B4u;
label_1221b4:
    // 0x1221b4: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1221B4u;
    {
        const bool branch_taken_0x1221b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1221B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1221B4u;
        // 0x1221b8: 0x8e2f0080  lw          $t7, 0x80($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1221b4) {
            ctx->pc = 0x12227Cu;
            goto label_12227c;
        }
    }
    ctx->pc = 0x1221BCu;
    // 0x1221bc: 0x11e0fe00  beqz        $t7, . + 4 + (-0x200 << 2)
    ctx->pc = 0x1221BCu;
    {
        const bool branch_taken_0x1221bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1221C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1221BCu;
        // 0x1221c0: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1221bc) {
            ctx->pc = 0x1219C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1219c0;
        }
    }
    ctx->pc = 0x1221C4u;
    // 0x1221c4: 0x15e0fdfe  bnez        $t7, . + 4 + (-0x202 << 2)
    ctx->pc = 0x1221C4u;
    {
        const bool branch_taken_0x1221c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1221C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1221C4u;
        // 0x1221c8: 0xae2f0080  sw          $t7, 0x80($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1221c4) {
            ctx->pc = 0x1219C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1219c0;
        }
    }
    ctx->pc = 0x1221CCu;
    // 0x1221cc: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x1221CCu;
    SET_GPR_U32(ctx, 31, 0x1221D4u);
    ctx->pc = 0x1221D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1221CCu;
    // 0x1221d0: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x1221CCu, 0x1221D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1221D4u;
label_1221d4:
    // 0x1221d4: 0x8c440040  lw          $a0, 0x40($v0)
    ctx->pc = 0x1221d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1221d8: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x1221D8u;
    SET_GPR_U32(ctx, 31, 0x1221E0u);
    ctx->pc = 0x1221DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1221D8u;
    // 0x1221dc: 0x24840012  addiu       $a0, $a0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x1221D8u, 0x1221E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1221E0u;
label_1221e0:
    // 0x1221e0: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1221e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1221e4: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1221e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1221e8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1221e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1221ec: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1221ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1221f0: 0x8ded0018  lw          $t5, 0x18($t7)
    ctx->pc = 0x1221f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
    // 0x1221f4: 0x15ae001f  bne         $t5, $t6, . + 4 + (0x1F << 2)
    ctx->pc = 0x1221F4u;
    {
        const bool branch_taken_0x1221f4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1221F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1221F4u;
        // 0x1221f8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1221f4) {
            ctx->pc = 0x122274u;
            goto label_122274;
        }
    }
    ctx->pc = 0x1221FCu;
    // 0x1221fc: 0x26350084  addiu       $s5, $s1, 0x84
    ctx->pc = 0x1221fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 132));
    // 0x122200: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x122200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x122204: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x122204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122208: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x122208u;
    SET_GPR_U32(ctx, 31, 0x122210u);
    ctx->pc = 0x12220Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122208u;
    // 0x12220c: 0x24a577f0  addiu       $a1, $a1, 0x77F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x122208u, 0x122210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122210u;
label_122210:
    // 0x122210: 0x8e6e014c  lw          $t6, 0x14C($s3)
    ctx->pc = 0x122210u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 332)));
    // 0x122214: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x122214u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x122218: 0x8e2f0074  lw          $t7, 0x74($s1)
    ctx->pc = 0x122218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x12221c: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x12221cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x122220: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x122220u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_122224:
    // 0x122224: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x122224u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x122228: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x122228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12222c: 0x26107830  addiu       $s0, $s0, 0x7830
    ctx->pc = 0x12222cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 30768));
    // 0x122230: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x122230u;
    SET_GPR_U32(ctx, 31, 0x122238u);
    ctx->pc = 0x122234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122230u;
    // 0x122234: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x122230u, 0x122238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122238u;
label_122238:
    // 0x122238: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x122238u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x12223c: 0x8e6f014c  lw          $t7, 0x14C($s3)
    ctx->pc = 0x12223cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 332)));
    // 0x122240: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x122240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x122244: 0x8e2e0078  lw          $t6, 0x78($s1)
    ctx->pc = 0x122244u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 120)));
    // 0x122248: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x122248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12224c: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x12224cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x122250: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x122250u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122254: 0xc04c5f6  jal         func_1317D8
    ctx->pc = 0x122254u;
    SET_GPR_U32(ctx, 31, 0x12225Cu);
    ctx->pc = 0x122258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122254u;
    // 0x122258: 0xac4e0000  sw          $t6, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1317D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1317D8u, 0x122254u, 0x12225Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12225Cu;
label_12225c:
    // 0x12225c: 0x8e6e014c  lw          $t6, 0x14C($s3)
    ctx->pc = 0x12225cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 332)));
    // 0x122260: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x122260u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x122264: 0x8e2f007c  lw          $t7, 0x7C($s1)
    ctx->pc = 0x122264u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x122268: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x122268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x12226c: 0x1000fdd4  b           . + 4 + (-0x22C << 2)
    ctx->pc = 0x12226Cu;
    {
        const bool branch_taken_0x12226c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12226Cu;
        // 0x122270: 0xac4f0000  sw          $t7, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12226c) {
            ctx->pc = 0x1219C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1219c0;
        }
    }
    ctx->pc = 0x122274u;
label_122274:
    // 0x122274: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x122274u;
    {
        const bool branch_taken_0x122274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122274u;
        // 0x122278: 0x26350084  addiu       $s5, $s1, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122274) {
            ctx->pc = 0x122224u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122224;
        }
    }
    ctx->pc = 0x12227Cu;
label_12227c:
    // 0x12227c: 0x11e0fdd0  beqz        $t7, . + 4 + (-0x230 << 2)
    ctx->pc = 0x12227Cu;
    {
        const bool branch_taken_0x12227c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x122280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12227Cu;
        // 0x122280: 0x25efffff  addiu       $t7, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12227c) {
            ctx->pc = 0x1219C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1219c0;
        }
    }
    ctx->pc = 0x122284u;
    // 0x122284: 0x15e0fdce  bnez        $t7, . + 4 + (-0x232 << 2)
    ctx->pc = 0x122284u;
    {
        const bool branch_taken_0x122284 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x122288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122284u;
        // 0x122288: 0xae2f0080  sw          $t7, 0x80($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122284) {
            ctx->pc = 0x1219C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1219c0;
        }
    }
    ctx->pc = 0x12228Cu;
    // 0x12228c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x12228Cu;
    SET_GPR_U32(ctx, 31, 0x122294u);
    ctx->pc = 0x122290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12228Cu;
    // 0x122290: 0x24100090  addiu       $s0, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x12228Cu, 0x122294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122294u;
label_122294:
    // 0x122294: 0xc041338  jal         func_104CE0
    ctx->pc = 0x122294u;
    SET_GPR_U32(ctx, 31, 0x12229Cu);
    ctx->pc = 0x122298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122294u;
    // 0x122298: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CE0u, 0x122294u, 0x12229Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12229Cu;
label_12229c:
    // 0x12229c: 0x5050fdc9  beql        $v0, $s0, . + 4 + (-0x237 << 2)
    ctx->pc = 0x12229Cu;
    {
        const bool branch_taken_0x12229c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x12229c) {
            ctx->pc = 0x1222A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12229Cu;
            // 0x1222a0: 0x922f0038  lbu         $t7, 0x38($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1219C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1219c4;
        }
    }
    ctx->pc = 0x1222A4u;
    // 0x1222a4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1222A4u;
    SET_GPR_U32(ctx, 31, 0x1222ACu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1222A4u, 0x1222ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1222ACu;
label_1222ac:
    // 0x1222ac: 0xc041338  jal         func_104CE0
    ctx->pc = 0x1222ACu;
    SET_GPR_U32(ctx, 31, 0x1222B4u);
    ctx->pc = 0x1222B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1222ACu;
    // 0x1222b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CE0u, 0x1222ACu, 0x1222B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1222B4u;
label_1222b4:
    // 0x1222b4: 0x5050fdc3  beql        $v0, $s0, . + 4 + (-0x23D << 2)
    ctx->pc = 0x1222B4u;
    {
        const bool branch_taken_0x1222b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x1222b4) {
            ctx->pc = 0x1222B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1222B4u;
            // 0x1222b8: 0x922f0038  lbu         $t7, 0x38($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1219C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1219c4;
        }
    }
    ctx->pc = 0x1222BCu;
    // 0x1222bc: 0x1000fdba  b           . + 4 + (-0x246 << 2)
    ctx->pc = 0x1222BCu;
    {
        const bool branch_taken_0x1222bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1222bc) {
            ctx->pc = 0x1219A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1219a8;
        }
    }
    ctx->pc = 0x1222C4u;
    // 0x1222c4: 0x0  nop
    ctx->pc = 0x1222c4u;
    // NOP
label_1222c8:
    // 0x1222c8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1222C8u;
    SET_GPR_U32(ctx, 31, 0x1222D0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1222C8u, 0x1222D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1222D0u;
label_1222d0:
    // 0x1222d0: 0xc0410de  jal         func_104378
    ctx->pc = 0x1222D0u;
    SET_GPR_U32(ctx, 31, 0x1222D8u);
    ctx->pc = 0x1222D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1222D0u;
    // 0x1222d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104378u, 0x1222D0u, 0x1222D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1222D8u;
label_1222d8:
    // 0x1222d8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1222D8u;
    SET_GPR_U32(ctx, 31, 0x1222E0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1222D8u, 0x1222E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1222E0u;
label_1222e0:
    // 0x1222e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1222e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1222e4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1222e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1222e8: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x1222E8u;
    SET_GPR_U32(ctx, 31, 0x1222F0u);
    ctx->pc = 0x1222ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1222E8u;
    // 0x1222ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x1222E8u, 0x1222F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1222F0u;
label_1222f0:
    // 0x1222f0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1222F0u;
    SET_GPR_U32(ctx, 31, 0x1222F8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1222F0u, 0x1222F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1222F8u;
label_1222f8:
    // 0x1222f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1222f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1222fc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1222fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x122300: 0xc0412e6  jal         func_104B98
    ctx->pc = 0x122300u;
    SET_GPR_U32(ctx, 31, 0x122308u);
    ctx->pc = 0x122304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122300u;
    // 0x122304: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B98u, 0x122300u, 0x122308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122308u;
label_122308:
    // 0x122308: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x122308u;
    SET_GPR_U32(ctx, 31, 0x122310u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x122308u, 0x122310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122310u;
label_122310:
    // 0x122310: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x122310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122314: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x122314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x122318: 0xc04132c  jal         func_104CB0
    ctx->pc = 0x122318u;
    SET_GPR_U32(ctx, 31, 0x122320u);
    ctx->pc = 0x12231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122318u;
    // 0x12231c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CB0u, 0x122318u, 0x122320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122320u;
label_122320:
    // 0x122320: 0x1000fd06  b           . + 4 + (-0x2FA << 2)
    ctx->pc = 0x122320u;
    {
        const bool branch_taken_0x122320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122320u;
        // 0x122324: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122320) {
            ctx->pc = 0x12173Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12173c;
        }
    }
    ctx->pc = 0x122328u;
label_122328:
    // 0x122328: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x122328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12232c: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x12232Cu;
    SET_GPR_U32(ctx, 31, 0x122334u);
    ctx->pc = 0x122330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12232Cu;
    // 0x122330: 0x240403e8  addiu       $a0, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x12232Cu, 0x122334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122334u;
label_122334:
    // 0x122334: 0xc044828  jal         func_1120A0
    ctx->pc = 0x122334u;
    SET_GPR_U32(ctx, 31, 0x12233Cu);
    ctx->pc = 0x122338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122334u;
    // 0x122338: 0x8fa400a0  lw          $a0, 0xA0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1120A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1120A0u, 0x122334u, 0x12233Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12233Cu;
label_12233c:
    // 0x12233c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12233cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x122340: 0x18400047  blez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x122340u;
    {
        const bool branch_taken_0x122340 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x122344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122340u;
        // 0x122344: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122340) {
            ctx->pc = 0x122460u;
            goto label_122460;
        }
    }
    ctx->pc = 0x122348u;
    // 0x122348: 0x3c100038  lui         $s0, 0x38
    ctx->pc = 0x122348u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)56 << 16));
    // 0x12234c: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x12234cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x122350: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x122350u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122354: 0x200c02d  daddu       $t8, $s0, $zero
    ctx->pc = 0x122354u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122358: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x122358u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12235c: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x12235cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x122360: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x122360u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122364: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x122364u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x122368: 0x24190130  addiu       $t9, $zero, 0x130
    ctx->pc = 0x122368u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
    // 0x12236c: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x12236cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122370: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x122370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122374: 0x262c0028  addiu       $t4, $s1, 0x28
    ctx->pc = 0x122374u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x122378: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x122378u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12237c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12237cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122380: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x122380u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122384: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x122384u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122388: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x122388u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12238c:
    // 0x12238c: 0x8d8dfff0  lw          $t5, -0x10($t4)
    ctx->pc = 0x12238cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967280)));
    // 0x122390: 0x15b40068  bne         $t5, $s4, . + 4 + (0x68 << 2)
    ctx->pc = 0x122390u;
    {
        const bool branch_taken_0x122390 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 20));
        ctx->pc = 0x122394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122390u;
        // 0x122394: 0x8e0ea080  lw          $t6, -0x5F80($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294942848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122390) {
            ctx->pc = 0x122534u;
            goto label_122534;
        }
    }
    ctx->pc = 0x122398u;
    // 0x122398: 0x8f0ea080  lw          $t6, -0x5F80($t8)
    ctx->pc = 0x122398u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4294942848)));
    // 0x12239c: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x12239cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x1223a0: 0x25ef0020  addiu       $t7, $t7, 0x20
    ctx->pc = 0x1223a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x1223a4: 0x8ded0020  lw          $t5, 0x20($t7)
    ctx->pc = 0x1223a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x1223a8: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x1223a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1223ac: 0xef7821  addu        $t7, $a3, $t7
    ctx->pc = 0x1223acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 15)));
    // 0x1223b0: 0xadee00c4  sw          $t6, 0xC4($t7)
    ctx->pc = 0x1223b0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 196), GPR_U32(ctx, 14));
label_1223b4:
    // 0x1223b4: 0x8d8dfff8  lw          $t5, -0x8($t4)
    ctx->pc = 0x1223b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967288)));
    // 0x1223b8: 0x15b3005a  bne         $t5, $s3, . + 4 + (0x5A << 2)
    ctx->pc = 0x1223B8u;
    {
        const bool branch_taken_0x1223b8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 19));
        ctx->pc = 0x1223BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1223B8u;
        // 0x1223bc: 0x8c6ea080  lw          $t6, -0x5F80($v1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294942848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1223b8) {
            ctx->pc = 0x122524u;
            goto label_122524;
        }
    }
    ctx->pc = 0x1223C0u;
    // 0x1223c0: 0x8eeea080  lw          $t6, -0x5F80($s7)
    ctx->pc = 0x1223c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294942848)));
    // 0x1223c4: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x1223c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x1223c8: 0x1e67821  addu        $t7, $t7, $a2
    ctx->pc = 0x1223c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x1223cc: 0xade000e8  sw          $zero, 0xE8($t7)
    ctx->pc = 0x1223ccu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 232), GPR_U32(ctx, 0));
label_1223d0:
    // 0x1223d0: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x1223d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1223d4: 0x15b2004f  bne         $t5, $s2, . + 4 + (0x4F << 2)
    ctx->pc = 0x1223D4u;
    {
        const bool branch_taken_0x1223d4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 18));
        ctx->pc = 0x1223D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1223D4u;
        // 0x1223d8: 0x8eaea080  lw          $t6, -0x5F80($s5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294942848)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1223d4) {
            ctx->pc = 0x122514u;
            goto label_122514;
        }
    }
    ctx->pc = 0x1223DCu;
    // 0x1223dc: 0x8ecfa080  lw          $t7, -0x5F80($s6)
    ctx->pc = 0x1223dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294942848)));
    // 0x1223e0: 0x8dee0040  lw          $t6, 0x40($t7)
    ctx->pc = 0x1223e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x1223e4: 0x25ce0020  addiu       $t6, $t6, 0x20
    ctx->pc = 0x1223e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
    // 0x1223e8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1223e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1223ec: 0xae7021  addu        $t6, $a1, $t6
    ctx->pc = 0x1223ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x1223f0: 0x8dcd00c4  lw          $t5, 0xC4($t6)
    ctx->pc = 0x1223f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 196)));
    // 0x1223f4: 0x25c400cc  addiu       $a0, $t6, 0xCC
    ctx->pc = 0x1223f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 204));
    // 0x1223f8: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x1223f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1223fc: 0x51c00008  beql        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1223FCu;
    {
        const bool branch_taken_0x1223fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1223fc) {
            ctx->pc = 0x122400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1223FCu;
            // 0x122400: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122420u;
            goto label_122420;
        }
    }
    ctx->pc = 0x122404u;
    // 0x122404: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x122404u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x122408: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x122408u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x12240c: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x12240Cu;
    {
        const bool branch_taken_0x12240c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x12240c) {
            ctx->pc = 0x122410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12240Cu;
            // 0x122410: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x122420u;
            goto label_122420;
        }
    }
    ctx->pc = 0x122414u;
    // 0x122414: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x122414u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x122418: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x122418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x12241c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x12241cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_122420:
    // 0x122420: 0x11c0003a  beqz        $t6, . + 4 + (0x3A << 2)
    ctx->pc = 0x122420u;
    {
        const bool branch_taken_0x122420 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x122424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122420u;
        // 0x122424: 0x1b97818  mult        $t7, $t5, $t9 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 25); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x122420) {
            ctx->pc = 0x12250Cu;
            goto label_12250c;
        }
    }
    ctx->pc = 0x122428u;
    // 0x122428: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x122428u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x12242c: 0x25ee0008  addiu       $t6, $t7, 0x8
    ctx->pc = 0x12242cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_122430:
    // 0x122430: 0x8dcf0088  lw          $t7, 0x88($t6)
    ctx->pc = 0x122430u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 136)));
    // 0x122434: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x122434u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_122438:
    // 0x122438: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x122438u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x12243c: 0x24a5053c  addiu       $a1, $a1, 0x53C
    ctx->pc = 0x12243cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1340));
    // 0x122440: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x122440u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x122444: 0x2529053c  addiu       $t1, $t1, 0x53C
    ctx->pc = 0x122444u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1340));
    // 0x122448: 0x24c6053c  addiu       $a2, $a2, 0x53C
    ctx->pc = 0x122448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1340));
    // 0x12244c: 0x254a053c  addiu       $t2, $t2, 0x53C
    ctx->pc = 0x12244cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1340));
    // 0x122450: 0x24e7053c  addiu       $a3, $a3, 0x53C
    ctx->pc = 0x122450u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1340));
    // 0x122454: 0x102782a  slt         $t7, $t0, $v0
    ctx->pc = 0x122454u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x122458: 0x15e0ffcc  bnez        $t7, . + 4 + (-0x34 << 2)
    ctx->pc = 0x122458u;
    {
        const bool branch_taken_0x122458 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122458u;
        // 0x12245c: 0x256b053c  addiu       $t3, $t3, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122458) {
            ctx->pc = 0x12238Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12238c;
        }
    }
    ctx->pc = 0x122460u;
label_122460:
    // 0x122460: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x122460u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x122464: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x122464u;
    SET_GPR_U32(ctx, 31, 0x12246Cu);
    ctx->pc = 0x122468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122464u;
    // 0x122468: 0x24847d48  addiu       $a0, $a0, 0x7D48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x122464u, 0x12246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12246Cu;
label_12246c:
    // 0x12246c: 0x8fae00a0  lw          $t6, 0xA0($sp)
    ctx->pc = 0x12246cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x122470: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x122470u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x122474: 0x24847d80  addiu       $a0, $a0, 0x7D80
    ctx->pc = 0x122474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32128));
    // 0x122478: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x122478u;
    SET_GPR_U32(ctx, 31, 0x122480u);
    ctx->pc = 0x12247Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122478u;
    // 0x12247c: 0x8dc500c4  lw          $a1, 0xC4($t6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 196)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x122478u, 0x122480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122480u;
label_122480:
    // 0x122480: 0x8faf00a0  lw          $t7, 0xA0($sp)
    ctx->pc = 0x122480u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x122484: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x122484u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x122488: 0x24847da0  addiu       $a0, $a0, 0x7DA0
    ctx->pc = 0x122488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32160));
    // 0x12248c: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x12248Cu;
    SET_GPR_U32(ctx, 31, 0x122494u);
    ctx->pc = 0x122490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12248Cu;
    // 0x122490: 0x8de500c8  lw          $a1, 0xC8($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x12248Cu, 0x122494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122494u;
label_122494:
    // 0x122494: 0x8fae00a0  lw          $t6, 0xA0($sp)
    ctx->pc = 0x122494u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x122498: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x122498u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x12249c: 0x24847dc0  addiu       $a0, $a0, 0x7DC0
    ctx->pc = 0x12249cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32192));
    // 0x1224a0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1224A0u;
    SET_GPR_U32(ctx, 31, 0x1224A8u);
    ctx->pc = 0x1224A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1224A0u;
    // 0x1224a4: 0x8dc500cc  lw          $a1, 0xCC($t6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 204)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1224A0u, 0x1224A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1224A8u;
label_1224a8:
    // 0x1224a8: 0x8faf00a0  lw          $t7, 0xA0($sp)
    ctx->pc = 0x1224a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1224ac: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1224acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1224b0: 0x24847de0  addiu       $a0, $a0, 0x7DE0
    ctx->pc = 0x1224b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32224));
    // 0x1224b4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1224B4u;
    SET_GPR_U32(ctx, 31, 0x1224BCu);
    ctx->pc = 0x1224B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1224B4u;
    // 0x1224b8: 0x8de50600  lw          $a1, 0x600($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1224B4u, 0x1224BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1224BCu;
label_1224bc:
    // 0x1224bc: 0x8fae00a0  lw          $t6, 0xA0($sp)
    ctx->pc = 0x1224bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1224c0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1224c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1224c4: 0x24847e00  addiu       $a0, $a0, 0x7E00
    ctx->pc = 0x1224c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32256));
    // 0x1224c8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1224C8u;
    SET_GPR_U32(ctx, 31, 0x1224D0u);
    ctx->pc = 0x1224CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1224C8u;
    // 0x1224cc: 0x8dc50604  lw          $a1, 0x604($t6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 1540)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1224C8u, 0x1224D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1224D0u;
label_1224d0:
    // 0x1224d0: 0x8faf00a0  lw          $t7, 0xA0($sp)
    ctx->pc = 0x1224d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1224d4: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1224d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1224d8: 0x24847e20  addiu       $a0, $a0, 0x7E20
    ctx->pc = 0x1224d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32288));
    // 0x1224dc: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1224DCu;
    SET_GPR_U32(ctx, 31, 0x1224E4u);
    ctx->pc = 0x1224E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1224DCu;
    // 0x1224e0: 0x8de50608  lw          $a1, 0x608($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1544)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1224DCu, 0x1224E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1224E4u;
label_1224e4:
    // 0x1224e4: 0xc05064e  jal         func_141938
    ctx->pc = 0x1224E4u;
    SET_GPR_U32(ctx, 31, 0x1224ECu);
    ctx->pc = 0x141938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141938u, 0x1224E4u, 0x1224ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1224ECu;
label_1224ec:
    // 0x1224ec: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x1224ECu;
    SET_GPR_U32(ctx, 31, 0x1224F4u);
    ctx->pc = 0x1224F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1224ECu;
    // 0x1224f0: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x1224ECu, 0x1224F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1224F4u;
label_1224f4:
    // 0x1224f4: 0x8c4d0040  lw          $t5, 0x40($v0)
    ctx->pc = 0x1224f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1224f8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1224f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1224fc: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x1224fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x122500: 0xa1af0010  sb          $t7, 0x10($t5)
    ctx->pc = 0x122500u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 16), (uint8_t)GPR_U32(ctx, 15));
label_122504:
    // 0x122504: 0x1000fc8e  b           . + 4 + (-0x372 << 2)
    ctx->pc = 0x122504u;
    {
        const bool branch_taken_0x122504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122504u;
        // 0x122508: 0xae2e0000  sw          $t6, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122504) {
            ctx->pc = 0x121740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121740;
        }
    }
    ctx->pc = 0x12250Cu;
label_12250c:
    // 0x12250c: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x12250Cu;
    {
        const bool branch_taken_0x12250c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12250Cu;
        // 0x122510: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12250c) {
            ctx->pc = 0x122430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122430;
        }
    }
    ctx->pc = 0x122514u;
label_122514:
    // 0x122514: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x122514u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x122518: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x122518u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x12251c: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x12251Cu;
    {
        const bool branch_taken_0x12251c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12251Cu;
        // 0x122520: 0xaded00ec  sw          $t5, 0xEC($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 236), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12251c) {
            ctx->pc = 0x122438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122438;
        }
    }
    ctx->pc = 0x122524u;
label_122524:
    // 0x122524: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x122524u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x122528: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x122528u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x12252c: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x12252Cu;
    {
        const bool branch_taken_0x12252c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12252Cu;
        // 0x122530: 0xaded00e8  sw          $t5, 0xE8($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 232), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12252c) {
            ctx->pc = 0x1223D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1223d0;
        }
    }
    ctx->pc = 0x122534u;
label_122534:
    // 0x122534: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x122534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x122538: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x122538u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x12253c: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x12253Cu;
    {
        const bool branch_taken_0x12253c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12253Cu;
        // 0x122540: 0xaded00e4  sw          $t5, 0xE4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 228), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12253c) {
            ctx->pc = 0x1223B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1223b4;
        }
    }
    ctx->pc = 0x122544u;
label_122544:
    // 0x122544: 0xc04b75e  jal         func_12DD78
    ctx->pc = 0x122544u;
    SET_GPR_U32(ctx, 31, 0x12254Cu);
    ctx->pc = 0x122548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122544u;
    // 0x122548: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD78u, 0x122544u, 0x12254Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12254Cu;
label_12254c:
    // 0x12254c: 0x5440fc7d  bnel        $v0, $zero, . + 4 + (-0x383 << 2)
    ctx->pc = 0x12254Cu;
    {
        const bool branch_taken_0x12254c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12254c) {
            ctx->pc = 0x122550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12254Cu;
            // 0x122550: 0x9222000d  lbu         $v0, 0xD($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121744u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_121744;
        }
    }
    ctx->pc = 0x122554u;
    // 0x122554: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x122554u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x122558: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x122558u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x12255c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x12255Cu;
    {
        const bool branch_taken_0x12255c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12255Cu;
        // 0x122560: 0xa22f000d  sb          $t7, 0xD($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12255c) {
            ctx->pc = 0x122504u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_122504;
        }
    }
    ctx->pc = 0x122564u;
label_122564:
    // 0x122564: 0x26a40084  addiu       $a0, $s5, 0x84
    ctx->pc = 0x122564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 132));
    // 0x122568: 0x1000fc13  b           . + 4 + (-0x3ED << 2)
    ctx->pc = 0x122568u;
    {
        const bool branch_taken_0x122568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122568u;
        // 0x12256c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122568) {
            ctx->pc = 0x1215B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1215b8;
        }
    }
    ctx->pc = 0x122570u;
label_122570:
    // 0x122570: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x122570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122574: 0x1000fbcc  b           . + 4 + (-0x434 << 2)
    ctx->pc = 0x122574u;
    {
        const bool branch_taken_0x122574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x122578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122574u;
        // 0x122578: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122574) {
            ctx->pc = 0x1214A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1214a8;
        }
    }
    ctx->pc = 0x12257Cu;
    // 0x12257c: 0x0  nop
    ctx->pc = 0x12257cu;
    // NOP
    ctx->pc = 0x122580u;
}
