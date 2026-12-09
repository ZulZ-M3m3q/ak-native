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

// Function: sub_0022FF48
// Address: 0x22ff48 - 0x2303d0
void sub_0022FF48_0x22ff48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022FF48_0x22ff48");
#endif

    switch (ctx->pc) {
        case 0x22ff48u: goto label_22ff48;
        case 0x22ff4cu: goto label_22ff4c;
        case 0x22ff50u: goto label_22ff50;
        case 0x22ff54u: goto label_22ff54;
        case 0x22ff58u: goto label_22ff58;
        case 0x22ff5cu: goto label_22ff5c;
        case 0x22ff60u: goto label_22ff60;
        case 0x22ff64u: goto label_22ff64;
        case 0x22ff68u: goto label_22ff68;
        case 0x22ff6cu: goto label_22ff6c;
        case 0x22ff70u: goto label_22ff70;
        case 0x22ff74u: goto label_22ff74;
        case 0x22ff78u: goto label_22ff78;
        case 0x22ff7cu: goto label_22ff7c;
        case 0x22ff80u: goto label_22ff80;
        case 0x22ff84u: goto label_22ff84;
        case 0x22ff88u: goto label_22ff88;
        case 0x22ff8cu: goto label_22ff8c;
        case 0x22ff90u: goto label_22ff90;
        case 0x22ff94u: goto label_22ff94;
        case 0x22ff98u: goto label_22ff98;
        case 0x22ff9cu: goto label_22ff9c;
        case 0x22ffa0u: goto label_22ffa0;
        case 0x22ffa4u: goto label_22ffa4;
        case 0x22ffa8u: goto label_22ffa8;
        case 0x22ffacu: goto label_22ffac;
        case 0x22ffb0u: goto label_22ffb0;
        case 0x22ffb4u: goto label_22ffb4;
        case 0x22ffb8u: goto label_22ffb8;
        case 0x22ffbcu: goto label_22ffbc;
        case 0x22ffc0u: goto label_22ffc0;
        case 0x22ffc4u: goto label_22ffc4;
        case 0x22ffc8u: goto label_22ffc8;
        case 0x22ffccu: goto label_22ffcc;
        case 0x22ffd0u: goto label_22ffd0;
        case 0x22ffd4u: goto label_22ffd4;
        case 0x22ffd8u: goto label_22ffd8;
        case 0x22ffdcu: goto label_22ffdc;
        case 0x22ffe0u: goto label_22ffe0;
        case 0x22ffe4u: goto label_22ffe4;
        case 0x22ffe8u: goto label_22ffe8;
        case 0x22ffecu: goto label_22ffec;
        case 0x22fff0u: goto label_22fff0;
        case 0x22fff4u: goto label_22fff4;
        case 0x22fff8u: goto label_22fff8;
        case 0x22fffcu: goto label_22fffc;
        case 0x230000u: goto label_230000;
        case 0x230004u: goto label_230004;
        case 0x230008u: goto label_230008;
        case 0x23000cu: goto label_23000c;
        case 0x230010u: goto label_230010;
        case 0x230014u: goto label_230014;
        case 0x230018u: goto label_230018;
        case 0x23001cu: goto label_23001c;
        case 0x230020u: goto label_230020;
        case 0x230024u: goto label_230024;
        case 0x230028u: goto label_230028;
        case 0x23002cu: goto label_23002c;
        case 0x230030u: goto label_230030;
        case 0x230034u: goto label_230034;
        case 0x230038u: goto label_230038;
        case 0x23003cu: goto label_23003c;
        case 0x230040u: goto label_230040;
        case 0x230044u: goto label_230044;
        case 0x230048u: goto label_230048;
        case 0x23004cu: goto label_23004c;
        case 0x230050u: goto label_230050;
        case 0x230054u: goto label_230054;
        case 0x230058u: goto label_230058;
        case 0x23005cu: goto label_23005c;
        case 0x230060u: goto label_230060;
        case 0x230064u: goto label_230064;
        case 0x230068u: goto label_230068;
        case 0x23006cu: goto label_23006c;
        case 0x230070u: goto label_230070;
        case 0x230074u: goto label_230074;
        case 0x230078u: goto label_230078;
        case 0x23007cu: goto label_23007c;
        case 0x230080u: goto label_230080;
        case 0x230084u: goto label_230084;
        case 0x230088u: goto label_230088;
        case 0x23008cu: goto label_23008c;
        case 0x230090u: goto label_230090;
        case 0x230094u: goto label_230094;
        case 0x230098u: goto label_230098;
        case 0x23009cu: goto label_23009c;
        case 0x2300a0u: goto label_2300a0;
        case 0x2300a4u: goto label_2300a4;
        case 0x2300a8u: goto label_2300a8;
        case 0x2300acu: goto label_2300ac;
        case 0x2300b0u: goto label_2300b0;
        case 0x2300b4u: goto label_2300b4;
        case 0x2300b8u: goto label_2300b8;
        case 0x2300bcu: goto label_2300bc;
        case 0x2300c0u: goto label_2300c0;
        case 0x2300c4u: goto label_2300c4;
        case 0x2300c8u: goto label_2300c8;
        case 0x2300ccu: goto label_2300cc;
        case 0x2300d0u: goto label_2300d0;
        case 0x2300d4u: goto label_2300d4;
        case 0x2300d8u: goto label_2300d8;
        case 0x2300dcu: goto label_2300dc;
        case 0x2300e0u: goto label_2300e0;
        case 0x2300e4u: goto label_2300e4;
        case 0x2300e8u: goto label_2300e8;
        case 0x2300ecu: goto label_2300ec;
        case 0x2300f0u: goto label_2300f0;
        case 0x2300f4u: goto label_2300f4;
        case 0x2300f8u: goto label_2300f8;
        case 0x2300fcu: goto label_2300fc;
        case 0x230100u: goto label_230100;
        case 0x230104u: goto label_230104;
        case 0x230108u: goto label_230108;
        case 0x23010cu: goto label_23010c;
        case 0x230110u: goto label_230110;
        case 0x230114u: goto label_230114;
        case 0x230118u: goto label_230118;
        case 0x23011cu: goto label_23011c;
        case 0x230120u: goto label_230120;
        case 0x230124u: goto label_230124;
        case 0x230128u: goto label_230128;
        case 0x23012cu: goto label_23012c;
        case 0x230130u: goto label_230130;
        case 0x230134u: goto label_230134;
        case 0x230138u: goto label_230138;
        case 0x23013cu: goto label_23013c;
        case 0x230140u: goto label_230140;
        case 0x230144u: goto label_230144;
        case 0x230148u: goto label_230148;
        case 0x23014cu: goto label_23014c;
        case 0x230150u: goto label_230150;
        case 0x230154u: goto label_230154;
        case 0x230158u: goto label_230158;
        case 0x23015cu: goto label_23015c;
        case 0x230160u: goto label_230160;
        case 0x230164u: goto label_230164;
        case 0x230168u: goto label_230168;
        case 0x23016cu: goto label_23016c;
        case 0x230170u: goto label_230170;
        case 0x230174u: goto label_230174;
        case 0x230178u: goto label_230178;
        case 0x23017cu: goto label_23017c;
        case 0x230180u: goto label_230180;
        case 0x230184u: goto label_230184;
        case 0x230188u: goto label_230188;
        case 0x23018cu: goto label_23018c;
        case 0x230190u: goto label_230190;
        case 0x230194u: goto label_230194;
        case 0x230198u: goto label_230198;
        case 0x23019cu: goto label_23019c;
        case 0x2301a0u: goto label_2301a0;
        case 0x2301a4u: goto label_2301a4;
        case 0x2301a8u: goto label_2301a8;
        case 0x2301acu: goto label_2301ac;
        case 0x2301b0u: goto label_2301b0;
        case 0x2301b4u: goto label_2301b4;
        case 0x2301b8u: goto label_2301b8;
        case 0x2301bcu: goto label_2301bc;
        case 0x2301c0u: goto label_2301c0;
        case 0x2301c4u: goto label_2301c4;
        case 0x2301c8u: goto label_2301c8;
        case 0x2301ccu: goto label_2301cc;
        case 0x2301d0u: goto label_2301d0;
        case 0x2301d4u: goto label_2301d4;
        case 0x2301d8u: goto label_2301d8;
        case 0x2301dcu: goto label_2301dc;
        case 0x2301e0u: goto label_2301e0;
        case 0x2301e4u: goto label_2301e4;
        case 0x2301e8u: goto label_2301e8;
        case 0x2301ecu: goto label_2301ec;
        case 0x2301f0u: goto label_2301f0;
        case 0x2301f4u: goto label_2301f4;
        case 0x2301f8u: goto label_2301f8;
        case 0x2301fcu: goto label_2301fc;
        case 0x230200u: goto label_230200;
        case 0x230204u: goto label_230204;
        case 0x230208u: goto label_230208;
        case 0x23020cu: goto label_23020c;
        case 0x230210u: goto label_230210;
        case 0x230214u: goto label_230214;
        case 0x230218u: goto label_230218;
        case 0x23021cu: goto label_23021c;
        case 0x230220u: goto label_230220;
        case 0x230224u: goto label_230224;
        case 0x230228u: goto label_230228;
        case 0x23022cu: goto label_23022c;
        case 0x230230u: goto label_230230;
        case 0x230234u: goto label_230234;
        case 0x230238u: goto label_230238;
        case 0x23023cu: goto label_23023c;
        case 0x230240u: goto label_230240;
        case 0x230244u: goto label_230244;
        case 0x230248u: goto label_230248;
        case 0x23024cu: goto label_23024c;
        case 0x230250u: goto label_230250;
        case 0x230254u: goto label_230254;
        case 0x230258u: goto label_230258;
        case 0x23025cu: goto label_23025c;
        case 0x230260u: goto label_230260;
        case 0x230264u: goto label_230264;
        case 0x230268u: goto label_230268;
        case 0x23026cu: goto label_23026c;
        case 0x230270u: goto label_230270;
        case 0x230274u: goto label_230274;
        case 0x230278u: goto label_230278;
        case 0x23027cu: goto label_23027c;
        case 0x230280u: goto label_230280;
        case 0x230284u: goto label_230284;
        case 0x230288u: goto label_230288;
        case 0x23028cu: goto label_23028c;
        case 0x230290u: goto label_230290;
        case 0x230294u: goto label_230294;
        case 0x230298u: goto label_230298;
        case 0x23029cu: goto label_23029c;
        case 0x2302a0u: goto label_2302a0;
        case 0x2302a4u: goto label_2302a4;
        case 0x2302a8u: goto label_2302a8;
        case 0x2302acu: goto label_2302ac;
        case 0x2302b0u: goto label_2302b0;
        case 0x2302b4u: goto label_2302b4;
        case 0x2302b8u: goto label_2302b8;
        case 0x2302bcu: goto label_2302bc;
        case 0x2302c0u: goto label_2302c0;
        case 0x2302c4u: goto label_2302c4;
        case 0x2302c8u: goto label_2302c8;
        case 0x2302ccu: goto label_2302cc;
        case 0x2302d0u: goto label_2302d0;
        case 0x2302d4u: goto label_2302d4;
        case 0x2302d8u: goto label_2302d8;
        case 0x2302dcu: goto label_2302dc;
        case 0x2302e0u: goto label_2302e0;
        case 0x2302e4u: goto label_2302e4;
        case 0x2302e8u: goto label_2302e8;
        case 0x2302ecu: goto label_2302ec;
        case 0x2302f0u: goto label_2302f0;
        case 0x2302f4u: goto label_2302f4;
        case 0x2302f8u: goto label_2302f8;
        case 0x2302fcu: goto label_2302fc;
        case 0x230300u: goto label_230300;
        case 0x230304u: goto label_230304;
        case 0x230308u: goto label_230308;
        case 0x23030cu: goto label_23030c;
        case 0x230310u: goto label_230310;
        case 0x230314u: goto label_230314;
        case 0x230318u: goto label_230318;
        case 0x23031cu: goto label_23031c;
        case 0x230320u: goto label_230320;
        case 0x230324u: goto label_230324;
        case 0x230328u: goto label_230328;
        case 0x23032cu: goto label_23032c;
        case 0x230330u: goto label_230330;
        case 0x230334u: goto label_230334;
        case 0x230338u: goto label_230338;
        case 0x23033cu: goto label_23033c;
        case 0x230340u: goto label_230340;
        case 0x230344u: goto label_230344;
        case 0x230348u: goto label_230348;
        case 0x23034cu: goto label_23034c;
        case 0x230350u: goto label_230350;
        case 0x230354u: goto label_230354;
        case 0x230358u: goto label_230358;
        case 0x23035cu: goto label_23035c;
        case 0x230360u: goto label_230360;
        case 0x230364u: goto label_230364;
        case 0x230368u: goto label_230368;
        case 0x23036cu: goto label_23036c;
        case 0x230370u: goto label_230370;
        case 0x230374u: goto label_230374;
        case 0x230378u: goto label_230378;
        case 0x23037cu: goto label_23037c;
        case 0x230380u: goto label_230380;
        case 0x230384u: goto label_230384;
        case 0x230388u: goto label_230388;
        case 0x23038cu: goto label_23038c;
        case 0x230390u: goto label_230390;
        case 0x230394u: goto label_230394;
        case 0x230398u: goto label_230398;
        case 0x23039cu: goto label_23039c;
        case 0x2303a0u: goto label_2303a0;
        case 0x2303a4u: goto label_2303a4;
        case 0x2303a8u: goto label_2303a8;
        case 0x2303acu: goto label_2303ac;
        case 0x2303b0u: goto label_2303b0;
        case 0x2303b4u: goto label_2303b4;
        case 0x2303b8u: goto label_2303b8;
        case 0x2303bcu: goto label_2303bc;
        case 0x2303c0u: goto label_2303c0;
        case 0x2303c4u: goto label_2303c4;
        case 0x2303c8u: goto label_2303c8;
        case 0x2303ccu: goto label_2303cc;
        default: break;
    }

    ctx->pc = 0x22ff48u;

