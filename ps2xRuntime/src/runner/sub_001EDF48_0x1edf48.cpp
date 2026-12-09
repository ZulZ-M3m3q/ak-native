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

// Function: sub_001EDF48
// Address: 0x1edf48 - 0x1ee098
void sub_001EDF48_0x1edf48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EDF48_0x1edf48");
#endif

    switch (ctx->pc) {
        case 0x1edf74u: goto label_1edf74;
        case 0x1edf98u: goto label_1edf98;
        case 0x1edfa8u: goto label_1edfa8;
        case 0x1edfdcu: goto label_1edfdc;
        case 0x1ee010u: goto label_1ee010;
        case 0x1ee020u: goto label_1ee020;
        case 0x1ee040u: goto label_1ee040;
        case 0x1ee048u: goto label_1ee048;
        case 0x1ee058u: goto label_1ee058;
        case 0x1ee06cu: goto label_1ee06c;
        case 0x1ee078u: goto label_1ee078;
        case 0x1ee088u: goto label_1ee088;
        case 0x1ee090u: goto label_1ee090;
        default: break;
    }

    ctx->pc = 0x1edf48u;

    // 0x1edf48: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1edf48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1edf4c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x1edf4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x1edf50: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x1edf50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x1edf54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1edf54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf58: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x1edf58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x1edf5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1edf5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf60: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x1edf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
    // 0x1edf64: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1edf64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1edf68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1edf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf6c: 0xc07b8a0  jal         func_1EE280
    ctx->pc = 0x1EDF6Cu;
    SET_GPR_U32(ctx, 31, 0x1EDF74u);
    ctx->pc = 0x1EDF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDF6Cu;
    // 0x1edf70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE280u, 0x1EDF6Cu, 0x1EDF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF74u;
label_1edf74:
    // 0x1edf74: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1edf74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1edf78: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1edf78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf7c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1edf7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1edf80: 0x11cf001c  beq         $t6, $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EDF80u;
    {
        const bool branch_taken_0x1edf80 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EDF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDF80u;
        // 0x1edf84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edf80) {
            ctx->pc = 0x1EDFF4u;
            goto label_1edff4;
        }
    }
    ctx->pc = 0x1EDF88u;
    // 0x1edf88: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1edf88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1edf8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1edf8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf90: 0xc094100  jal         func_250400
    ctx->pc = 0x1EDF90u;
    SET_GPR_U32(ctx, 31, 0x1EDF98u);
    ctx->pc = 0x1EDF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDF90u;
    // 0x1edf94: 0x24a53aa0  addiu       $a1, $a1, 0x3AA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250400u, 0x1EDF90u, 0x1EDF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDF98u;
label_1edf98:
    // 0x1edf98: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1EDF98u;
    {
        const bool branch_taken_0x1edf98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDF98u;
        // 0x1edf9c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edf98) {
            ctx->pc = 0x1EDFF8u;
            goto label_1edff8;
        }
    }
    ctx->pc = 0x1EDFA0u;
    // 0x1edfa0: 0xc07b8a0  jal         func_1EE280
    ctx->pc = 0x1EDFA0u;
    SET_GPR_U32(ctx, 31, 0x1EDFA8u);
    ctx->pc = 0x1EDFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDFA0u;
    // 0x1edfa4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE280u, 0x1EDFA0u, 0x1EDFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDFA8u;
label_1edfa8:
    // 0x1edfa8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1edfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1edfac: 0x27ad0034  addiu       $t5, $sp, 0x34
    ctx->pc = 0x1edfacu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1edfb0: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x1edfb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1edfb4: 0x27af0030  addiu       $t7, $sp, 0x30
    ctx->pc = 0x1edfb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1edfb8: 0x8c8efff4  lw          $t6, -0xC($a0)
    ctx->pc = 0x1edfb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
    // 0x1edfbc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1edfbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1edfc0: 0x8cacfff4  lw          $t4, -0xC($a1)
    ctx->pc = 0x1edfc0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x1edfc4: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x1edfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    // 0x1edfc8: 0xafac0034  sw          $t4, 0x34($sp)
    ctx->pc = 0x1edfc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 12));
    // 0x1edfcc: 0x18e702b  sltu        $t6, $t4, $t6
    ctx->pc = 0x1edfccu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1edfd0: 0x1ee680a  movz        $t5, $t7, $t6
    ctx->pc = 0x1edfd0u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
    // 0x1edfd4: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x1EDFD4u;
    SET_GPR_U32(ctx, 31, 0x1EDFDCu);
    ctx->pc = 0x1EDFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDFD4u;
    // 0x1edfd8: 0x8da60000  lw          $a2, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x1EDFD4u, 0x1EDFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDFDCu;
