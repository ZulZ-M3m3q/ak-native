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

// Function: sub_0022C040
// Address: 0x22c040 - 0x22c3e8
void sub_0022C040_0x22c040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C040_0x22c040");
#endif

    switch (ctx->pc) {
        case 0x22c040u: goto label_22c040;
        case 0x22c044u: goto label_22c044;
        case 0x22c048u: goto label_22c048;
        case 0x22c04cu: goto label_22c04c;
        case 0x22c050u: goto label_22c050;
        case 0x22c054u: goto label_22c054;
        case 0x22c058u: goto label_22c058;
        case 0x22c05cu: goto label_22c05c;
        case 0x22c060u: goto label_22c060;
        case 0x22c064u: goto label_22c064;
        case 0x22c068u: goto label_22c068;
        case 0x22c06cu: goto label_22c06c;
        case 0x22c070u: goto label_22c070;
        case 0x22c074u: goto label_22c074;
        case 0x22c078u: goto label_22c078;
        case 0x22c07cu: goto label_22c07c;
        case 0x22c080u: goto label_22c080;
        case 0x22c084u: goto label_22c084;
        case 0x22c088u: goto label_22c088;
        case 0x22c08cu: goto label_22c08c;
        case 0x22c090u: goto label_22c090;
        case 0x22c094u: goto label_22c094;
        case 0x22c098u: goto label_22c098;
        case 0x22c09cu: goto label_22c09c;
        case 0x22c0a0u: goto label_22c0a0;
        case 0x22c0a4u: goto label_22c0a4;
        case 0x22c0a8u: goto label_22c0a8;
        case 0x22c0acu: goto label_22c0ac;
        case 0x22c0b0u: goto label_22c0b0;
        case 0x22c0b4u: goto label_22c0b4;
        case 0x22c0b8u: goto label_22c0b8;
        case 0x22c0bcu: goto label_22c0bc;
        case 0x22c0c0u: goto label_22c0c0;
        case 0x22c0c4u: goto label_22c0c4;
        case 0x22c0c8u: goto label_22c0c8;
        case 0x22c0ccu: goto label_22c0cc;
        case 0x22c0d0u: goto label_22c0d0;
        case 0x22c0d4u: goto label_22c0d4;
        case 0x22c0d8u: goto label_22c0d8;
        case 0x22c0dcu: goto label_22c0dc;
        case 0x22c0e0u: goto label_22c0e0;
        case 0x22c0e4u: goto label_22c0e4;
        case 0x22c0e8u: goto label_22c0e8;
        case 0x22c0ecu: goto label_22c0ec;
        case 0x22c0f0u: goto label_22c0f0;
        case 0x22c0f4u: goto label_22c0f4;
        case 0x22c0f8u: goto label_22c0f8;
        case 0x22c0fcu: goto label_22c0fc;
        case 0x22c100u: goto label_22c100;
        case 0x22c104u: goto label_22c104;
        case 0x22c108u: goto label_22c108;
        case 0x22c10cu: goto label_22c10c;
        case 0x22c110u: goto label_22c110;
        case 0x22c114u: goto label_22c114;
        case 0x22c118u: goto label_22c118;
        case 0x22c11cu: goto label_22c11c;
        case 0x22c120u: goto label_22c120;
        case 0x22c124u: goto label_22c124;
        case 0x22c128u: goto label_22c128;
        case 0x22c12cu: goto label_22c12c;
        case 0x22c130u: goto label_22c130;
        case 0x22c134u: goto label_22c134;
        case 0x22c138u: goto label_22c138;
        case 0x22c13cu: goto label_22c13c;
        case 0x22c140u: goto label_22c140;
        case 0x22c144u: goto label_22c144;
        case 0x22c148u: goto label_22c148;
        case 0x22c14cu: goto label_22c14c;
        case 0x22c150u: goto label_22c150;
        case 0x22c154u: goto label_22c154;
        case 0x22c158u: goto label_22c158;
        case 0x22c15cu: goto label_22c15c;
        case 0x22c160u: goto label_22c160;
        case 0x22c164u: goto label_22c164;
        case 0x22c168u: goto label_22c168;
        case 0x22c16cu: goto label_22c16c;
        case 0x22c170u: goto label_22c170;
        case 0x22c174u: goto label_22c174;
        case 0x22c178u: goto label_22c178;
        case 0x22c17cu: goto label_22c17c;
        case 0x22c180u: goto label_22c180;
        case 0x22c184u: goto label_22c184;
        case 0x22c188u: goto label_22c188;
        case 0x22c18cu: goto label_22c18c;
        case 0x22c190u: goto label_22c190;
        case 0x22c194u: goto label_22c194;
        case 0x22c198u: goto label_22c198;
        case 0x22c19cu: goto label_22c19c;
        case 0x22c1a0u: goto label_22c1a0;
        case 0x22c1a4u: goto label_22c1a4;
        case 0x22c1a8u: goto label_22c1a8;
        case 0x22c1acu: goto label_22c1ac;
        case 0x22c1b0u: goto label_22c1b0;
        case 0x22c1b4u: goto label_22c1b4;
        case 0x22c1b8u: goto label_22c1b8;
        case 0x22c1bcu: goto label_22c1bc;
        case 0x22c1c0u: goto label_22c1c0;
        case 0x22c1c4u: goto label_22c1c4;
        case 0x22c1c8u: goto label_22c1c8;
        case 0x22c1ccu: goto label_22c1cc;
        case 0x22c1d0u: goto label_22c1d0;
        case 0x22c1d4u: goto label_22c1d4;
        case 0x22c1d8u: goto label_22c1d8;
        case 0x22c1dcu: goto label_22c1dc;
        case 0x22c1e0u: goto label_22c1e0;
        case 0x22c1e4u: goto label_22c1e4;
        case 0x22c1e8u: goto label_22c1e8;
        case 0x22c1ecu: goto label_22c1ec;
        case 0x22c1f0u: goto label_22c1f0;
        case 0x22c1f4u: goto label_22c1f4;
        case 0x22c1f8u: goto label_22c1f8;
        case 0x22c1fcu: goto label_22c1fc;
        case 0x22c200u: goto label_22c200;
        case 0x22c204u: goto label_22c204;
        case 0x22c208u: goto label_22c208;
        case 0x22c20cu: goto label_22c20c;
        case 0x22c210u: goto label_22c210;
        case 0x22c214u: goto label_22c214;
        case 0x22c218u: goto label_22c218;
        case 0x22c21cu: goto label_22c21c;
        case 0x22c220u: goto label_22c220;
        case 0x22c224u: goto label_22c224;
        case 0x22c228u: goto label_22c228;
        case 0x22c22cu: goto label_22c22c;
        case 0x22c230u: goto label_22c230;
        case 0x22c234u: goto label_22c234;
        case 0x22c238u: goto label_22c238;
        case 0x22c23cu: goto label_22c23c;
        case 0x22c240u: goto label_22c240;
        case 0x22c244u: goto label_22c244;
        case 0x22c248u: goto label_22c248;
        case 0x22c24cu: goto label_22c24c;
        case 0x22c250u: goto label_22c250;
        case 0x22c254u: goto label_22c254;
        case 0x22c258u: goto label_22c258;
        case 0x22c25cu: goto label_22c25c;
        case 0x22c260u: goto label_22c260;
        case 0x22c264u: goto label_22c264;
        case 0x22c268u: goto label_22c268;
        case 0x22c26cu: goto label_22c26c;
        case 0x22c270u: goto label_22c270;
        case 0x22c274u: goto label_22c274;
        case 0x22c278u: goto label_22c278;
        case 0x22c27cu: goto label_22c27c;
        case 0x22c280u: goto label_22c280;
        case 0x22c284u: goto label_22c284;
        case 0x22c288u: goto label_22c288;
        case 0x22c28cu: goto label_22c28c;
        case 0x22c290u: goto label_22c290;
        case 0x22c294u: goto label_22c294;
        case 0x22c298u: goto label_22c298;
        case 0x22c29cu: goto label_22c29c;
        case 0x22c2a0u: goto label_22c2a0;
        case 0x22c2a4u: goto label_22c2a4;
        case 0x22c2a8u: goto label_22c2a8;
        case 0x22c2acu: goto label_22c2ac;
        case 0x22c2b0u: goto label_22c2b0;
        case 0x22c2b4u: goto label_22c2b4;
        case 0x22c2b8u: goto label_22c2b8;
        case 0x22c2bcu: goto label_22c2bc;
        case 0x22c2c0u: goto label_22c2c0;
        case 0x22c2c4u: goto label_22c2c4;
        case 0x22c2c8u: goto label_22c2c8;
        case 0x22c2ccu: goto label_22c2cc;
        case 0x22c2d0u: goto label_22c2d0;
        case 0x22c2d4u: goto label_22c2d4;
        case 0x22c2d8u: goto label_22c2d8;
        case 0x22c2dcu: goto label_22c2dc;
        case 0x22c2e0u: goto label_22c2e0;
        case 0x22c2e4u: goto label_22c2e4;
        case 0x22c2e8u: goto label_22c2e8;
        case 0x22c2ecu: goto label_22c2ec;
        case 0x22c2f0u: goto label_22c2f0;
        case 0x22c2f4u: goto label_22c2f4;
        case 0x22c2f8u: goto label_22c2f8;
        case 0x22c2fcu: goto label_22c2fc;
        case 0x22c300u: goto label_22c300;
        case 0x22c304u: goto label_22c304;
        case 0x22c308u: goto label_22c308;
        case 0x22c30cu: goto label_22c30c;
        case 0x22c310u: goto label_22c310;
        case 0x22c314u: goto label_22c314;
        case 0x22c318u: goto label_22c318;
        case 0x22c31cu: goto label_22c31c;
        case 0x22c320u: goto label_22c320;
        case 0x22c324u: goto label_22c324;
        case 0x22c328u: goto label_22c328;
        case 0x22c32cu: goto label_22c32c;
        case 0x22c330u: goto label_22c330;
        case 0x22c334u: goto label_22c334;
        case 0x22c338u: goto label_22c338;
        case 0x22c33cu: goto label_22c33c;
        case 0x22c340u: goto label_22c340;
        case 0x22c344u: goto label_22c344;
        case 0x22c348u: goto label_22c348;
        case 0x22c34cu: goto label_22c34c;
        case 0x22c350u: goto label_22c350;
        case 0x22c354u: goto label_22c354;
        case 0x22c358u: goto label_22c358;
        case 0x22c35cu: goto label_22c35c;
        case 0x22c360u: goto label_22c360;
        case 0x22c364u: goto label_22c364;
        case 0x22c368u: goto label_22c368;
        case 0x22c36cu: goto label_22c36c;
        case 0x22c370u: goto label_22c370;
        case 0x22c374u: goto label_22c374;
        case 0x22c378u: goto label_22c378;
        case 0x22c37cu: goto label_22c37c;
        case 0x22c380u: goto label_22c380;
        case 0x22c384u: goto label_22c384;
        case 0x22c388u: goto label_22c388;
        case 0x22c38cu: goto label_22c38c;
        case 0x22c390u: goto label_22c390;
        case 0x22c394u: goto label_22c394;
        case 0x22c398u: goto label_22c398;
        case 0x22c39cu: goto label_22c39c;
        case 0x22c3a0u: goto label_22c3a0;
        case 0x22c3a4u: goto label_22c3a4;
        case 0x22c3a8u: goto label_22c3a8;
        case 0x22c3acu: goto label_22c3ac;
        case 0x22c3b0u: goto label_22c3b0;
        case 0x22c3b4u: goto label_22c3b4;
        case 0x22c3b8u: goto label_22c3b8;
        case 0x22c3bcu: goto label_22c3bc;
        case 0x22c3c0u: goto label_22c3c0;
        case 0x22c3c4u: goto label_22c3c4;
        case 0x22c3c8u: goto label_22c3c8;
        case 0x22c3ccu: goto label_22c3cc;
        case 0x22c3d0u: goto label_22c3d0;
        case 0x22c3d4u: goto label_22c3d4;
        case 0x22c3d8u: goto label_22c3d8;
        case 0x22c3dcu: goto label_22c3dc;
        case 0x22c3e0u: goto label_22c3e0;
        case 0x22c3e4u: goto label_22c3e4;
        default: break;
    }

    ctx->pc = 0x22c040u;