label_22ff48:
    // 0x22ff48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22ff48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_22ff4c:
    // 0x22ff4c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x22ff4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_22ff50:
    // 0x22ff50: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x22ff50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_22ff54:
    // 0x22ff54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22ff54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_22ff58:
    // 0x22ff58: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x22ff58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_22ff5c:
    // 0x22ff5c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x22ff5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_22ff60:
    // 0x22ff60: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x22ff60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_22ff64:
    // 0x22ff64: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x22ff64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_22ff68:
    // 0x22ff68: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x22ff68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_22ff6c:
    // 0x22ff6c: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x22ff6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
label_22ff70:
    // 0x22ff70: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x22ff70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_22ff74:
    // 0x22ff74: 0x8c8f0148  lw          $t7, 0x148($a0)
    ctx->pc = 0x22ff74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 328)));
label_22ff78:
    // 0x22ff78: 0x11e000c5  beqz        $t7, . + 4 + (0xC5 << 2)
label_22ff7c:
    if (ctx->pc == 0x22FF7Cu) {
        ctx->pc = 0x22FF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF78u;
        // 0x22ff7c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FF80u;
        goto label_22ff80;
    }
    ctx->pc = 0x22FF78u;
    {
        const bool branch_taken_0x22ff78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF78u;
        // 0x22ff7c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ff78) {
            ctx->pc = 0x230290u;
            goto label_230290;
        }
    }
    ctx->pc = 0x22FF80u;
