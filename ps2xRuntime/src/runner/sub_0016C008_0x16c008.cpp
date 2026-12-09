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

// Function: sub_0016C008
// Address: 0x16c008 - 0x16c1c8
void sub_0016C008_0x16c008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C008_0x16c008");
#endif

    switch (ctx->pc) {
        case 0x16c008u: goto label_16c008;
        case 0x16c00cu: goto label_16c00c;
        case 0x16c010u: goto label_16c010;
        case 0x16c014u: goto label_16c014;
        case 0x16c018u: goto label_16c018;
        case 0x16c01cu: goto label_16c01c;
        case 0x16c020u: goto label_16c020;
        case 0x16c024u: goto label_16c024;
        case 0x16c028u: goto label_16c028;
        case 0x16c02cu: goto label_16c02c;
        case 0x16c030u: goto label_16c030;
        case 0x16c034u: goto label_16c034;
        case 0x16c038u: goto label_16c038;
        case 0x16c03cu: goto label_16c03c;
        case 0x16c040u: goto label_16c040;
        case 0x16c044u: goto label_16c044;
        case 0x16c048u: goto label_16c048;
        case 0x16c04cu: goto label_16c04c;
        case 0x16c050u: goto label_16c050;
        case 0x16c054u: goto label_16c054;
        case 0x16c058u: goto label_16c058;
        case 0x16c05cu: goto label_16c05c;
        case 0x16c060u: goto label_16c060;
        case 0x16c064u: goto label_16c064;
        case 0x16c068u: goto label_16c068;
        case 0x16c06cu: goto label_16c06c;
        case 0x16c070u: goto label_16c070;
        case 0x16c074u: goto label_16c074;
        case 0x16c078u: goto label_16c078;
        case 0x16c07cu: goto label_16c07c;
        case 0x16c080u: goto label_16c080;
        case 0x16c084u: goto label_16c084;
        case 0x16c088u: goto label_16c088;
        case 0x16c08cu: goto label_16c08c;
        case 0x16c090u: goto label_16c090;
        case 0x16c094u: goto label_16c094;
        case 0x16c098u: goto label_16c098;
        case 0x16c09cu: goto label_16c09c;
        case 0x16c0a0u: goto label_16c0a0;
        case 0x16c0a4u: goto label_16c0a4;
        case 0x16c0a8u: goto label_16c0a8;
        case 0x16c0acu: goto label_16c0ac;
        case 0x16c0b0u: goto label_16c0b0;
        case 0x16c0b4u: goto label_16c0b4;
        case 0x16c0b8u: goto label_16c0b8;
        case 0x16c0bcu: goto label_16c0bc;
        case 0x16c0c0u: goto label_16c0c0;
        case 0x16c0c4u: goto label_16c0c4;
        case 0x16c0c8u: goto label_16c0c8;
        case 0x16c0ccu: goto label_16c0cc;
        case 0x16c0d0u: goto label_16c0d0;
        case 0x16c0d4u: goto label_16c0d4;
        case 0x16c0d8u: goto label_16c0d8;
        case 0x16c0dcu: goto label_16c0dc;
        case 0x16c0e0u: goto label_16c0e0;
        case 0x16c0e4u: goto label_16c0e4;
        case 0x16c0e8u: goto label_16c0e8;
        case 0x16c0ecu: goto label_16c0ec;
        case 0x16c0f0u: goto label_16c0f0;
        case 0x16c0f4u: goto label_16c0f4;
        case 0x16c0f8u: goto label_16c0f8;
        case 0x16c0fcu: goto label_16c0fc;
        case 0x16c100u: goto label_16c100;
        case 0x16c104u: goto label_16c104;
        case 0x16c108u: goto label_16c108;
        case 0x16c10cu: goto label_16c10c;
        case 0x16c110u: goto label_16c110;
        case 0x16c114u: goto label_16c114;
        case 0x16c118u: goto label_16c118;
        case 0x16c11cu: goto label_16c11c;
        case 0x16c120u: goto label_16c120;
        case 0x16c124u: goto label_16c124;
        case 0x16c128u: goto label_16c128;
        case 0x16c12cu: goto label_16c12c;
        case 0x16c130u: goto label_16c130;
        case 0x16c134u: goto label_16c134;
        case 0x16c138u: goto label_16c138;
        case 0x16c13cu: goto label_16c13c;
        case 0x16c140u: goto label_16c140;
        case 0x16c144u: goto label_16c144;
        case 0x16c148u: goto label_16c148;
        case 0x16c14cu: goto label_16c14c;
        case 0x16c150u: goto label_16c150;
        case 0x16c154u: goto label_16c154;
        case 0x16c158u: goto label_16c158;
        case 0x16c15cu: goto label_16c15c;
        case 0x16c160u: goto label_16c160;
        case 0x16c164u: goto label_16c164;
        case 0x16c168u: goto label_16c168;
        case 0x16c16cu: goto label_16c16c;
        case 0x16c170u: goto label_16c170;
        case 0x16c174u: goto label_16c174;
        case 0x16c178u: goto label_16c178;
        case 0x16c17cu: goto label_16c17c;
        case 0x16c180u: goto label_16c180;
        case 0x16c184u: goto label_16c184;
        case 0x16c188u: goto label_16c188;
        case 0x16c18cu: goto label_16c18c;
        case 0x16c190u: goto label_16c190;
        case 0x16c194u: goto label_16c194;
        case 0x16c198u: goto label_16c198;
        case 0x16c19cu: goto label_16c19c;
        case 0x16c1a0u: goto label_16c1a0;
        case 0x16c1a4u: goto label_16c1a4;
        case 0x16c1a8u: goto label_16c1a8;
        case 0x16c1acu: goto label_16c1ac;
        case 0x16c1b0u: goto label_16c1b0;
        case 0x16c1b4u: goto label_16c1b4;
        case 0x16c1b8u: goto label_16c1b8;
        case 0x16c1bcu: goto label_16c1bc;
        case 0x16c1c0u: goto label_16c1c0;
        case 0x16c1c4u: goto label_16c1c4;
        default: break;
    }

    ctx->pc = 0x16c008u;