label_22c040:
    // 0x22c040: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22c040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_22c044:
    // 0x22c044: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x22c044u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_22c048:
    // 0x22c048: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x22c048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_22c04c:
    // 0x22c04c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x22c04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_22c050:
    // 0x22c050: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x22c050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_22c054:
    // 0x22c054: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22c054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22c058:
    // 0x22c058: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x22c058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_22c05c:
    // 0x22c05c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x22c05cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_22c060:
    // 0x22c060: 0x10a000a1  beqz        $a1, . + 4 + (0xA1 << 2)
label_22c064:
    if (ctx->pc == 0x22C064u) {
        ctx->pc = 0x22C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C060u;
        // 0x22c064: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C068u;
        goto label_22c068;
    }
    ctx->pc = 0x22C060u;
    {
        const bool branch_taken_0x22c060 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C060u;
        // 0x22c064: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c060) {
            ctx->pc = 0x22C2E8u;
            goto label_22c2e8;
        }
    }
    ctx->pc = 0x22C068u;
label_22c068:
    // 0x22c068: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22c068u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22c06c:
    // 0x22c06c: 0x25e5fffc  addiu       $a1, $t7, -0x4
    ctx->pc = 0x22c06cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
label_22c070:
    // 0x22c070: 0x13a50004  beq         $sp, $a1, . + 4 + (0x4 << 2)