label_22ff80:
    // 0x22ff80: 0x10a000d3  beqz        $a1, . + 4 + (0xD3 << 2)
label_22ff84:
    if (ctx->pc == 0x22FF84u) {
        ctx->pc = 0x22FF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF80u;
        // 0x22ff84: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FF88u;
        goto label_22ff88;
    }
    ctx->pc = 0x22FF80u;
    {
        const bool branch_taken_0x22ff80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF80u;
        // 0x22ff84: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ff80) {
            ctx->pc = 0x2302D0u;
            goto label_2302d0;
        }
    }
    ctx->pc = 0x22FF88u;
label_22ff88:
    // 0x22ff88: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22ff88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22ff8c:
    // 0x22ff8c: 0x25e5fffc  addiu       $a1, $t7, -0x4
    ctx->pc = 0x22ff8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
label_22ff90:
    // 0x22ff90: 0x13a50004  beq         $sp, $a1, . + 4 + (0x4 << 2)
label_22ff94:
    if (ctx->pc == 0x22FF94u) {
        ctx->pc = 0x22FF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF90u;
        // 0x22ff94: 0x26320138  addiu       $s2, $s1, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FF98u;
        goto label_22ff98;
    }
    ctx->pc = 0x22FF90u;
    {
        const bool branch_taken_0x22ff90 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 5));
        ctx->pc = 0x22FF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF90u;
        // 0x22ff94: 0x26320138  addiu       $s2, $s1, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ff90) {
            ctx->pc = 0x22FFA4u;
            goto label_22ffa4;
        }
    }
    ctx->pc = 0x22FF98u;
label_22ff98:
    // 0x22ff98: 0xc089e34  jal         func_2278D0
label_22ff9c:
    if (ctx->pc == 0x22FF9Cu) {
        ctx->pc = 0x22FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FF98u;
        // 0x22ff9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FFA0u;
        goto label_22ffa0;
    }
    ctx->pc = 0x22FF98u;
    SET_GPR_U32(ctx, 31, 0x22FFA0u);
    ctx->pc = 0x22FF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FF98u;
    // 0x22ff9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22FF98u, 0x22FFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FFA0u;
label_22ffa0:
    // 0x22ffa0: 0x26320138  addiu       $s2, $s1, 0x138
    ctx->pc = 0x22ffa0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
label_22ffa4:
    // 0x22ffa4: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x22ffa4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22ffa8:
    // 0x22ffa8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22ffa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_22ffac:
    // 0x22ffac: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22ffacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22ffb0:
    // 0x22ffb0: 0xc08eed0  jal         func_23BB40
label_22ffb4:
    if (ctx->pc == 0x22FFB4u) {
        ctx->pc = 0x22FFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FFB0u;
        // 0x22ffb4: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FFB8u;
        goto label_22ffb8;
    }
    ctx->pc = 0x22FFB0u;
    SET_GPR_U32(ctx, 31, 0x22FFB8u);
    ctx->pc = 0x22FFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FFB0u;
    // 0x22ffb4: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22FFB0u, 0x22FFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FFB8u;
label_22ffb8:
    // 0x22ffb8: 0x8e2f0148  lw          $t7, 0x148($s1)
    ctx->pc = 0x22ffb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 328)));
label_22ffbc:
    // 0x22ffbc: 0x8e2e013c  lw          $t6, 0x13C($s1)
    ctx->pc = 0x22ffbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 316)));
label_22ffc0:
    // 0x22ffc0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x22ffc0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_22ffc4:
    // 0x22ffc4: 0x1cfa021  addu        $s4, $t6, $t7
    ctx->pc = 0x22ffc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_22ffc8:
    // 0x22ffc8: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x22ffc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_22ffcc:
    // 0x22ffcc: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_22ffd0:
    if (ctx->pc == 0x22FFD0u) {
        ctx->pc = 0x22FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FFCCu;
        // 0x22ffd0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FFD4u;
        goto label_22ffd4;
    }
    ctx->pc = 0x22FFCCu;
    {
        const bool branch_taken_0x22ffcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FFCCu;
        // 0x22ffd0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ffcc) {
            ctx->pc = 0x22FFF0u;
            goto label_22fff0;
        }
    }
    ctx->pc = 0x22FFD4u;
label_22ffd4:
    // 0x22ffd4: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x22ffd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_22ffd8:
    // 0x22ffd8: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x22ffd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_22ffdc:
    // 0x22ffdc: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x22ffdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_22ffe0:
    // 0x22ffe0: 0x24c68120  addiu       $a2, $a2, -0x7EE0
    ctx->pc = 0x22ffe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934816));
label_22ffe4:
    // 0x22ffe4: 0xc07b2c6  jal         func_1ECB18
label_22ffe8:
    if (ctx->pc == 0x22FFE8u) {
        ctx->pc = 0x22FFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FFE4u;
        // 0x22ffe8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22FFECu;
        goto label_22ffec;
    }
    ctx->pc = 0x22FFE4u;
    SET_GPR_U32(ctx, 31, 0x22FFECu);
    ctx->pc = 0x22FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FFE4u;
    // 0x22ffe8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x22FFE4u, 0x22FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FFECu;
label_22ffec:
    // 0x22ffec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x22ffecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22fff0:
    // 0x22fff0: 0x8e6f000c  lw          $t7, 0xC($s3)
    ctx->pc = 0x22fff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_22fff4:
    // 0x22fff4: 0x2630011c  addiu       $s0, $s1, 0x11C
    ctx->pc = 0x22fff4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 284));
label_22fff8:
    // 0x22fff8: 0xae2f0148  sw          $t7, 0x148($s1)
    ctx->pc = 0x22fff8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 328), GPR_U32(ctx, 15));
