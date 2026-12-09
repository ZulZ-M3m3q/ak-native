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

// Function: sub_001B9E90
// Address: 0x1b9e90 - 0x1b9f50
void sub_001B9E90_0x1b9e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9E90_0x1b9e90");
#endif

    switch (ctx->pc) {
        case 0x1b9ebcu: goto label_1b9ebc;
        case 0x1b9edcu: goto label_1b9edc;
        case 0x1b9ee8u: goto label_1b9ee8;
        case 0x1b9ef8u: goto label_1b9ef8;
        case 0x1b9f00u: goto label_1b9f00;
        case 0x1b9f08u: goto label_1b9f08;
        case 0x1b9f10u: goto label_1b9f10;
        case 0x1b9f3cu: goto label_1b9f3c;
        default: break;
    }

    ctx->pc = 0x1b9e90u;

    // 0x1b9e90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9e94: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x1b9e94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x1b9e98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b9e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b9e9c: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x1b9e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x1b9ea0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1b9ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1b9ea4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1b9ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1b9ea8: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1b9ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x1b9eac: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1b9eacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1b9eb0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b9eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b9eb4: 0xc06e7de  jal         func_1B9F78
    ctx->pc = 0x1B9EB4u;
    SET_GPR_U32(ctx, 31, 0x1B9EBCu);
    ctx->pc = 0x1B9EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9EB4u;
    // 0x1b9eb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9F78u, 0x1B9EB4u, 0x1B9EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9EBCu;
label_1b9ebc:
    // 0x1b9ebc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b9ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b9ec0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b9ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b9ec4: 0x2484df40  addiu       $a0, $a0, -0x20C0
    ctx->pc = 0x1b9ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958912));
    // 0x1b9ec8: 0x24a5df50  addiu       $a1, $a1, -0x20B0
    ctx->pc = 0x1b9ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958928));
    // 0x1b9ecc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B9ECCu;
    {
        const bool branch_taken_0x1b9ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9ECCu;
        // 0x1b9ed0: 0x240600e9  addiu       $a2, $zero, 0xE9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 233));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9ecc) {
            ctx->pc = 0x1B9EF0u;
            goto label_1b9ef0;
        }
    }
    ctx->pc = 0x1B9ED4u;
    // 0x1b9ed4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B9ED4u;
    SET_GPR_U32(ctx, 31, 0x1B9EDCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B9ED4u, 0x1B9EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9EDCu;
label_1b9edc:
    // 0x1b9edc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b9edcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b9ee0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B9EE0u;
    SET_GPR_U32(ctx, 31, 0x1B9EE8u);
    ctx->pc = 0x1B9EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9EE0u;
    // 0x1b9ee4: 0x2484df68  addiu       $a0, $a0, -0x2098 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B9EE0u, 0x1B9EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9EE8u;
label_1b9ee8:
    // 0x1b9ee8: 0x0  nop
    ctx->pc = 0x1b9ee8u;
    // NOP
    // 0x1b9eec: 0xd  break       0
    ctx->pc = 0x1b9eecu;
    runtime->handleBreak(rdram, ctx);
label_1b9ef0:
    // 0x1b9ef0: 0xc06e830  jal         func_1BA0C0
    ctx->pc = 0x1B9EF0u;
    SET_GPR_U32(ctx, 31, 0x1B9EF8u);
    ctx->pc = 0x1B9EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9EF0u;
    // 0x1b9ef4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA0C0u, 0x1B9EF0u, 0x1B9EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9EF8u;
label_1b9ef8:
    // 0x1b9ef8: 0xc06e86a  jal         func_1BA1A8
    ctx->pc = 0x1B9EF8u;
    SET_GPR_U32(ctx, 31, 0x1B9F00u);
    ctx->pc = 0x1B9EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9EF8u;
    // 0x1b9efc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA1A8u, 0x1B9EF8u, 0x1B9F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9F00u;
label_1b9f00:
    // 0x1b9f00: 0xc06e83a  jal         func_1BA0E8
    ctx->pc = 0x1B9F00u;
    SET_GPR_U32(ctx, 31, 0x1B9F08u);
    ctx->pc = 0x1B9F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9F00u;
    // 0x1b9f04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA0E8u, 0x1B9F00u, 0x1B9F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9F08u;
label_1b9f08:
    // 0x1b9f08: 0xc06e8ba  jal         func_1BA2E8
    ctx->pc = 0x1B9F08u;
    SET_GPR_U32(ctx, 31, 0x1B9F10u);
    ctx->pc = 0x1B9F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9F08u;
    // 0x1b9f0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA2E8u, 0x1B9F08u, 0x1B9F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9F10u;
label_1b9f10:
    // 0x1b9f10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b9f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9f14: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b9f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9f18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b9f18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9f1c: 0x806e830  j           func_1BA0C0
    ctx->pc = 0x1B9F1Cu;
    ctx->pc = 0x1B9F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9F1Cu;
    // 0x1b9f20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA0C0u;
    sub_001BA0C0_0x1ba0c0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B9F24u;
    // 0x1b9f24: 0x0  nop
    ctx->pc = 0x1b9f24u;
    // NOP
    // 0x1b9f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9f2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b9f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b9f30: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b9f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b9f34: 0xc06e852  jal         func_1BA148
    ctx->pc = 0x1B9F34u;
    SET_GPR_U32(ctx, 31, 0x1B9F3Cu);
    ctx->pc = 0x1B9F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9F34u;
    // 0x1b9f38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA148u, 0x1B9F34u, 0x1B9F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9F3Cu;
label_1b9f3c:
    // 0x1b9f3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b9f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9f40: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b9f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9f44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b9f44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9f48: 0x806e8d2  j           func_1BA348
    ctx->pc = 0x1B9F48u;
    ctx->pc = 0x1B9F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9F48u;
    // 0x1b9f4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA348u, 0x1B9F48u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B9F50u;
}