label_22c074:
    if (ctx->pc == 0x22C074u) {
        ctx->pc = 0x22C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C070u;
        // 0x22c074: 0x26300138  addiu       $s0, $s1, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C078u;
        goto label_22c078;
    }
    ctx->pc = 0x22C070u;
    {
        const bool branch_taken_0x22c070 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 5));
        ctx->pc = 0x22C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C070u;
        // 0x22c074: 0x26300138  addiu       $s0, $s1, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c070) {
            ctx->pc = 0x22C084u;
            goto label_22c084;
        }
    }
    ctx->pc = 0x22C078u;
label_22c078:
    // 0x22c078: 0xc089e34  jal         func_2278D0
label_22c07c:
    if (ctx->pc == 0x22C07Cu) {
        ctx->pc = 0x22C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C078u;
        // 0x22c07c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C080u;
        goto label_22c080;
    }
    ctx->pc = 0x22C078u;
    SET_GPR_U32(ctx, 31, 0x22C080u);
    ctx->pc = 0x22C07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C078u;
    // 0x22c07c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22C078u, 0x22C080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C080u;
label_22c080:
    // 0x22c080: 0x26300138  addiu       $s0, $s1, 0x138
    ctx->pc = 0x22c080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
label_22c084:
    // 0x22c084: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x22c084u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22c088:
    // 0x22c088: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22c088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22c08c:
    // 0x22c08c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22c08cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22c090:
    // 0x22c090: 0xc08eed0  jal         func_23BB40
label_22c094:
    if (ctx->pc == 0x22C094u) {
        ctx->pc = 0x22C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C090u;
        // 0x22c094: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C098u;
        goto label_22c098;
    }
    ctx->pc = 0x22C090u;
    SET_GPR_U32(ctx, 31, 0x22C098u);
    ctx->pc = 0x22C094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C090u;
    // 0x22c094: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22C090u, 0x22C098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C098u;
label_22c098:
    // 0x22c098: 0x8e2f0140  lw          $t7, 0x140($s1)
    ctx->pc = 0x22c098u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
label_22c09c:
    // 0x22c09c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22c09cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22c0a0:
    // 0x22c0a0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22c0a4:
    if (ctx->pc == 0x22C0A4u) {
        ctx->pc = 0x22C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C0A0u;
        // 0x22c0a4: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C0A8u;
        goto label_22c0a8;
    }
    ctx->pc = 0x22C0A0u;
    {
        const bool branch_taken_0x22c0a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C0A0u;
        // 0x22c0a4: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c0a0) {
            ctx->pc = 0x22C0B8u;
            goto label_22c0b8;
        }
    }
    ctx->pc = 0x22C0A8u;
label_22c0a8:
    // 0x22c0a8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c0a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c0ac:
    // 0x22c0ac: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22c0acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22c0b0:
    // 0x22c0b0: 0x1e0f809  jalr        $t7
label_22c0b4:
    if (ctx->pc == 0x22C0B4u) {
        ctx->pc = 0x22C0B8u;
        goto label_22c0b8;
    }
    ctx->pc = 0x22C0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C0B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C0B0u, 0x22C0B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C0B8u;
label_22c0b8:
    // 0x22c0b8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22c0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22c0bc:
    // 0x22c0bc: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22c0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22c0c0:
    // 0x22c0c0: 0xc08eed0  jal         func_23BB40