label_22fffc:
    // 0x22fffc: 0x8e760010  lw          $s6, 0x10($s3)
    ctx->pc = 0x22fffcu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_230000:
    // 0x230000: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x230000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_230004:
    // 0x230004: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230008:
    if (ctx->pc == 0x230008u) {
        ctx->pc = 0x230008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230004u;
        // 0x230008: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23000Cu;
        goto label_23000c;
    }
    ctx->pc = 0x230004u;
    {
        const bool branch_taken_0x230004 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230004u;
        // 0x230008: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230004) {
            ctx->pc = 0x23001Cu;
            goto label_23001c;
        }
    }
    ctx->pc = 0x23000Cu;
label_23000c:
    // 0x23000c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23000cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230010:
    // 0x230010: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x230010u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_230014:
    // 0x230014: 0x1e0f809  jalr        $t7
label_230018:
    if (ctx->pc == 0x230018u) {
        ctx->pc = 0x23001Cu;
        goto label_23001c;
    }
    ctx->pc = 0x230014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23001Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230014u, 0x23001Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23001Cu;
label_23001c:
    // 0x23001c: 0x1215001b  beq         $s0, $s5, . + 4 + (0x1B << 2)
label_230020:
    if (ctx->pc == 0x230020u) {
        ctx->pc = 0x230020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23001Cu;
        // 0x230020: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230024u;
        goto label_230024;
    }
    ctx->pc = 0x23001Cu;
    {
        const bool branch_taken_0x23001c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x230020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23001Cu;
        // 0x230020: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23001c) {
            ctx->pc = 0x23008Cu;
            goto label_23008c;
        }
    }
    ctx->pc = 0x230024u;
label_230024:
    // 0x230024: 0x8e24011c  lw          $a0, 0x11C($s1)
    ctx->pc = 0x230024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
label_230028:
    // 0x230028: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_23002c:
    if (ctx->pc == 0x23002Cu) {
        ctx->pc = 0x23002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230028u;
        // 0x23002c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230030u;
        goto label_230030;
    }
    ctx->pc = 0x230028u;
    {
        const bool branch_taken_0x230028 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230028) {
            ctx->pc = 0x23002Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230028u;
            // 0x23002c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230080u;
            goto label_230080;
        }
    }
    ctx->pc = 0x230030u;
label_230030:
    // 0x230030: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230030u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230034:
    // 0x230034: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_230038:
    // 0x230038: 0x1e0f809  jalr        $t7
label_23003c:
    if (ctx->pc == 0x23003Cu) {
        ctx->pc = 0x230040u;
        goto label_230040;
    }
    ctx->pc = 0x230038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230040u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230038u, 0x230040u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230040u;
label_230040:
    // 0x230040: 0x8e24011c  lw          $a0, 0x11C($s1)
    ctx->pc = 0x230040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
label_230044:
    // 0x230044: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230048:
    // 0x230048: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x230048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23004c:
    // 0x23004c: 0x40f809  jalr        $v0
label_230050:
    if (ctx->pc == 0x230050u) {
        ctx->pc = 0x230054u;
        goto label_230054;
    }
    ctx->pc = 0x23004Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230054u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23004Cu, 0x230054u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230054u;
label_230054:
    // 0x230054: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_230058:
    if (ctx->pc == 0x230058u) {
        ctx->pc = 0x230058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230054u;
        // 0x230058: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23005Cu;
        goto label_23005c;
    }
    ctx->pc = 0x230054u;
    {
        const bool branch_taken_0x230054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230054) {
            ctx->pc = 0x230058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230054u;
            // 0x230058: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23007Cu;
            goto label_23007c;
        }
    }
    ctx->pc = 0x23005Cu;
label_23005c:
    // 0x23005c: 0x8e24011c  lw          $a0, 0x11C($s1)
    ctx->pc = 0x23005cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 284)));
label_230060:
    // 0x230060: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_230064:
    if (ctx->pc == 0x230064u) {
        ctx->pc = 0x230064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230060u;
        // 0x230064: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230068u;
        goto label_230068;
    }
    ctx->pc = 0x230060u;
    {
        const bool branch_taken_0x230060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230060) {
            ctx->pc = 0x230064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230060u;
            // 0x230064: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23007Cu;
            goto label_23007c;
        }
    }
    ctx->pc = 0x230068u;
label_230068:
    // 0x230068: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230068u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23006c:
    // 0x23006c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23006cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_230070:
    // 0x230070: 0x1e0f809  jalr        $t7
label_230074:
    if (ctx->pc == 0x230074u) {
        ctx->pc = 0x230078u;
        goto label_230078;
    }
    ctx->pc = 0x230070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230078u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230070u, 0x230078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230078u;
label_230078:
    // 0x230078: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x230078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23007c:
    // 0x23007c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23007cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_230080:
    // 0x230080: 0xc089e34  jal         func_2278D0
label_230084:
    if (ctx->pc == 0x230084u) {
        ctx->pc = 0x230084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230080u;
        // 0x230084: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230088u;
        goto label_230088;
    }
    ctx->pc = 0x230080u;
    SET_GPR_U32(ctx, 31, 0x230088u);
    ctx->pc = 0x230084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230080u;
    // 0x230084: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x230080u, 0x230088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230088u;
label_230088:
    // 0x230088: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23008c:
    // 0x23008c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_230090:
    if (ctx->pc == 0x230090u) {
        ctx->pc = 0x230090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23008Cu;
        // 0x230090: 0x2624014c  addiu       $a0, $s1, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 332));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230094u;
        goto label_230094;
    }
    ctx->pc = 0x23008Cu;
    {
        const bool branch_taken_0x23008c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23008c) {
            ctx->pc = 0x230090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23008Cu;
            // 0x230090: 0x2624014c  addiu       $a0, $s1, 0x14C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 332));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2300E4u;
            goto label_2300e4;
        }
    }
    ctx->pc = 0x230094u;
label_230094:
    // 0x230094: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230094u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230098:
    // 0x230098: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230098u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23009c:
    // 0x23009c: 0x1e0f809  jalr        $t7
label_2300a0:
    if (ctx->pc == 0x2300A0u) {
        ctx->pc = 0x2300A4u;
        goto label_2300a4;
    }
    ctx->pc = 0x23009Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2300A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23009Cu, 0x2300A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2300A4u;
label_2300a4:
    // 0x2300a4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2300a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2300a8:
    // 0x2300a8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2300a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2300ac:
    // 0x2300ac: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2300acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2300b0:
    // 0x2300b0: 0x40f809  jalr        $v0
label_2300b4:
    if (ctx->pc == 0x2300B4u) {
        ctx->pc = 0x2300B8u;
        goto label_2300b8;
    }
    ctx->pc = 0x2300B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2300B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2300B0u, 0x2300B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2300B8u;
label_2300b8:
    // 0x2300b8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2300bc:
    if (ctx->pc == 0x2300BCu) {
        ctx->pc = 0x2300BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2300B8u;
        // 0x2300bc: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2300C0u;
        goto label_2300c0;
    }
    ctx->pc = 0x2300B8u;
    {
        const bool branch_taken_0x2300b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2300b8) {
            ctx->pc = 0x2300BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2300B8u;
            // 0x2300bc: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2300E0u;
            goto label_2300e0;
        }
    }
    ctx->pc = 0x2300C0u;