label_16c008:
    // 0x16c008: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16c008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_16c00c:
    // 0x16c00c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16c00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16c010:
    // 0x16c010: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16c010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16c014:
    // 0x16c014: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16c014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16c018:
    // 0x16c018: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16c018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16c01c:
    // 0x16c01c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16c01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_16c020:
    // 0x16c020: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x16c020u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_16c024:
    // 0x16c024: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16c024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_16c028:
    // 0x16c028: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x16c028u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_16c02c:
    // 0x16c02c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x16c02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_16c030:
    // 0x16c030: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x16c030u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_16c034:
    // 0x16c034: 0x8c8400dc  lw          $a0, 0xDC($a0)
    ctx->pc = 0x16c034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 220)));
label_16c038:
    // 0x16c038: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x16c038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16c03c:
    // 0x16c03c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x16c03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_16c040:
    // 0x16c040: 0x40f809  jalr        $v0
label_16c044:
    if (ctx->pc == 0x16C044u) {
        ctx->pc = 0x16C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C040u;
        // 0x16c044: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C048u;
        goto label_16c048;
    }
    ctx->pc = 0x16C040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16C048u);
        ctx->pc = 0x16C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C040u;
        // 0x16c044: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C040u, 0x16C048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16C048u;
label_16c048:
    // 0x16c048: 0x8e0500f4  lw          $a1, 0xF4($s0)
    ctx->pc = 0x16c048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 244)));
label_16c04c:
    // 0x16c04c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x16c04cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_16c050:
    // 0x16c050: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x16c050u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16c054:
    // 0x16c054: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16c054u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16c058:
    // 0x16c058: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x16c058u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16c05c:
    // 0x16c05c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16c05cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16c060:
    // 0x16c060: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x16c060u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_16c064:
    // 0x16c064: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16c064u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16c068:
    // 0x16c068: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16c068u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16c06c:
    // 0x16c06c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x16c06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16c070:
    // 0x16c070: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16c070u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16c074:
    // 0x16c074: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x16c074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16c078:
    // 0x16c078: 0x805c198  j           func_170660