label_22c0c4:
    if (ctx->pc == 0x22C0C4u) {
        ctx->pc = 0x22C0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C0C0u;
        // 0x22c0c4: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C0C8u;
        goto label_22c0c8;
    }
    ctx->pc = 0x22C0C0u;
    SET_GPR_U32(ctx, 31, 0x22C0C8u);
    ctx->pc = 0x22C0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C0C0u;
    // 0x22c0c4: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22C0C0u, 0x22C0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C0C8u;
label_22c0c8:
    // 0x22c0c8: 0x8e2f0150  lw          $t7, 0x150($s1)
    ctx->pc = 0x22c0c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
label_22c0cc:
    // 0x22c0cc: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x22c0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_22c0d0:
    // 0x22c0d0: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x22c0d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_22c0d4:
    // 0x22c0d4: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x22c0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_22c0d8:
    // 0x22c0d8: 0x8dd20008  lw          $s2, 0x8($t6)
    ctx->pc = 0x22c0d8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_22c0dc:
    // 0x22c0dc: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x22c0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_22c0e0:
    // 0x22c0e0: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x22c0e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_22c0e4:
    // 0x22c0e4: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x22c0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_22c0e8:
    // 0x22c0e8: 0x8dc40008  lw          $a0, 0x8($t6)
    ctx->pc = 0x22c0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_22c0ec:
    // 0x22c0ec: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22c0ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c0f0:
    // 0x22c0f0: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22c0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22c0f4:
    // 0x22c0f4: 0x40f809  jalr        $v0
label_22c0f8:
    if (ctx->pc == 0x22C0F8u) {
        ctx->pc = 0x22C0FCu;
        goto label_22c0fc;
    }
    ctx->pc = 0x22C0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22C0FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C0F4u, 0x22C0FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C0FCu;
label_22c0fc:
    // 0x22c0fc: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x22c0fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_22c100:
    // 0x22c100: 0x544f0071  bnel        $v0, $t7, . + 4 + (0x71 << 2)
label_22c104:
    if (ctx->pc == 0x22C104u) {
        ctx->pc = 0x22C104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C100u;
        // 0x22c104: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C108u;
        goto label_22c108;
    }
    ctx->pc = 0x22C100u;
    {
        const bool branch_taken_0x22c100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x22c100) {
            ctx->pc = 0x22C104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C100u;
            // 0x22c104: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C2C8u;
            goto label_22c2c8;
        }
    }
    ctx->pc = 0x22C108u;
label_22c108:
    // 0x22c108: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22c108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22c10c:
    // 0x22c10c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22c10cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c110:
    // 0x22c110: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x22c110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_22c114:
    // 0x22c114: 0x40f809  jalr        $v0
label_22c118:
    if (ctx->pc == 0x22C118u) {
        ctx->pc = 0x22C11Cu;
        goto label_22c11c;
    }
    ctx->pc = 0x22C114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22C11Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C114u, 0x22C11Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C11Cu;
label_22c11c:
    // 0x22c11c: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x22c11cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_22c120:
    // 0x22c120: 0x504f0069  beql        $v0, $t7, . + 4 + (0x69 << 2)
label_22c124:
    if (ctx->pc == 0x22C124u) {
        ctx->pc = 0x22C124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C120u;
        // 0x22c124: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C128u;
        goto label_22c128;
    }
    ctx->pc = 0x22C120u;
    {
        const bool branch_taken_0x22c120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        if (branch_taken_0x22c120) {
            ctx->pc = 0x22C124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C120u;
            // 0x22c124: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C2C8u;
            goto label_22c2c8;
        }
    }
    ctx->pc = 0x22C128u;
label_22c128:
    // 0x22c128: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22c128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22c12c:
    // 0x22c12c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22c12cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c130:
    // 0x22c130: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x22c130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_22c134:
    // 0x22c134: 0x40f809  jalr        $v0
label_22c138:
    if (ctx->pc == 0x22C138u) {
        ctx->pc = 0x22C13Cu;
        goto label_22c13c;
    }
    ctx->pc = 0x22C134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22C13Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C134u, 0x22C13Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C13Cu;
label_22c13c:
    // 0x22c13c: 0x2c4f0014  sltiu       $t7, $v0, 0x14
    ctx->pc = 0x22c13cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
label_22c140:
    // 0x22c140: 0x11e00060  beqz        $t7, . + 4 + (0x60 << 2)
label_22c144:
    if (ctx->pc == 0x22C144u) {
        ctx->pc = 0x22C144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C140u;
        // 0x22c144: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C148u;
        goto label_22c148;
    }
    ctx->pc = 0x22C140u;
    {
        const bool branch_taken_0x22c140 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C140u;
        // 0x22c144: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c140) {
            ctx->pc = 0x22C2C4u;
            goto label_22c2c4;
        }
    }
    ctx->pc = 0x22C148u;
label_22c148:
    // 0x22c148: 0x27080  sll         $t6, $v0, 2
    ctx->pc = 0x22c148u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_22c14c:
    // 0x22c14c: 0x25ef6c10  addiu       $t7, $t7, 0x6C10
    ctx->pc = 0x22c14cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 27664));
label_22c150:
    // 0x22c150: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x22c150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22c154:
    // 0x22c154: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x22c154u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_22c158:
    // 0x22c158: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22c158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22c15c:
    // 0x22c15c: 0x8dc60000  lw          $a2, 0x0($t6)
    ctx->pc = 0x22c15cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_22c160:
    // 0x22c160: 0xc08f19e  jal         func_23C678
label_22c164:
    if (ctx->pc == 0x22C164u) {
        ctx->pc = 0x22C164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C160u;
        // 0x22c164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C168u;
        goto label_22c168;
    }
    ctx->pc = 0x22C160u;
    SET_GPR_U32(ctx, 31, 0x22C168u);
    ctx->pc = 0x22C164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C160u;
    // 0x22c164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C678u, 0x22C160u, 0x22C168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C168u;