label_2300c0:
    // 0x2300c0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2300c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2300c4:
    // 0x2300c4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2300c8:
    if (ctx->pc == 0x2300C8u) {
        ctx->pc = 0x2300C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2300C4u;
        // 0x2300c8: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2300CCu;
        goto label_2300cc;
    }
    ctx->pc = 0x2300C4u;
    {
        const bool branch_taken_0x2300c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2300c4) {
            ctx->pc = 0x2300C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2300C4u;
            // 0x2300c8: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2300E0u;
            goto label_2300e0;
        }
    }
    ctx->pc = 0x2300CCu;
label_2300cc:
    // 0x2300cc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2300ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2300d0:
    // 0x2300d0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2300d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2300d4:
    // 0x2300d4: 0x1e0f809  jalr        $t7
label_2300d8:
    if (ctx->pc == 0x2300D8u) {
        ctx->pc = 0x2300DCu;
        goto label_2300dc;
    }
    ctx->pc = 0x2300D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2300DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2300D4u, 0x2300DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2300DCu;
label_2300dc:
    // 0x2300dc: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x2300dcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_2300e0:
    // 0x2300e0: 0x2624014c  addiu       $a0, $s1, 0x14C
    ctx->pc = 0x2300e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 332));
label_2300e4:
    // 0x2300e4: 0xc08e07c  jal         func_2381F0
label_2300e8:
    if (ctx->pc == 0x2300E8u) {
        ctx->pc = 0x2300E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2300E4u;
        // 0x2300e8: 0x26650018  addiu       $a1, $s3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2300ECu;
        goto label_2300ec;
    }
    ctx->pc = 0x2300E4u;
    SET_GPR_U32(ctx, 31, 0x2300ECu);
    ctx->pc = 0x2300E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2300E4u;
    // 0x2300e8: 0x26650018  addiu       $a1, $s3, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2381F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2381F0u, 0x2300E4u, 0x2300ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2300ECu;
label_2300ec:
    // 0x2300ec: 0x26300124  addiu       $s0, $s1, 0x124
    ctx->pc = 0x2300ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 292));
label_2300f0:
    // 0x2300f0: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x2300f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_2300f4:
    // 0x2300f4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2300f8:
    if (ctx->pc == 0x2300F8u) {
        ctx->pc = 0x2300F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2300F4u;
        // 0x2300f8: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2300FCu;
        goto label_2300fc;
    }
    ctx->pc = 0x2300F4u;
    {
        const bool branch_taken_0x2300f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2300F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2300F4u;
        // 0x2300f8: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2300f4) {
            ctx->pc = 0x23010Cu;
            goto label_23010c;
        }
    }
    ctx->pc = 0x2300FCu;
label_2300fc:
    // 0x2300fc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2300fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230100:
    // 0x230100: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x230100u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_230104:
    // 0x230104: 0x1e0f809  jalr        $t7
label_230108:
    if (ctx->pc == 0x230108u) {
        ctx->pc = 0x23010Cu;
        goto label_23010c;
    }
    ctx->pc = 0x230104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23010Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230104u, 0x23010Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23010Cu;
label_23010c:
    // 0x23010c: 0x1215001b  beq         $s0, $s5, . + 4 + (0x1B << 2)
label_230110:
    if (ctx->pc == 0x230110u) {
        ctx->pc = 0x230110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23010Cu;
        // 0x230110: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230114u;
        goto label_230114;
    }
    ctx->pc = 0x23010Cu;
    {
        const bool branch_taken_0x23010c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 21));
        ctx->pc = 0x230110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23010Cu;
        // 0x230110: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23010c) {
            ctx->pc = 0x23017Cu;
            goto label_23017c;
        }
    }
    ctx->pc = 0x230114u;
label_230114:
    // 0x230114: 0x8e240124  lw          $a0, 0x124($s1)
    ctx->pc = 0x230114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
label_230118:
    // 0x230118: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_23011c:
    if (ctx->pc == 0x23011Cu) {
        ctx->pc = 0x23011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230118u;
        // 0x23011c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230120u;
        goto label_230120;
    }
    ctx->pc = 0x230118u;
    {
        const bool branch_taken_0x230118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230118) {
            ctx->pc = 0x23011Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230118u;
            // 0x23011c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230170u;
            goto label_230170;
        }
    }
    ctx->pc = 0x230120u;
label_230120:
    // 0x230120: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230120u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230124:
    // 0x230124: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_230128:
    // 0x230128: 0x1e0f809  jalr        $t7
label_23012c:
    if (ctx->pc == 0x23012Cu) {
        ctx->pc = 0x230130u;
        goto label_230130;
    }
    ctx->pc = 0x230128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230130u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230128u, 0x230130u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230130u;
label_230130:
    // 0x230130: 0x8e240124  lw          $a0, 0x124($s1)
    ctx->pc = 0x230130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
label_230134:
    // 0x230134: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230134u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230138:
    // 0x230138: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x230138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23013c:
    // 0x23013c: 0x40f809  jalr        $v0
label_230140:
    if (ctx->pc == 0x230140u) {
        ctx->pc = 0x230144u;
        goto label_230144;
    }
    ctx->pc = 0x23013Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230144u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23013Cu, 0x230144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230144u;
label_230144:
    // 0x230144: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_230148:
    if (ctx->pc == 0x230148u) {
        ctx->pc = 0x230148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230144u;
        // 0x230148: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23014Cu;
        goto label_23014c;
    }
    ctx->pc = 0x230144u;
    {
        const bool branch_taken_0x230144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230144) {
            ctx->pc = 0x230148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230144u;
            // 0x230148: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23016Cu;
            goto label_23016c;
        }
    }
    ctx->pc = 0x23014Cu;
label_23014c:
    // 0x23014c: 0x8e240124  lw          $a0, 0x124($s1)
    ctx->pc = 0x23014cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 292)));
label_230150:
    // 0x230150: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_230154:
    if (ctx->pc == 0x230154u) {
        ctx->pc = 0x230154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230150u;
        // 0x230154: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230158u;
        goto label_230158;
    }
    ctx->pc = 0x230150u;
    {
        const bool branch_taken_0x230150 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230150) {
            ctx->pc = 0x230154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230150u;
            // 0x230154: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23016Cu;
            goto label_23016c;
        }
    }
    ctx->pc = 0x230158u;
label_230158:
    // 0x230158: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230158u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23015c:
    // 0x23015c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23015cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_230160:
    // 0x230160: 0x1e0f809  jalr        $t7
label_230164:
    if (ctx->pc == 0x230164u) {
        ctx->pc = 0x230168u;
        goto label_230168;
    }
    ctx->pc = 0x230160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230168u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230160u, 0x230168u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230168u;
label_230168:
    // 0x230168: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x230168u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23016c:
    // 0x23016c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23016cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_230170:
    // 0x230170: 0xc089e34  jal         func_2278D0
label_230174:
    if (ctx->pc == 0x230174u) {
        ctx->pc = 0x230174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230170u;
        // 0x230174: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230178u;
        goto label_230178;
    }
    ctx->pc = 0x230170u;
    SET_GPR_U32(ctx, 31, 0x230178u);
    ctx->pc = 0x230174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230170u;
    // 0x230174: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x230170u, 0x230178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230178u;