label_16c07c:
    if (ctx->pc == 0x16C07Cu) {
        ctx->pc = 0x16C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C078u;
        // 0x16c07c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C080u;
        goto label_16c080;
    }
    ctx->pc = 0x16C078u;
    ctx->pc = 0x16C07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C078u;
    // 0x16c07c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170660u, 0x16C078u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x16C080u;
label_16c080:
    // 0x16c080: 0x8c8e0040  lw          $t6, 0x40($a0)
    ctx->pc = 0x16c080u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_16c084:
    // 0x16c084: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x16c084u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_16c088:
    // 0x16c088: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x16c088u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
label_16c08c:
    // 0x16c08c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x16c08cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16c090:
    // 0x16c090: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
label_16c094:
    if (ctx->pc == 0x16C094u) {
        ctx->pc = 0x16C098u;
        goto label_16c098;
    }
    ctx->pc = 0x16C090u;
    {
        const bool branch_taken_0x16c090 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x16c090) {
            ctx->pc = 0x16C0A8u;
            goto label_16c0a8;
        }
    }
    ctx->pc = 0x16C098u;
label_16c098:
    // 0x16c098: 0x8dce0004  lw          $t6, 0x4($t6)
    ctx->pc = 0x16c098u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_16c09c:
    // 0x16c09c: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x16c09cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_16c0a0:
    // 0x16c0a0: 0x3e00008  jr          $ra
label_16c0a4:
    if (ctx->pc == 0x16C0A4u) {
        ctx->pc = 0x16C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0A0u;
        // 0x16c0a4: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C0A8u;
        goto label_16c0a8;
    }
    ctx->pc = 0x16C0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0A0u;
        // 0x16c0a4: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C0A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C0A8u;
label_16c0a8:
    // 0x16c0a8: 0x3e00008  jr          $ra
label_16c0ac:
    if (ctx->pc == 0x16C0ACu) {
        ctx->pc = 0x16C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0A8u;
        // 0x16c0ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C0B0u;
        goto label_16c0b0;
    }
    ctx->pc = 0x16C0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0A8u;
        // 0x16c0ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C0B0u;
label_16c0b0:
    // 0x16c0b0: 0x8c8f0040  lw          $t7, 0x40($a0)
    ctx->pc = 0x16c0b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_16c0b4:
    // 0x16c0b4: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x16c0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_16c0b8:
    // 0x16c0b8: 0x1e56821  addu        $t5, $t7, $a1
    ctx->pc = 0x16c0b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
label_16c0bc:
    // 0x16c0bc: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x16c0bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16c0c0:
    // 0x16c0c0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16c0c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16c0c4:
    // 0x16c0c4: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_16c0c8:
    if (ctx->pc == 0x16C0C8u) {
        ctx->pc = 0x16C0CCu;
        goto label_16c0cc;
    }
    ctx->pc = 0x16C0C4u;
    {
        const bool branch_taken_0x16c0c4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x16c0c4) {
            ctx->pc = 0x16C0DCu;
            goto label_16c0dc;
        }
    }
    ctx->pc = 0x16C0CCu;
label_16c0cc:
    // 0x16c0cc: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x16c0ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_16c0d0:
    // 0x16c0d0: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x16c0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_16c0d4:
    // 0x16c0d4: 0x3e00008  jr          $ra
label_16c0d8:
    if (ctx->pc == 0x16C0D8u) {
        ctx->pc = 0x16C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0D4u;
        // 0x16c0d8: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C0DCu;
        goto label_16c0dc;
    }
    ctx->pc = 0x16C0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0D4u;
        // 0x16c0d8: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C0DCu;
label_16c0dc:
    // 0x16c0dc: 0x3e00008  jr          $ra
label_16c0e0:
    if (ctx->pc == 0x16C0E0u) {
        ctx->pc = 0x16C0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0DCu;
        // 0x16c0e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C0E4u;
        goto label_16c0e4;
    }
    ctx->pc = 0x16C0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C0DCu;
        // 0x16c0e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C0E4u;