label_22c168:
    // 0x22c168: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22c168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c16c:
    // 0x22c16c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x22c16cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22c170:
    // 0x22c170: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22c174:
    if (ctx->pc == 0x22C174u) {
        ctx->pc = 0x22C174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C170u;
        // 0x22c174: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C178u;
        goto label_22c178;
    }
    ctx->pc = 0x22C170u;
    {
        const bool branch_taken_0x22c170 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C170u;
        // 0x22c174: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c170) {
            ctx->pc = 0x22C188u;
            goto label_22c188;
        }
    }
    ctx->pc = 0x22C178u;
label_22c178:
    // 0x22c178: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c178u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c17c:
    // 0x22c17c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22c17cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22c180:
    // 0x22c180: 0x1e0f809  jalr        $t7
label_22c184:
    if (ctx->pc == 0x22C184u) {
        ctx->pc = 0x22C188u;
        goto label_22c188;
    }
    ctx->pc = 0x22C180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C188u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C180u, 0x22C188u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C188u;
label_22c188:
    // 0x22c188: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x22c188u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_22c18c:
    // 0x22c18c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22c18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22c190:
    // 0x22c190: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22c190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22c194:
    // 0x22c194: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x22c194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_22c198:
    // 0x22c198: 0x40f809  jalr        $v0
label_22c19c:
    if (ctx->pc == 0x22C19Cu) {
        ctx->pc = 0x22C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C198u;
        // 0x22c19c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C1A0u;
        goto label_22c1a0;
    }
    ctx->pc = 0x22C198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22C1A0u);
        ctx->pc = 0x22C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C198u;
        // 0x22c19c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C198u, 0x22C1A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C1A0u;
label_22c1a0:
    // 0x22c1a0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22c1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22c1a4:
    // 0x22c1a4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22c1a8:
    if (ctx->pc == 0x22C1A8u) {
        ctx->pc = 0x22C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C1A4u;
        // 0x22c1a8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C1ACu;
        goto label_22c1ac;
    }
    ctx->pc = 0x22C1A4u;
    {
        const bool branch_taken_0x22c1a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c1a4) {
            ctx->pc = 0x22C1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C1A4u;
            // 0x22c1a8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C1FCu;
            goto label_22c1fc;
        }
    }
    ctx->pc = 0x22C1ACu;
label_22c1ac:
    // 0x22c1ac: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c1acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c1b0:
    // 0x22c1b0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22c1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22c1b4:
    // 0x22c1b4: 0x1e0f809  jalr        $t7
label_22c1b8:
    if (ctx->pc == 0x22C1B8u) {
        ctx->pc = 0x22C1BCu;
        goto label_22c1bc;
    }
    ctx->pc = 0x22C1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C1BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C1B4u, 0x22C1BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C1BCu;
label_22c1bc:
    // 0x22c1bc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22c1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22c1c0:
    // 0x22c1c0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22c1c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c1c4:
    // 0x22c1c4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22c1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22c1c8:
    // 0x22c1c8: 0x40f809  jalr        $v0
label_22c1cc:
    if (ctx->pc == 0x22C1CCu) {
        ctx->pc = 0x22C1D0u;
        goto label_22c1d0;
    }
    ctx->pc = 0x22C1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22C1D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C1C8u, 0x22C1D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C1D0u;
label_22c1d0:
    // 0x22c1d0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22c1d4:
    if (ctx->pc == 0x22C1D4u) {
        ctx->pc = 0x22C1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C1D0u;
        // 0x22c1d4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C1D8u;
        goto label_22c1d8;
    }
    ctx->pc = 0x22C1D0u;
    {
        const bool branch_taken_0x22c1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c1d0) {
            ctx->pc = 0x22C1D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C1D0u;
            // 0x22c1d4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C1F8u;
            goto label_22c1f8;
        }
    }
    ctx->pc = 0x22C1D8u;
label_22c1d8:
    // 0x22c1d8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x22c1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_22c1dc:
    // 0x22c1dc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22c1e0:
    if (ctx->pc == 0x22C1E0u) {
        ctx->pc = 0x22C1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C1DCu;
        // 0x22c1e0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C1E4u;
        goto label_22c1e4;
    }
    ctx->pc = 0x22C1DCu;
    {
        const bool branch_taken_0x22c1dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c1dc) {
            ctx->pc = 0x22C1E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C1DCu;
            // 0x22c1e0: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C1F8u;
            goto label_22c1f8;
        }
    }
    ctx->pc = 0x22C1E4u;
label_22c1e4:
    // 0x22c1e4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c1e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c1e8:
    // 0x22c1e8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22c1e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22c1ec:
    // 0x22c1ec: 0x1e0f809  jalr        $t7
label_22c1f0:
    if (ctx->pc == 0x22C1F0u) {
        ctx->pc = 0x22C1F4u;
        goto label_22c1f4;
    }
    ctx->pc = 0x22C1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C1F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C1ECu, 0x22C1F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C1F4u;
label_22c1f4:
    // 0x22c1f4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x22c1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_22c1f8:
    // 0x22c1f8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22c1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22c1fc:
    // 0x22c1fc: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22c200:
    if (ctx->pc == 0x22C200u) {
        ctx->pc = 0x22C200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C1FCu;
        // 0x22c200: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C204u;
        goto label_22c204;
    }
    ctx->pc = 0x22C1FCu;
    {
        const bool branch_taken_0x22c1fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c1fc) {
            ctx->pc = 0x22C200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C1FCu;
            // 0x22c200: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C254u;
            goto label_22c254;
        }
    }
    ctx->pc = 0x22C204u;
label_22c204:
    // 0x22c204: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c204u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c208:
    // 0x22c208: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22c208u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22c20c:
    // 0x22c20c: 0x1e0f809  jalr        $t7