label_230178:
    // 0x230178: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23017c:
    // 0x23017c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_230180:
    if (ctx->pc == 0x230180u) {
        ctx->pc = 0x230180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23017Cu;
        // 0x230180: 0x8e300140  lw          $s0, 0x140($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230184u;
        goto label_230184;
    }
    ctx->pc = 0x23017Cu;
    {
        const bool branch_taken_0x23017c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23017c) {
            ctx->pc = 0x230180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23017Cu;
            // 0x230180: 0x8e300140  lw          $s0, 0x140($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2301D4u;
            goto label_2301d4;
        }
    }
    ctx->pc = 0x230184u;
label_230184:
    // 0x230184: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230184u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230188:
    // 0x230188: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230188u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23018c:
    // 0x23018c: 0x1e0f809  jalr        $t7
label_230190:
    if (ctx->pc == 0x230190u) {
        ctx->pc = 0x230194u;
        goto label_230194;
    }
    ctx->pc = 0x23018Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230194u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23018Cu, 0x230194u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230194u;
label_230194:
    // 0x230194: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230198:
    // 0x230198: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230198u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23019c:
    // 0x23019c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23019cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2301a0:
    // 0x2301a0: 0x40f809  jalr        $v0
label_2301a4:
    if (ctx->pc == 0x2301A4u) {
        ctx->pc = 0x2301A8u;
        goto label_2301a8;
    }
    ctx->pc = 0x2301A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2301A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2301A0u, 0x2301A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2301A8u;
label_2301a8:
    // 0x2301a8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2301ac:
    if (ctx->pc == 0x2301ACu) {
        ctx->pc = 0x2301ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2301A8u;
        // 0x2301ac: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2301B0u;
        goto label_2301b0;
    }
    ctx->pc = 0x2301A8u;
    {
        const bool branch_taken_0x2301a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2301a8) {
            ctx->pc = 0x2301ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2301A8u;
            // 0x2301ac: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2301D0u;
            goto label_2301d0;
        }
    }
    ctx->pc = 0x2301B0u;
label_2301b0:
    // 0x2301b0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2301b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2301b4:
    // 0x2301b4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2301b8:
    if (ctx->pc == 0x2301B8u) {
        ctx->pc = 0x2301B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2301B4u;
        // 0x2301b8: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2301BCu;
        goto label_2301bc;
    }
    ctx->pc = 0x2301B4u;
    {
        const bool branch_taken_0x2301b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2301b4) {
            ctx->pc = 0x2301B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2301B4u;
            // 0x2301b8: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2301D0u;
            goto label_2301d0;
        }
    }
    ctx->pc = 0x2301BCu;
label_2301bc:
    // 0x2301bc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2301bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2301c0:
    // 0x2301c0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2301c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2301c4:
    // 0x2301c4: 0x1e0f809  jalr        $t7
label_2301c8:
    if (ctx->pc == 0x2301C8u) {
        ctx->pc = 0x2301CCu;
        goto label_2301cc;
    }
    ctx->pc = 0x2301C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2301CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2301C4u, 0x2301CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2301CCu;
label_2301cc:
    // 0x2301cc: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x2301ccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_2301d0:
    // 0x2301d0: 0x8e300140  lw          $s0, 0x140($s1)
    ctx->pc = 0x2301d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_2301d4:
    // 0x2301d4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2301d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2301d8:
    // 0x2301d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2301d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2301dc:
    // 0x2301dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2301dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2301e0:
    // 0x2301e0: 0xc089e70  jal         func_2279C0
label_2301e4:
    if (ctx->pc == 0x2301E4u) {
        ctx->pc = 0x2301E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2301E0u;
        // 0x2301e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2301E8u;
        goto label_2301e8;
    }
    ctx->pc = 0x2301E0u;
    SET_GPR_U32(ctx, 31, 0x2301E8u);
    ctx->pc = 0x2301E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2301E0u;
    // 0x2301e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2279C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2279C0u, 0x2301E0u, 0x2301E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2301E8u;
label_2301e8:
    // 0x2301e8: 0x2148023  subu        $s0, $s0, $s4
    ctx->pc = 0x2301e8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
label_2301ec:
    // 0x2301ec: 0x8e250140  lw          $a1, 0x140($s1)
    ctx->pc = 0x2301ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_2301f0:
    // 0x2301f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2301f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2301f4:
    // 0x2301f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2301f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2301f8:
    // 0x2301f8: 0xc089ea0  jal         func_227A80
label_2301fc:
    if (ctx->pc == 0x2301FCu) {
        ctx->pc = 0x2301FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2301F8u;
        // 0x2301fc: 0x108083  sra         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230200u;
        goto label_230200;
    }
    ctx->pc = 0x2301F8u;
    SET_GPR_U32(ctx, 31, 0x230200u);
    ctx->pc = 0x2301FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2301F8u;
    // 0x2301fc: 0x108083  sra         $s0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227A80u, 0x2301F8u, 0x230200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230200u;
label_230200:
    // 0x230200: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x230200u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_230204:
    // 0x230204: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x230204u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_230208:
    // 0x230208: 0x8e4e000c  lw          $t6, 0xC($s2)
    ctx->pc = 0x230208u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_23020c:
    // 0x23020c: 0x1f02023  subu        $a0, $t7, $s0
    ctx->pc = 0x23020cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_230210:
    // 0x230210: 0x108e0029  beq         $a0, $t6, . + 4 + (0x29 << 2)
label_230214:
    if (ctx->pc == 0x230214u) {
        ctx->pc = 0x230214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230210u;
        // 0x230214: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230218u;
        goto label_230218;
    }
    ctx->pc = 0x230210u;
    {
        const bool branch_taken_0x230210 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        ctx->pc = 0x230214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230210u;
        // 0x230214: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230210) {
            ctx->pc = 0x2302B8u;
            goto label_2302b8;
        }
    }
    ctx->pc = 0x230218u;
label_230218:
    // 0x230218: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_23021c:
    if (ctx->pc == 0x23021Cu) {
        ctx->pc = 0x23021Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230218u;
        // 0x23021c: 0x8e4f0008  lw          $t7, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230220u;
        goto label_230220;
    }
    ctx->pc = 0x230218u;
    {
        const bool branch_taken_0x230218 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230218) {
            ctx->pc = 0x23021Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230218u;
            // 0x23021c: 0x8e4f0008  lw          $t7, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23022Cu;
            goto label_23022c;
        }
    }
    ctx->pc = 0x230220u;
label_230220:
    // 0x230220: 0xc089e34  jal         func_2278D0
label_230224:
    if (ctx->pc == 0x230224u) {
        ctx->pc = 0x230224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230220u;
        // 0x230224: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230228u;
        goto label_230228;
    }
    ctx->pc = 0x230220u;
    SET_GPR_U32(ctx, 31, 0x230228u);
    ctx->pc = 0x230224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230220u;
    // 0x230224: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x230220u, 0x230228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230228u;