label_16c0e4:
    // 0x16c0e4: 0x0  nop
    ctx->pc = 0x16c0e4u;
    // NOP
label_16c0e8:
    // 0x16c0e8: 0x8c8f0040  lw          $t7, 0x40($a0)
    ctx->pc = 0x16c0e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_16c0ec:
    // 0x16c0ec: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x16c0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_16c0f0:
    // 0x16c0f0: 0x1e56821  addu        $t5, $t7, $a1
    ctx->pc = 0x16c0f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
label_16c0f4:
    // 0x16c0f4: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x16c0f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16c0f8:
    // 0x16c0f8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x16c0f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_16c0fc:
    // 0x16c0fc: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_16c100:
    if (ctx->pc == 0x16C100u) {
        ctx->pc = 0x16C104u;
        goto label_16c104;
    }
    ctx->pc = 0x16C0FCu;
    {
        const bool branch_taken_0x16c0fc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x16c0fc) {
            ctx->pc = 0x16C114u;
            goto label_16c114;
        }
    }
    ctx->pc = 0x16C104u;
label_16c104:
    // 0x16c104: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x16c104u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_16c108:
    // 0x16c108: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x16c108u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_16c10c:
    // 0x16c10c: 0x3e00008  jr          $ra
label_16c110:
    if (ctx->pc == 0x16C110u) {
        ctx->pc = 0x16C110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C10Cu;
        // 0x16c110: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C114u;
        goto label_16c114;
    }
    ctx->pc = 0x16C10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C10Cu;
        // 0x16c110: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C114u;
label_16c114:
    // 0x16c114: 0x3e00008  jr          $ra
label_16c118:
    if (ctx->pc == 0x16C118u) {
        ctx->pc = 0x16C118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C114u;
        // 0x16c118: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C11Cu;
        goto label_16c11c;
    }
    ctx->pc = 0x16C114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C114u;
        // 0x16c118: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C11Cu;
label_16c11c:
    // 0x16c11c: 0x0  nop
    ctx->pc = 0x16c11cu;
    // NOP
label_16c120:
    // 0x16c120: 0x8c8f0040  lw          $t7, 0x40($a0)
    ctx->pc = 0x16c120u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_16c124:
    // 0x16c124: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x16c124u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_16c128:
    // 0x16c128: 0x1e56821  addu        $t5, $t7, $a1
    ctx->pc = 0x16c128u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
label_16c12c:
    // 0x16c12c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x16c12cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16c130:
    // 0x16c130: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x16c130u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_16c134:
    // 0x16c134: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_16c138:
    if (ctx->pc == 0x16C138u) {
        ctx->pc = 0x16C13Cu;
        goto label_16c13c;
    }
    ctx->pc = 0x16C134u;
    {
        const bool branch_taken_0x16c134 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x16c134) {
            ctx->pc = 0x16C14Cu;
            goto label_16c14c;
        }
    }
    ctx->pc = 0x16C13Cu;
label_16c13c:
    // 0x16c13c: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x16c13cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_16c140:
    // 0x16c140: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x16c140u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_16c144:
    // 0x16c144: 0x3e00008  jr          $ra
label_16c148:
    if (ctx->pc == 0x16C148u) {
        ctx->pc = 0x16C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C144u;
        // 0x16c148: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C14Cu;
        goto label_16c14c;
    }
    ctx->pc = 0x16C144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C144u;
        // 0x16c148: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C14Cu;
label_16c14c:
    // 0x16c14c: 0x3e00008  jr          $ra
label_16c150:
    if (ctx->pc == 0x16C150u) {
        ctx->pc = 0x16C150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C14Cu;
        // 0x16c150: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C154u;
        goto label_16c154;
    }
    ctx->pc = 0x16C14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C14Cu;
        // 0x16c150: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C154u;
label_16c154:
    // 0x16c154: 0x0  nop
    ctx->pc = 0x16c154u;
    // NOP