label_22c210:
    if (ctx->pc == 0x22C210u) {
        ctx->pc = 0x22C214u;
        goto label_22c214;
    }
    ctx->pc = 0x22C20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C214u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C20Cu, 0x22C214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C214u;
label_22c214:
    // 0x22c214: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22c214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22c218:
    // 0x22c218: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22c218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c21c:
    // 0x22c21c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22c21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22c220:
    // 0x22c220: 0x40f809  jalr        $v0
label_22c224:
    if (ctx->pc == 0x22C224u) {
        ctx->pc = 0x22C228u;
        goto label_22c228;
    }
    ctx->pc = 0x22C220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22C228u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C220u, 0x22C228u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C228u;
label_22c228:
    // 0x22c228: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22c22c:
    if (ctx->pc == 0x22C22Cu) {
        ctx->pc = 0x22C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C228u;
        // 0x22c22c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C230u;
        goto label_22c230;
    }
    ctx->pc = 0x22C228u;
    {
        const bool branch_taken_0x22c228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c228) {
            ctx->pc = 0x22C22Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C228u;
            // 0x22c22c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C250u;
            goto label_22c250;
        }
    }
    ctx->pc = 0x22C230u;
label_22c230:
    // 0x22c230: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22c230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22c234:
    // 0x22c234: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22c238:
    if (ctx->pc == 0x22C238u) {
        ctx->pc = 0x22C238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C234u;
        // 0x22c238: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C23Cu;
        goto label_22c23c;
    }
    ctx->pc = 0x22C234u;
    {
        const bool branch_taken_0x22c234 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c234) {
            ctx->pc = 0x22C238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C234u;
            // 0x22c238: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C250u;
            goto label_22c250;
        }
    }
    ctx->pc = 0x22C23Cu;
label_22c23c:
    // 0x22c23c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c23cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c240:
    // 0x22c240: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22c240u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22c244:
    // 0x22c244: 0x1e0f809  jalr        $t7
label_22c248:
    if (ctx->pc == 0x22C248u) {
        ctx->pc = 0x22C24Cu;
        goto label_22c24c;
    }
    ctx->pc = 0x22C244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C24Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C244u, 0x22C24Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C24Cu;
label_22c24c:
    // 0x22c24c: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x22c24cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_22c250:
    // 0x22c250: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22c250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c254:
    // 0x22c254: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22c258:
    if (ctx->pc == 0x22C258u) {
        ctx->pc = 0x22C258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C254u;
        // 0x22c258: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C25Cu;
        goto label_22c25c;
    }
    ctx->pc = 0x22C254u;
    {
        const bool branch_taken_0x22c254 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C254u;
        // 0x22c258: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c254) {
            ctx->pc = 0x22C2ACu;
            goto label_22c2ac;
        }
    }
    ctx->pc = 0x22C25Cu;
label_22c25c:
    // 0x22c25c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c25cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c260:
    // 0x22c260: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22c260u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22c264:
    // 0x22c264: 0x1e0f809  jalr        $t7
label_22c268:
    if (ctx->pc == 0x22C268u) {
        ctx->pc = 0x22C26Cu;
        goto label_22c26c;
    }
    ctx->pc = 0x22C264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C26Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C264u, 0x22C26Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C26Cu;
label_22c26c:
    // 0x22c26c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22c26cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c270:
    // 0x22c270: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22c270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c274:
    // 0x22c274: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22c274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22c278:
    // 0x22c278: 0x40f809  jalr        $v0
label_22c27c:
    if (ctx->pc == 0x22C27Cu) {
        ctx->pc = 0x22C280u;
        goto label_22c280;
    }
    ctx->pc = 0x22C278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22C280u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C278u, 0x22C280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C280u;
label_22c280:
    // 0x22c280: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22c284:
    if (ctx->pc == 0x22C284u) {
        ctx->pc = 0x22C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C280u;
        // 0x22c284: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C288u;
        goto label_22c288;
    }
    ctx->pc = 0x22C280u;
    {
        const bool branch_taken_0x22c280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c280) {
            ctx->pc = 0x22C284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C280u;
            // 0x22c284: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C2A8u;
            goto label_22c2a8;
        }
    }
    ctx->pc = 0x22C288u;
label_22c288:
    // 0x22c288: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22c288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c28c:
    // 0x22c28c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22c290:
    if (ctx->pc == 0x22C290u) {
        ctx->pc = 0x22C290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C28Cu;
        // 0x22c290: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C294u;
        goto label_22c294;
    }
    ctx->pc = 0x22C28Cu;
    {
        const bool branch_taken_0x22c28c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c28c) {
            ctx->pc = 0x22C290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C28Cu;
            // 0x22c290: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C2A8u;
            goto label_22c2a8;
        }
    }
    ctx->pc = 0x22C294u;
label_22c294:
    // 0x22c294: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c294u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c298:
    // 0x22c298: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22c298u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22c29c:
    // 0x22c29c: 0x1e0f809  jalr        $t7
label_22c2a0:
    if (ctx->pc == 0x22C2A0u) {
        ctx->pc = 0x22C2A4u;
        goto label_22c2a4;
    }
    ctx->pc = 0x22C29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C2A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C29Cu, 0x22C2A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C2A4u;
label_22c2a4:
    // 0x22c2a4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22c2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22c2a8:
    // 0x22c2a8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x22c2a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22c2ac:
    // 0x22c2ac: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x22c2acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22c2b0:
    // 0x22c2b0: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x22c2b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22c2b4:
    // 0x22c2b4: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x22c2b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_22c2b8:
    // 0x22c2b8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x22c2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_22c2bc:
    // 0x22c2bc: 0x3e00008  jr          $ra
