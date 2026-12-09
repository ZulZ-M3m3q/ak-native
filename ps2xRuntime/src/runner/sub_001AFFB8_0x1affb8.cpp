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

// Function: sub_001AFFB8
// Address: 0x1affb8 - 0x1b0038
void sub_001AFFB8_0x1affb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AFFB8_0x1affb8");
#endif

    switch (ctx->pc) {
        case 0x1affb8u: goto label_1affb8;
        case 0x1affbcu: goto label_1affbc;
        case 0x1affc0u: goto label_1affc0;
        case 0x1affc4u: goto label_1affc4;
        case 0x1affc8u: goto label_1affc8;
        case 0x1affccu: goto label_1affcc;
        case 0x1affd0u: goto label_1affd0;
        case 0x1affd4u: goto label_1affd4;
        case 0x1affd8u: goto label_1affd8;
        case 0x1affdcu: goto label_1affdc;
        case 0x1affe0u: goto label_1affe0;
        case 0x1affe4u: goto label_1affe4;
        case 0x1affe8u: goto label_1affe8;
        case 0x1affecu: goto label_1affec;
        case 0x1afff0u: goto label_1afff0;
        case 0x1afff4u: goto label_1afff4;
        case 0x1afff8u: goto label_1afff8;
        case 0x1afffcu: goto label_1afffc;
        case 0x1b0000u: goto label_1b0000;
        case 0x1b0004u: goto label_1b0004;
        case 0x1b0008u: goto label_1b0008;
        case 0x1b000cu: goto label_1b000c;
        case 0x1b0010u: goto label_1b0010;
        case 0x1b0014u: goto label_1b0014;
        case 0x1b0018u: goto label_1b0018;
        case 0x1b001cu: goto label_1b001c;
        case 0x1b0020u: goto label_1b0020;
        case 0x1b0024u: goto label_1b0024;
        case 0x1b0028u: goto label_1b0028;
        case 0x1b002cu: goto label_1b002c;
        case 0x1b0030u: goto label_1b0030;
        case 0x1b0034u: goto label_1b0034;
        default: break;
    }

    ctx->pc = 0x1affb8u;

label_1affb8:
    // 0x1affb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1affb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1affbc:
    // 0x1affbc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1affbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1affc0:
    // 0x1affc0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1affc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1affc4:
    // 0x1affc4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1affc4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1affc8:
    // 0x1affc8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1affc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1affcc:
    // 0x1affcc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1affccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1affd0:
    // 0x1affd0: 0xae450004  sw          $a1, 0x4($s2)
    ctx->pc = 0x1affd0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 5));
label_1affd4:
    // 0x1affd4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1affd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1affd8:
    // 0x1affd8: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1affd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1affdc:
    // 0x1affdc: 0x40f809  jalr        $v0
label_1affe0:
    if (ctx->pc == 0x1AFFE0u) {
        ctx->pc = 0x1AFFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFFDCu;
        // 0x1affe0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFFE4u;
        goto label_1affe4;
    }
    ctx->pc = 0x1AFFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AFFE4u);
        ctx->pc = 0x1AFFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFFDCu;
        // 0x1affe0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFFDCu, 0x1AFFE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AFFE4u;
label_1affe4:
    // 0x1affe4: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1affe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
label_1affe8:
    // 0x1affe8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1affe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1affec:
    // 0x1affec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1affecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1afff0:
    // 0x1afff0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1afff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1afff4:
    // 0x1afff4: 0x24a5fe08  addiu       $a1, $a1, -0x1F8
    ctx->pc = 0x1afff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966792));
label_1afff8:
    // 0x1afff8: 0xc082850  jal         func_20A140
label_1afffc:
    if (ctx->pc == 0x1AFFFCu) {
        ctx->pc = 0x1AFFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFFF8u;
        // 0x1afffc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0000u;
        goto label_1b0000;
    }
    ctx->pc = 0x1AFFF8u;
    SET_GPR_U32(ctx, 31, 0x1B0000u);
    ctx->pc = 0x1AFFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFFF8u;
    // 0x1afffc: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A140u, 0x1AFFF8u, 0x1B0000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0000u;
label_1b0000:
    // 0x1b0000: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1b0000u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_1b0004:
    // 0x1b0004: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_1b0008:
    if (ctx->pc == 0x1B0008u) {
        ctx->pc = 0x1B0008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0004u;
        // 0x1b0008: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B000Cu;
        goto label_1b000c;
    }
    ctx->pc = 0x1B0004u;
    {
        const bool branch_taken_0x1b0004 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0004u;
        // 0x1b0008: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0004) {
            ctx->pc = 0x1B001Cu;
            goto label_1b001c;
        }
    }
    ctx->pc = 0x1B000Cu;
label_1b000c:
    // 0x1b000c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1b000cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1b0010:
    // 0x1b0010: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x1b0010u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1b0014:
    // 0x1b0014: 0x1c0f809  jalr        $t6
label_1b0018:
    if (ctx->pc == 0x1B0018u) {
        ctx->pc = 0x1B001Cu;
        goto label_1b001c;
    }
    ctx->pc = 0x1B0014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1B001Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0014u, 0x1B001Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B001Cu;
label_1b001c:
    // 0x1b001c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b001cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b0020:
    // 0x1b0020: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b0020u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b0024:
    // 0x1b0024: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b0024u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b0028:
    // 0x1b0028: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b0028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b002c:
    // 0x1b002c: 0x3e00008  jr          $ra
label_1b0030:
    if (ctx->pc == 0x1B0030u) {
        ctx->pc = 0x1B0030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B002Cu;
        // 0x1b0030: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B0034u;
        goto label_1b0034;
    }
    ctx->pc = 0x1B002Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B002Cu;
        // 0x1b0030: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B002Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0034u;
label_1b0034:
    // 0x1b0034: 0x0  nop
    ctx->pc = 0x1b0034u;
    // NOP
    ctx->pc = 0x1b0038u;
}
