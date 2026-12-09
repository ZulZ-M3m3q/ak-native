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

// Function: sub_0023FBC0
// Address: 0x23fbc0 - 0x23fc30
void sub_0023FBC0_0x23fbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FBC0_0x23fbc0");
#endif

    switch (ctx->pc) {
        case 0x23fbe4u: goto label_23fbe4;
        case 0x23fc0cu: goto label_23fc0c;
        case 0x23fc14u: goto label_23fc14;
        case 0x23fc1cu: goto label_23fc1c;
        default: break;
    }

    ctx->pc = 0x23fbc0u;

    // 0x23fbc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23fbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23fbc4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23fbc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23fbc8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23fbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23fbcc: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x23fbccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
    // 0x23fbd0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x23fbd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x23fbd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23fbd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fbd8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23fbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23fbdc: 0xc092162  jal         func_248588
    ctx->pc = 0x23FBDCu;
    SET_GPR_U32(ctx, 31, 0x23FBE4u);
    ctx->pc = 0x23FBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FBDCu;
    // 0x23fbe0: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248588u, 0x23FBDCu, 0x23FBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FBE4u;
label_23fbe4:
    // 0x23fbe4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23fbe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23fbe8: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x23fbe8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23fbec: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23fbecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23fbf0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x23fbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23fbf4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23fbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23fbf8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x23fbf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23fbfc: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x23fbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x23fc00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23fc00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fc04: 0xc09214e  jal         func_248538
    ctx->pc = 0x23FC04u;
    SET_GPR_U32(ctx, 31, 0x23FC0Cu);
    ctx->pc = 0x23FC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FC04u;
    // 0x23fc08: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x23FC04u, 0x23FC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC0Cu;
label_23fc0c:
    // 0x23fc0c: 0xc092142  jal         func_248508
    ctx->pc = 0x23FC0Cu;
    SET_GPR_U32(ctx, 31, 0x23FC14u);
    ctx->pc = 0x23FC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FC0Cu;
    // 0x23fc10: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x23FC0Cu, 0x23FC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC14u;
label_23fc14:
    // 0x23fc14: 0xc09213c  jal         func_2484F0
    ctx->pc = 0x23FC14u;
    SET_GPR_U32(ctx, 31, 0x23FC1Cu);
    ctx->pc = 0x23FC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FC14u;
    // 0x23fc18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2484F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2484F0u, 0x23FC14u, 0x23FC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC1Cu;
label_23fc1c:
    // 0x23fc1c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23fc1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23fc20: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x23fc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23fc24: 0x3e00008  jr          $ra
    ctx->pc = 0x23FC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FC24u;
        // 0x23fc28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FC2Cu;
    // 0x23fc2c: 0x0  nop
    ctx->pc = 0x23fc2cu;
    // NOP
    ctx->pc = 0x23fc30u;
}