label_22c2c0:
    if (ctx->pc == 0x22C2C0u) {
        ctx->pc = 0x22C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C2BCu;
        // 0x22c2c0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C2C4u;
        goto label_22c2c4;
    }
    ctx->pc = 0x22C2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C2BCu;
        // 0x22c2c0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C2C4u;
label_22c2c4:
    // 0x22c2c4: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x22c2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_22c2c8:
    // 0x22c2c8: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x22c2c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22c2cc:
    // 0x22c2cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x22c2ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22c2d0:
    // 0x22c2d0: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22c2d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22c2d4:
    // 0x22c2d4: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x22c2d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_22c2d8:
    // 0x22c2d8: 0x1e0f809  jalr        $t7
label_22c2dc:
    if (ctx->pc == 0x22C2DCu) {
        ctx->pc = 0x22C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C2D8u;
        // 0x22c2dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C2E0u;
        goto label_22c2e0;
    }
    ctx->pc = 0x22C2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C2E0u);
        ctx->pc = 0x22C2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C2D8u;
        // 0x22c2dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C2D8u, 0x22C2E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C2E0u;
label_22c2e0:
    // 0x22c2e0: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
label_22c2e4:
    if (ctx->pc == 0x22C2E4u) {
        ctx->pc = 0x22C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C2E0u;
        // 0x22c2e4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C2E8u;
        goto label_22c2e8;
    }
    ctx->pc = 0x22C2E0u;
    {
        const bool branch_taken_0x22c2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C2E0u;
        // 0x22c2e4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c2e0) {
            ctx->pc = 0x22C16Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c16c;
        }
    }
    ctx->pc = 0x22C2E8u;
label_22c2e8:
    // 0x22c2e8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22c2e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22c2ec:
    // 0x22c2ec: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x22c2ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_22c2f0:
    // 0x22c2f0: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x22c2f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_22c2f4:
    // 0x22c2f4: 0x25c434c0  addiu       $a0, $t6, 0x34C0
    ctx->pc = 0x22c2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 13504));
label_22c2f8:
    // 0x22c2f8: 0xadcf34c0  sw          $t7, 0x34C0($t6)
    ctx->pc = 0x22c2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 13504), GPR_U32(ctx, 15));
label_22c2fc:
    // 0x22c2fc: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x22c2fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22c300:
    // 0x22c300: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x22c300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22c304:
    // 0x22c304: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x22c304u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_22c308:
    // 0x22c308: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x22c308u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_22c30c:
    // 0x22c30c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_22c310:
    if (ctx->pc == 0x22C310u) {
        ctx->pc = 0x22C310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C30Cu;
        // 0x22c310: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C314u;
        goto label_22c314;
    }
    ctx->pc = 0x22C30Cu;
    {
        const bool branch_taken_0x22c30c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C30Cu;
        // 0x22c310: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c30c) {
            ctx->pc = 0x22C320u;
            goto label_22c320;
        }
    }
    ctx->pc = 0x22C314u;
label_22c314:
    // 0x22c314: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x22c314u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_22c318:
    // 0x22c318: 0x1e0f809  jalr        $t7
label_22c31c:
    if (ctx->pc == 0x22C31Cu) {
        ctx->pc = 0x22C320u;
        goto label_22c320;
    }
    ctx->pc = 0x22C318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C320u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C318u, 0x22C320u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C320u;
label_22c320:
    // 0x22c320: 0x13b30019  beq         $sp, $s3, . + 4 + (0x19 << 2)
label_22c324:
    if (ctx->pc == 0x22C324u) {
        ctx->pc = 0x22C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C320u;
        // 0x22c324: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C328u;
        goto label_22c328;
    }
    ctx->pc = 0x22C320u;
    {
        const bool branch_taken_0x22c320 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 19));
        ctx->pc = 0x22C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C320u;
        // 0x22c324: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c320) {
            ctx->pc = 0x22C388u;
            goto label_22c388;
        }
    }
    ctx->pc = 0x22C328u;
label_22c328:
    // 0x22c328: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22c32c:
    if (ctx->pc == 0x22C32Cu) {
        ctx->pc = 0x22C32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C328u;
        // 0x22c32c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C330u;
        goto label_22c330;
    }
    ctx->pc = 0x22C328u;
    {
        const bool branch_taken_0x22c328 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c328) {
            ctx->pc = 0x22C32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C328u;
            // 0x22c32c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C380u;
            goto label_22c380;
        }
    }
    ctx->pc = 0x22C330u;
label_22c330:
    // 0x22c330: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c330u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c334:
    // 0x22c334: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22c334u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22c338:
    // 0x22c338: 0x1e0f809  jalr        $t7
label_22c33c:
    if (ctx->pc == 0x22C33Cu) {
        ctx->pc = 0x22C340u;
        goto label_22c340;
    }
    ctx->pc = 0x22C338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C340u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C338u, 0x22C340u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C340u;
label_22c340:
    // 0x22c340: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22c340u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c344:
    // 0x22c344: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22c344u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c348:
    // 0x22c348: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22c348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22c34c:
    // 0x22c34c: 0x40f809  jalr        $v0
label_22c350:
    if (ctx->pc == 0x22C350u) {
        ctx->pc = 0x22C354u;
        goto label_22c354;
    }
    ctx->pc = 0x22C34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22C354u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C34Cu, 0x22C354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C354u;
label_22c354:
    // 0x22c354: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22c358:
    if (ctx->pc == 0x22C358u) {
        ctx->pc = 0x22C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C354u;
        // 0x22c358: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C35Cu;
        goto label_22c35c;
    }
    ctx->pc = 0x22C354u;
    {
        const bool branch_taken_0x22c354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c354) {
            ctx->pc = 0x22C358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C354u;
            // 0x22c358: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C37Cu;
            goto label_22c37c;
        }
    }
    ctx->pc = 0x22C35Cu;
