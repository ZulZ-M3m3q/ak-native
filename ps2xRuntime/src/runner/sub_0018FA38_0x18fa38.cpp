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

// Function: sub_0018FA38
// Address: 0x18fa38 - 0x18fb18
void sub_0018FA38_0x18fa38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018FA38_0x18fa38");
#endif

    switch (ctx->pc) {
        case 0x18fa5cu: goto label_18fa5c;
        case 0x18fa74u: goto label_18fa74;
        case 0x18fa88u: goto label_18fa88;
        case 0x18faf8u: goto label_18faf8;
        default: break;
    }

    ctx->pc = 0x18fa38u;

    // 0x18fa38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18fa38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18fa3c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x18fa3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fa40: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x18fa40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x18fa44: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x18fa44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x18fa48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18fa48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18fa4c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x18fa4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x18fa50: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x18fa50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x18fa54: 0xc06ba66  jal         func_1AE998
    ctx->pc = 0x18FA54u;
    SET_GPR_U32(ctx, 31, 0x18FA5Cu);
    ctx->pc = 0x18FA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FA54u;
    // 0x18fa58: 0x24843c80  addiu       $a0, $a0, 0x3C80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE998u, 0x18FA54u, 0x18FA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FA5Cu;
label_18fa5c:
    // 0x18fa5c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x18fa5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x18fa60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18fa60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fa64: 0x25f24580  addiu       $s2, $t7, 0x4580
    ctx->pc = 0x18fa64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
    // 0x18fa68: 0x26440068  addiu       $a0, $s2, 0x68
    ctx->pc = 0x18fa68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
    // 0x18fa6c: 0xc066112  jal         func_198448
    ctx->pc = 0x18FA6Cu;
    SET_GPR_U32(ctx, 31, 0x18FA74u);
    ctx->pc = 0x18FA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FA6Cu;
    // 0x18fa70: 0x26510040  addiu       $s1, $s2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198448u, 0x18FA6Cu, 0x18FA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FA74u;
label_18fa74:
    // 0x18fa74: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x18fa74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x18fa78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18fa78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fa7c: 0x35ef0008  ori         $t7, $t7, 0x8
    ctx->pc = 0x18fa7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8);
    // 0x18fa80: 0xc066322  jal         func_198C88
    ctx->pc = 0x18FA80u;
    SET_GPR_U32(ctx, 31, 0x18FA88u);
    ctx->pc = 0x18FA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FA80u;
    // 0x18fa84: 0xae2f0010  sw          $t7, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198C88u, 0x18FA80u, 0x18FA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FA88u;
label_18fa88:
    // 0x18fa88: 0x8e2e0010  lw          $t6, 0x10($s1)
    ctx->pc = 0x18fa88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x18fa8c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x18fa8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fa90: 0x8e2d000c  lw          $t5, 0xC($s1)
    ctx->pc = 0x18fa90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x18fa94: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x18fa94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18fa98: 0x35cc0035  ori         $t4, $t6, 0x35
    ctx->pc = 0x18fa98u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)53);
    // 0x18fa9c: 0x35ce0031  ori         $t6, $t6, 0x31
    ctx->pc = 0x18fa9cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)49);
    // 0x18faa0: 0x15af0002  bne         $t5, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x18FAA0u;
    {
        const bool branch_taken_0x18faa0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x18FAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FAA0u;
        // 0x18faa4: 0xae2e0010  sw          $t6, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18faa0) {
            ctx->pc = 0x18FAACu;
            goto label_18faac;
        }
    }
    ctx->pc = 0x18FAA8u;
    // 0x18faa8: 0xae2c0010  sw          $t4, 0x10($s1)
    ctx->pc = 0x18faa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 12));
label_18faac:
    // 0x18faac: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18faacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18fab0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18fab0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fab4: 0xae4f00c8  sw          $t7, 0xC8($s2)
    ctx->pc = 0x18fab4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 15));
    // 0x18fab8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x18fab8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18fabc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x18fabcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18fac0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x18fac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x18fac4: 0x3e00008  jr          $ra
    ctx->pc = 0x18FAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18FAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FAC4u;
        // 0x18fac8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18FACCu;
    // 0x18facc: 0x0  nop
    ctx->pc = 0x18faccu;
    // NOP
    // 0x18fad0: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x18fad0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x18fad4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18fad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18fad8: 0x25ce3c80  addiu       $t6, $t6, 0x3C80
    ctx->pc = 0x18fad8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 15488));
    // 0x18fadc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x18fadcu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C84u));
    // 0x18fae0: 0xac8f0004  sw          $t7, 0x4($a0)
    ctx->pc = 0x18fae0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
    // 0x18fae4: 0x8dcd0014  lw          $t5, 0x14($t6)
    ctx->pc = 0x18fae4u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x18fae8: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x18fae8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C98u));
    // 0x18faec: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x18faecu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x18faf0: 0x3e00008  jr          $ra
    ctx->pc = 0x18FAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18FAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FAF0u;
        // 0x18faf4: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FAF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18FAF8u;
label_18faf8:
    // 0x18faf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18faf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18fafc: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x18fafcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x18fb00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18fb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18fb04: 0x2484bb40  addiu       $a0, $a0, -0x44C0
    ctx->pc = 0x18fb04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949696));
    // 0x18fb08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18fb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fb0c: 0x80640de  j           func_190378
    ctx->pc = 0x18FB0Cu;
    ctx->pc = 0x18FB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FB0Cu;
    // 0x18fb10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190378u, 0x18FB0Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18FB14u;
    // 0x18fb14: 0x0  nop
    ctx->pc = 0x18fb14u;
    // NOP
    ctx->pc = 0x18fb18u;
}