label_16c158:
    // 0x16c158: 0x8c8f0040  lw          $t7, 0x40($a0)
    ctx->pc = 0x16c158u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_16c15c:
    // 0x16c15c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x16c15cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_16c160:
    // 0x16c160: 0x1e56821  addu        $t5, $t7, $a1
    ctx->pc = 0x16c160u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
label_16c164:
    // 0x16c164: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x16c164u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16c168:
    // 0x16c168: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x16c168u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_16c16c:
    // 0x16c16c: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_16c170:
    if (ctx->pc == 0x16C170u) {
        ctx->pc = 0x16C174u;
        goto label_16c174;
    }
    ctx->pc = 0x16C16Cu;
    {
        const bool branch_taken_0x16c16c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x16c16c) {
            ctx->pc = 0x16C184u;
            goto label_16c184;
        }
    }
    ctx->pc = 0x16C174u;
label_16c174:
    // 0x16c174: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x16c174u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_16c178:
    // 0x16c178: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x16c178u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_16c17c:
    // 0x16c17c: 0x3e00008  jr          $ra
label_16c180:
    if (ctx->pc == 0x16C180u) {
        ctx->pc = 0x16C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C17Cu;
        // 0x16c180: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C184u;
        goto label_16c184;
    }
    ctx->pc = 0x16C17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C17Cu;
        // 0x16c180: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C184u;
label_16c184:
    // 0x16c184: 0x3e00008  jr          $ra
label_16c188:
    if (ctx->pc == 0x16C188u) {
        ctx->pc = 0x16C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C184u;
        // 0x16c188: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C18Cu;
        goto label_16c18c;
    }
    ctx->pc = 0x16C184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C184u;
        // 0x16c188: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C18Cu;
label_16c18c:
    // 0x16c18c: 0x0  nop
    ctx->pc = 0x16c18cu;
    // NOP
label_16c190:
    // 0x16c190: 0x8c8f0040  lw          $t7, 0x40($a0)
    ctx->pc = 0x16c190u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_16c194:
    // 0x16c194: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x16c194u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_16c198:
    // 0x16c198: 0x1e56821  addu        $t5, $t7, $a1
    ctx->pc = 0x16c198u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
label_16c19c:
    // 0x16c19c: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x16c19cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_16c1a0:
    // 0x16c1a0: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x16c1a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_16c1a4:
    // 0x16c1a4: 0x15cf0005  bne         $t6, $t7, . + 4 + (0x5 << 2)
label_16c1a8:
    if (ctx->pc == 0x16C1A8u) {
        ctx->pc = 0x16C1ACu;
        goto label_16c1ac;
    }
    ctx->pc = 0x16C1A4u;
    {
        const bool branch_taken_0x16c1a4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x16c1a4) {
            ctx->pc = 0x16C1BCu;
            goto label_16c1bc;
        }
    }
    ctx->pc = 0x16C1ACu;
label_16c1ac:
    // 0x16c1ac: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x16c1acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_16c1b0:
    // 0x16c1b0: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x16c1b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_16c1b4:
    // 0x16c1b4: 0x3e00008  jr          $ra
label_16c1b8:
    if (ctx->pc == 0x16C1B8u) {
        ctx->pc = 0x16C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C1B4u;
        // 0x16c1b8: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C1BCu;
        goto label_16c1bc;
    }
    ctx->pc = 0x16C1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C1B4u;
        // 0x16c1b8: 0x1ee1021  addu        $v0, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C1BCu;
label_16c1bc:
    // 0x16c1bc: 0x3e00008  jr          $ra
label_16c1c0:
    if (ctx->pc == 0x16C1C0u) {
        ctx->pc = 0x16C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C1BCu;
        // 0x16c1c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C1C4u;
        goto label_16c1c4;
    }
    ctx->pc = 0x16C1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C1BCu;
        // 0x16c1c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C1C4u;
label_16c1c4:
    // 0x16c1c4: 0x0  nop
    ctx->pc = 0x16c1c4u;
    // NOP
    ctx->pc = 0x16c1c8u;
}