label_230228:
    // 0x230228: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x230228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_23022c:
    // 0x23022c: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x23022cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_230230:
    // 0x230230: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x230230u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_230234:
    // 0x230234: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x230234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230238:
    // 0x230238: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_23023c:
    if (ctx->pc == 0x23023Cu) {
        ctx->pc = 0x23023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230238u;
        // 0x23023c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230240u;
        goto label_230240;
    }
    ctx->pc = 0x230238u;
    {
        const bool branch_taken_0x230238 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230238u;
        // 0x23023c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230238) {
            ctx->pc = 0x230290u;
            goto label_230290;
        }
    }
    ctx->pc = 0x230240u;
label_230240:
    // 0x230240: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230240u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230244:
    // 0x230244: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230244u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_230248:
    // 0x230248: 0x1e0f809  jalr        $t7
label_23024c:
    if (ctx->pc == 0x23024Cu) {
        ctx->pc = 0x230250u;
        goto label_230250;
    }
    ctx->pc = 0x230248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230250u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230248u, 0x230250u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230250u;
label_230250:
    // 0x230250: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x230250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230254:
    // 0x230254: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230254u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230258:
    // 0x230258: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x230258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23025c:
    // 0x23025c: 0x40f809  jalr        $v0
label_230260:
    if (ctx->pc == 0x230260u) {
        ctx->pc = 0x230264u;
        goto label_230264;
    }
    ctx->pc = 0x23025Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230264u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23025Cu, 0x230264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230264u;
label_230264:
    // 0x230264: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_230268:
    if (ctx->pc == 0x230268u) {
        ctx->pc = 0x230268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230264u;
        // 0x230268: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23026Cu;
        goto label_23026c;
    }
    ctx->pc = 0x230264u;
    {
        const bool branch_taken_0x230264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230264) {
            ctx->pc = 0x230268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230264u;
            // 0x230268: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23028Cu;
            goto label_23028c;
        }
    }
    ctx->pc = 0x23026Cu;
label_23026c:
    // 0x23026c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23026cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230270:
    // 0x230270: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_230274:
    if (ctx->pc == 0x230274u) {
        ctx->pc = 0x230274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230270u;
        // 0x230274: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230278u;
        goto label_230278;
    }
    ctx->pc = 0x230270u;
    {
        const bool branch_taken_0x230270 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230270) {
            ctx->pc = 0x230274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230270u;
            // 0x230274: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23028Cu;
            goto label_23028c;
        }
    }
    ctx->pc = 0x230278u;
label_230278:
    // 0x230278: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230278u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23027c:
    // 0x23027c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23027cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_230280:
    // 0x230280: 0x1e0f809  jalr        $t7
label_230284:
    if (ctx->pc == 0x230284u) {
        ctx->pc = 0x230288u;
        goto label_230288;
    }
    ctx->pc = 0x230280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230288u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230280u, 0x230288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230288u;
label_230288:
    // 0x230288: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x230288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23028c:
    // 0x23028c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x23028cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_230290:
    // 0x230290: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x230290u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_230294:
    // 0x230294: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x230294u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_230298:
    // 0x230298: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x230298u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23029c:
    // 0x23029c: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x23029cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_2302a0:
    // 0x2302a0: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x2302a0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2302a4:
    // 0x2302a4: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x2302a4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_2302a8:
    // 0x2302a8: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x2302a8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2302ac:
    // 0x2302ac: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x2302acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_2302b0:
    // 0x2302b0: 0x3e00008  jr          $ra
label_2302b4:
    if (ctx->pc == 0x2302B4u) {
        ctx->pc = 0x2302B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2302B0u;
        // 0x2302b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2302B8u;
        goto label_2302b8;
    }
    ctx->pc = 0x2302B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2302B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2302B0u;
        // 0x2302b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2302B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2302B8u;
label_2302b8:
    // 0x2302b8: 0x8e250140  lw          $a1, 0x140($s1)
    ctx->pc = 0x2302b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_2302bc:
    // 0x2302bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2302bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2302c0:
    // 0x2302c0: 0xc08d52c  jal         func_2354B0
label_2302c4:
    if (ctx->pc == 0x2302C4u) {
        ctx->pc = 0x2302C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2302C0u;
        // 0x2302c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2302C8u;
        goto label_2302c8;
    }
    ctx->pc = 0x2302C0u;
    SET_GPR_U32(ctx, 31, 0x2302C8u);
    ctx->pc = 0x2302C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2302C0u;
    // 0x2302c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x2302C0u, 0x2302C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2302C8u;
label_2302c8:
    // 0x2302c8: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
label_2302cc:
    if (ctx->pc == 0x2302CCu) {
        ctx->pc = 0x2302CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2302C8u;
        // 0x2302cc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2302D0u;
        goto label_2302d0;
    }
    ctx->pc = 0x2302C8u;
    {
        const bool branch_taken_0x2302c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2302CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2302C8u;
        // 0x2302cc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2302c8) {
            ctx->pc = 0x230238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230238;
        }
    }
    ctx->pc = 0x2302D0u;
label_2302d0:
    // 0x2302d0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2302d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2302d4:
    // 0x2302d4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x2302d4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_2302d8:
    // 0x2302d8: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x2302d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_2302dc:
    // 0x2302dc: 0x25c434c0  addiu       $a0, $t6, 0x34C0
    ctx->pc = 0x2302dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 13504));
label_2302e0:
    // 0x2302e0: 0xadcf34c0  sw          $t7, 0x34C0($t6)
    ctx->pc = 0x2302e0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 13504), GPR_U32(ctx, 15));
label_2302e4:
    // 0x2302e4: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x2302e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2302e8:
    // 0x2302e8: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x2302e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2302ec:
    // 0x2302ec: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x2302ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_2302f0:
    // 0x2302f0: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x2302f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_2302f4:
    // 0x2302f4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2302f8:
    if (ctx->pc == 0x2302F8u) {
        ctx->pc = 0x2302F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2302F4u;
        // 0x2302f8: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2302FCu;
        goto label_2302fc;
    }
    ctx->pc = 0x2302F4u;
    {
        const bool branch_taken_0x2302f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2302F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2302F4u;
        // 0x2302f8: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2302f4) {
            ctx->pc = 0x230308u;
            goto label_230308;
        }
    }
    ctx->pc = 0x2302FCu;
label_2302fc:
    // 0x2302fc: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x2302fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_230300:
    // 0x230300: 0x1e0f809  jalr        $t7
label_230304:
    if (ctx->pc == 0x230304u) {
        ctx->pc = 0x230308u;
        goto label_230308;
    }
    ctx->pc = 0x230300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230308u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230300u, 0x230308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230308u;
label_230308:
    // 0x230308: 0x13b50019  beq         $sp, $s5, . + 4 + (0x19 << 2)
label_23030c:
    if (ctx->pc == 0x23030Cu) {
        ctx->pc = 0x23030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230308u;
        // 0x23030c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230310u;
        goto label_230310;
    }
    ctx->pc = 0x230308u;
    {
        const bool branch_taken_0x230308 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 21));
        ctx->pc = 0x23030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230308u;
        // 0x23030c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230308) {
            ctx->pc = 0x230370u;
            goto label_230370;
        }
    }
    ctx->pc = 0x230310u;