label_1edfdc:
    // 0x1edfdc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EDFDCu;
    {
        const bool branch_taken_0x1edfdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDFDCu;
        // 0x1edfe0: 0x8fae0030  lw          $t6, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edfdc) {
            ctx->pc = 0x1EDFECu;
            goto label_1edfec;
        }
    }
    ctx->pc = 0x1EDFE4u;
    // 0x1edfe4: 0x8faf0034  lw          $t7, 0x34($sp)
    ctx->pc = 0x1edfe4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1edfe8: 0x1cf1023  subu        $v0, $t6, $t7
    ctx->pc = 0x1edfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1edfec:
    // 0x1edfec: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EDFECu;
    {
        const bool branch_taken_0x1edfec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edfec) {
            ctx->pc = 0x1EDFF8u;
            goto label_1edff8;
        }
    }
    ctx->pc = 0x1EDFF4u;
label_1edff4:
    // 0x1edff4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1edff4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1edff8:
    // 0x1edff8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EDFF8u;
    {
        const bool branch_taken_0x1edff8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDFF8u;
        // 0x1edffc: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edff8) {
            ctx->pc = 0x1EE010u;
            goto label_1ee010;
        }
    }
    ctx->pc = 0x1EE000u;
    // 0x1ee000: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1ee000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee004: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ee004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee008: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EE008u;
    SET_GPR_U32(ctx, 31, 0x1EE010u);
    ctx->pc = 0x1EE00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE008u;
    // 0x1ee00c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EE008u, 0x1EE010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE010u;
label_1ee010:
    // 0x1ee010: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1ee010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee014: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ee014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee018: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EE018u;
    SET_GPR_U32(ctx, 31, 0x1EE020u);
    ctx->pc = 0x1EE01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE018u;
    // 0x1ee01c: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EE018u, 0x1EE020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE020u;
label_1ee020:
    // 0x1ee020: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1ee020u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee024: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x1ee024u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ee028: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x1ee028u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ee02c: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x1ee02cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ee030: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x1ee030u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1ee034: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1ee034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ee038: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE038u;
        // 0x1ee03c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE040u;
label_1ee040:
    // 0x1ee040: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ee040u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee044: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ee044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ee048:
    // 0x1ee048: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1ee048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee04c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ee04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee050: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EE050u;
    SET_GPR_U32(ctx, 31, 0x1EE058u);
    ctx->pc = 0x1EE054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE050u;
    // 0x1ee054: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EE050u, 0x1EE058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE058u;
label_1ee058:
    // 0x1ee058: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ee058u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ee05c: 0x120f000c  beq         $s0, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1EE05Cu;
    {
        const bool branch_taken_0x1ee05c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ee05c) {
            ctx->pc = 0x1EE090u;
            goto label_1ee090;
        }
    }
    ctx->pc = 0x1EE064u;
    // 0x1ee064: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EE064u;
    SET_GPR_U32(ctx, 31, 0x1EE06Cu);
    ctx->pc = 0x1EE068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE064u;
    // 0x1ee068: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EE064u, 0x1EE06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE06Cu;
label_1ee06c:
    // 0x1ee06c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ee06cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee070: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EE070u;
    {
        const bool branch_taken_0x1ee070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE070u;
        // 0x1ee074: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee070) {
            ctx->pc = 0x1EE058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee058;
        }
    }
    ctx->pc = 0x1EE078u;
label_1ee078:
    // 0x1ee078: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ee078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee07c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ee07cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee080: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1EE080u;
    {
        const bool branch_taken_0x1ee080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE080u;
        // 0x1ee084: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee080) {
            ctx->pc = 0x1EE048u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee048;
        }
    }
    ctx->pc = 0x1EE088u;
label_1ee088:
    // 0x1ee088: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EE088u;
    SET_GPR_U32(ctx, 31, 0x1EE090u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EE088u, 0x1EE090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE090u;
label_1ee090:
    // 0x1ee090: 0xc07ae44  jal         func_1EB910
    ctx->pc = 0x1EE090u;
    SET_GPR_U32(ctx, 31, 0x1EE098u);
    ctx->pc = 0x1EE094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE090u;
    // 0x1ee094: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB910u, 0x1EE090u, 0x1EE098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE098u;
}