label_22c35c:
    // 0x22c35c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22c35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22c360:
    // 0x22c360: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22c364:
    if (ctx->pc == 0x22C364u) {
        ctx->pc = 0x22C364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C360u;
        // 0x22c364: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C368u;
        goto label_22c368;
    }
    ctx->pc = 0x22C360u;
    {
        const bool branch_taken_0x22c360 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c360) {
            ctx->pc = 0x22C364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C360u;
            // 0x22c364: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C37Cu;
            goto label_22c37c;
        }
    }
    ctx->pc = 0x22C368u;
label_22c368:
    // 0x22c368: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c368u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c36c:
    // 0x22c36c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22c36cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22c370:
    // 0x22c370: 0x1e0f809  jalr        $t7
label_22c374:
    if (ctx->pc == 0x22C374u) {
        ctx->pc = 0x22C378u;
        goto label_22c378;
    }
    ctx->pc = 0x22C370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C378u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C370u, 0x22C378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C378u;
label_22c378:
    // 0x22c378: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22c378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22c37c:
    // 0x22c37c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x22c37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_22c380:
    // 0x22c380: 0xc089e34  jal         func_2278D0
label_22c384:
    if (ctx->pc == 0x22C384u) {
        ctx->pc = 0x22C384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C380u;
        // 0x22c384: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C388u;
        goto label_22c388;
    }
    ctx->pc = 0x22C380u;
    SET_GPR_U32(ctx, 31, 0x22C388u);
    ctx->pc = 0x22C384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C380u;
    // 0x22c384: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22C380u, 0x22C388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C388u;
label_22c388:
    // 0x22c388: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22c388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22c38c:
    // 0x22c38c: 0x5080ff42  beql        $a0, $zero, . + 4 + (-0xBE << 2)
label_22c390:
    if (ctx->pc == 0x22C390u) {
        ctx->pc = 0x22C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C38Cu;
        // 0x22c390: 0x26300138  addiu       $s0, $s1, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C394u;
        goto label_22c394;
    }
    ctx->pc = 0x22C38Cu;
    {
        const bool branch_taken_0x22c38c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c38c) {
            ctx->pc = 0x22C390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C38Cu;
            // 0x22c390: 0x26300138  addiu       $s0, $s1, 0x138 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c098;
        }
    }
    ctx->pc = 0x22C394u;
label_22c394:
    // 0x22c394: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c394u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c398:
    // 0x22c398: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22c398u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22c39c:
    // 0x22c39c: 0x1e0f809  jalr        $t7
label_22c3a0:
    if (ctx->pc == 0x22C3A0u) {
        ctx->pc = 0x22C3A4u;
        goto label_22c3a4;
    }
    ctx->pc = 0x22C39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C3A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C39Cu, 0x22C3A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C3A4u;
label_22c3a4:
    // 0x22c3a4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22c3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22c3a8:
    // 0x22c3a8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22c3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c3ac:
    // 0x22c3ac: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22c3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22c3b0:
    // 0x22c3b0: 0x40f809  jalr        $v0
label_22c3b4:
    if (ctx->pc == 0x22C3B4u) {
        ctx->pc = 0x22C3B8u;
        goto label_22c3b8;
    }
    ctx->pc = 0x22C3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22C3B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C3B0u, 0x22C3B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C3B8u;
label_22c3b8:
    // 0x22c3b8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22c3bc:
    if (ctx->pc == 0x22C3BCu) {
        ctx->pc = 0x22C3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C3B8u;
        // 0x22c3bc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C3C0u;
        goto label_22c3c0;
    }
    ctx->pc = 0x22C3B8u;
    {
        const bool branch_taken_0x22c3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c3b8) {
            ctx->pc = 0x22C3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C3B8u;
            // 0x22c3bc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C3E0u;
            goto label_22c3e0;
        }
    }
    ctx->pc = 0x22C3C0u;
label_22c3c0:
    // 0x22c3c0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22c3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22c3c4:
    // 0x22c3c4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22c3c8:
    if (ctx->pc == 0x22C3C8u) {
        ctx->pc = 0x22C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C3C4u;
        // 0x22c3c8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C3CCu;
        goto label_22c3cc;
    }
    ctx->pc = 0x22C3C4u;
    {
        const bool branch_taken_0x22c3c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22c3c4) {
            ctx->pc = 0x22C3C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22C3C4u;
            // 0x22c3c8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22C3E0u;
            goto label_22c3e0;
        }
    }
    ctx->pc = 0x22C3CCu;
label_22c3cc:
    // 0x22c3cc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22c3ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22c3d0:
    // 0x22c3d0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22c3d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22c3d4:
    // 0x22c3d4: 0x1e0f809  jalr        $t7
label_22c3d8:
    if (ctx->pc == 0x22C3D8u) {
        ctx->pc = 0x22C3DCu;
        goto label_22c3dc;
    }
    ctx->pc = 0x22C3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22C3DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C3D4u, 0x22C3DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22C3DCu;
label_22c3dc:
    // 0x22c3dc: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x22c3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_22c3e0:
    // 0x22c3e0: 0x1000ff2d  b           . + 4 + (-0xD3 << 2)
label_22c3e4:
    if (ctx->pc == 0x22C3E4u) {
        ctx->pc = 0x22C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C3E0u;
        // 0x22c3e4: 0x26300138  addiu       $s0, $s1, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22C3E8u;
        goto label_fallthrough_0x22c3e0;
    }
    ctx->pc = 0x22C3E0u;
    {
        const bool branch_taken_0x22c3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C3E0u;
        // 0x22c3e4: 0x26300138  addiu       $s0, $s1, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c3e0) {
            ctx->pc = 0x22C098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22c098;
        }
    }
label_fallthrough_0x22c3e0:
    ctx->pc = 0x22C3E8u;
}