label_230310:
    // 0x230310: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_230314:
    if (ctx->pc == 0x230314u) {
        ctx->pc = 0x230314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230310u;
        // 0x230314: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230318u;
        goto label_230318;
    }
    ctx->pc = 0x230310u;
    {
        const bool branch_taken_0x230310 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230310) {
            ctx->pc = 0x230314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230310u;
            // 0x230314: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230368u;
            goto label_230368;
        }
    }
    ctx->pc = 0x230318u;
label_230318:
    // 0x230318: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230318u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23031c:
    // 0x23031c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23031cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_230320:
    // 0x230320: 0x1e0f809  jalr        $t7
label_230324:
    if (ctx->pc == 0x230324u) {
        ctx->pc = 0x230328u;
        goto label_230328;
    }
    ctx->pc = 0x230320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230328u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230320u, 0x230328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230328u;
label_230328:
    // 0x230328: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x230328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23032c:
    // 0x23032c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23032cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230330:
    // 0x230330: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x230330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_230334:
    // 0x230334: 0x40f809  jalr        $v0
label_230338:
    if (ctx->pc == 0x230338u) {
        ctx->pc = 0x23033Cu;
        goto label_23033c;
    }
    ctx->pc = 0x230334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23033Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230334u, 0x23033Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23033Cu;
label_23033c:
    // 0x23033c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_230340:
    if (ctx->pc == 0x230340u) {
        ctx->pc = 0x230340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23033Cu;
        // 0x230340: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230344u;
        goto label_230344;
    }
    ctx->pc = 0x23033Cu;
    {
        const bool branch_taken_0x23033c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23033c) {
            ctx->pc = 0x230340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23033Cu;
            // 0x230340: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230364u;
            goto label_230364;
        }
    }
    ctx->pc = 0x230344u;
label_230344:
    // 0x230344: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x230344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230348:
    // 0x230348: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23034c:
    if (ctx->pc == 0x23034Cu) {
        ctx->pc = 0x23034Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230348u;
        // 0x23034c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230350u;
        goto label_230350;
    }
    ctx->pc = 0x230348u;
    {
        const bool branch_taken_0x230348 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230348) {
            ctx->pc = 0x23034Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230348u;
            // 0x23034c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230364u;
            goto label_230364;
        }
    }
    ctx->pc = 0x230350u;
label_230350:
    // 0x230350: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230350u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230354:
    // 0x230354: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x230354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_230358:
    // 0x230358: 0x1e0f809  jalr        $t7
label_23035c:
    if (ctx->pc == 0x23035Cu) {
        ctx->pc = 0x230360u;
        goto label_230360;
    }
    ctx->pc = 0x230358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230360u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230358u, 0x230360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230360u;
label_230360:
    // 0x230360: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x230360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_230364:
    // 0x230364: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x230364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_230368:
    // 0x230368: 0xc089e34  jal         func_2278D0
label_23036c:
    if (ctx->pc == 0x23036Cu) {
        ctx->pc = 0x23036Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230368u;
        // 0x23036c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230370u;
        goto label_230370;
    }
    ctx->pc = 0x230368u;
    SET_GPR_U32(ctx, 31, 0x230370u);
    ctx->pc = 0x23036Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230368u;
    // 0x23036c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x230368u, 0x230370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230370u;
label_230370:
    // 0x230370: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230374:
    // 0x230374: 0x1080ff10  beqz        $a0, . + 4 + (-0xF0 << 2)
label_230378:
    if (ctx->pc == 0x230378u) {
        ctx->pc = 0x230378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230374u;
        // 0x230378: 0x26320138  addiu       $s2, $s1, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23037Cu;
        goto label_23037c;
    }
    ctx->pc = 0x230374u;
    {
        const bool branch_taken_0x230374 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230374u;
        // 0x230378: 0x26320138  addiu       $s2, $s1, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230374) {
            ctx->pc = 0x22FFB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ffb8;
        }
    }
    ctx->pc = 0x23037Cu;
label_23037c:
    // 0x23037c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23037cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230380:
    // 0x230380: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230380u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_230384:
    // 0x230384: 0x1e0f809  jalr        $t7
label_230388:
    if (ctx->pc == 0x230388u) {
        ctx->pc = 0x23038Cu;
        goto label_23038c;
    }
    ctx->pc = 0x230384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23038Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230384u, 0x23038Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23038Cu;
label_23038c:
    // 0x23038c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x23038cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230390:
    // 0x230390: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230390u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230394:
    // 0x230394: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x230394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_230398:
    // 0x230398: 0x40f809  jalr        $v0
label_23039c:
    if (ctx->pc == 0x23039Cu) {
        ctx->pc = 0x2303A0u;
        goto label_2303a0;
    }
    ctx->pc = 0x230398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2303A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230398u, 0x2303A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2303A0u;
label_2303a0:
    // 0x2303a0: 0x5440ff05  bnel        $v0, $zero, . + 4 + (-0xFB << 2)
label_2303a4:
    if (ctx->pc == 0x2303A4u) {
        ctx->pc = 0x2303A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2303A0u;
        // 0x2303a4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2303A8u;
        goto label_2303a8;
    }
    ctx->pc = 0x2303A0u;
    {
        const bool branch_taken_0x2303a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2303a0) {
            ctx->pc = 0x2303A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2303A0u;
            // 0x2303a4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FFB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ffb8;
        }
    }
    ctx->pc = 0x2303A8u;
label_2303a8:
    // 0x2303a8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2303a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2303ac:
    // 0x2303ac: 0x5080ff02  beql        $a0, $zero, . + 4 + (-0xFE << 2)
label_2303b0:
    if (ctx->pc == 0x2303B0u) {
        ctx->pc = 0x2303B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2303ACu;
        // 0x2303b0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2303B4u;
        goto label_2303b4;
    }
    ctx->pc = 0x2303ACu;
    {
        const bool branch_taken_0x2303ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2303ac) {
            ctx->pc = 0x2303B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2303ACu;
            // 0x2303b0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FFB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ffb8;
        }
    }
    ctx->pc = 0x2303B4u;
label_2303b4:
    // 0x2303b4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2303b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2303b8:
    // 0x2303b8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2303b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2303bc:
    // 0x2303bc: 0x1e0f809  jalr        $t7
label_2303c0:
    if (ctx->pc == 0x2303C0u) {
        ctx->pc = 0x2303C4u;
        goto label_2303c4;
    }
    ctx->pc = 0x2303BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2303C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2303BCu, 0x2303C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2303C4u;
label_2303c4:
    // 0x2303c4: 0x1000fefc  b           . + 4 + (-0x104 << 2)
label_2303c8:
    if (ctx->pc == 0x2303C8u) {
        ctx->pc = 0x2303C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2303C4u;
        // 0x2303c8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2303CCu;
        goto label_2303cc;
    }
    ctx->pc = 0x2303C4u;
    {
        const bool branch_taken_0x2303c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2303C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2303C4u;
        // 0x2303c8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2303c4) {
            ctx->pc = 0x22FFB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ffb8;
        }
    }
    ctx->pc = 0x2303CCu;
label_2303cc:
    // 0x2303cc: 0x0  nop
    ctx->pc = 0x2303ccu;
    // NOP
    ctx->pc = 0x2303d0u;
}
