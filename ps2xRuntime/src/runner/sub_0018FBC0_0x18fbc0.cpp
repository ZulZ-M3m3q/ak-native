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

// Function: sub_0018FBC0
// Address: 0x18fbc0 - 0x18fcd8
void sub_0018FBC0_0x18fbc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018FBC0_0x18fbc0");
#endif

    switch (ctx->pc) {
        case 0x18fc68u: goto label_18fc68;
        case 0x18fcc0u: goto label_18fcc0;
        default: break;
    }

    ctx->pc = 0x18fbc0u;

    // 0x18fbc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18fbc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18fbc4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x18fbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x18fbc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18fbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18fbcc: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x18fbccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x18fbd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18fbd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fbd4: 0x8064402  j           func_191008
    ctx->pc = 0x18FBD4u;
    ctx->pc = 0x18FBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FBD4u;
    // 0x18fbd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191008u, 0x18FBD4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18FBDCu;
    // 0x18fbdc: 0x0  nop
    ctx->pc = 0x18fbdcu;
    // NOP
    // 0x18fbe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18fbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18fbe4: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x18fbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x18fbe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18fbe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18fbec: 0x24843d00  addiu       $a0, $a0, 0x3D00
    ctx->pc = 0x18fbecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15616));
    // 0x18fbf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18fbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fbf4: 0x80643ce  j           func_190F38
    ctx->pc = 0x18FBF4u;
    ctx->pc = 0x18FBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FBF4u;
    // 0x18fbf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190F38u, 0x18FBF4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18FBFCu;
    // 0x18fbfc: 0x0  nop
    ctx->pc = 0x18fbfcu;
    // NOP
    // 0x18fc00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18fc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18fc04: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x18fc04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x18fc08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18fc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18fc0c: 0x24843c80  addiu       $a0, $a0, 0x3C80
    ctx->pc = 0x18fc0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15488));
    // 0x18fc10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18fc10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fc14: 0x8063fcc  j           func_18FF30
    ctx->pc = 0x18FC14u;
    ctx->pc = 0x18FC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FC14u;
    // 0x18fc18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FF30u;
    sub_0018FF30_0x18ff30(rdram, ctx, runtime); return;
    ctx->pc = 0x18FC1Cu;
    // 0x18fc1c: 0x0  nop
    ctx->pc = 0x18fc1cu;
    // NOP
    // 0x18fc20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18fc20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18fc24: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x18fc24u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18fc28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18fc2c: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x18fc2cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc30: 0xc0682d  daddu       $t5, $a2, $zero
    ctx->pc = 0x18fc30u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc34: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x18fc34u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc38: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x18fc38u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18fc3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fc40: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x18fc40u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc44: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x18fc44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x18fc48: 0x24843c80  addiu       $a0, $a0, 0x3C80
    ctx->pc = 0x18fc48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15488));
    // 0x18fc4c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x18fc4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc50: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x18fc50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc54: 0x1a0382d  daddu       $a3, $t5, $zero
    ctx->pc = 0x18fc54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc58: 0x180402d  daddu       $t0, $t4, $zero
    ctx->pc = 0x18fc58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc5c: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x18fc5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc60: 0x8064010  j           func_190040
    ctx->pc = 0x18FC60u;
    ctx->pc = 0x18FC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FC60u;
    // 0x18fc64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190040u, 0x18FC60u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18FC68u;
label_18fc68:
    // 0x18fc68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18fc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18fc6c: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x18fc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x18fc70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18fc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18fc74: 0x24843c80  addiu       $a0, $a0, 0x3C80
    ctx->pc = 0x18fc74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15488));
    // 0x18fc78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18fc78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fc7c: 0x806402a  j           func_1900A8
    ctx->pc = 0x18FC7Cu;
    ctx->pc = 0x18FC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FC7Cu;
    // 0x18fc80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1900A8u;
    sub_001900A8_0x1900a8(rdram, ctx, runtime); return;
    ctx->pc = 0x18FC84u;
    // 0x18fc84: 0x0  nop
    ctx->pc = 0x18fc84u;
    // NOP
    // 0x18fc88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18fc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18fc8c: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x18fc8cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18fc90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18fc94: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x18fc94u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc98: 0xc0682d  daddu       $t5, $a2, $zero
    ctx->pc = 0x18fc98u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc9c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x18fc9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fca0: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x18fca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x18fca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18fca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18fca8: 0x24843c80  addiu       $a0, $a0, 0x3C80
    ctx->pc = 0x18fca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15488));
    // 0x18fcac: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x18fcacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fcb0: 0x1c0302d  daddu       $a2, $t6, $zero
    ctx->pc = 0x18fcb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fcb4: 0x1a0382d  daddu       $a3, $t5, $zero
    ctx->pc = 0x18fcb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fcb8: 0x8064088  j           func_190220
    ctx->pc = 0x18FCB8u;
    ctx->pc = 0x18FCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FCB8u;
    // 0x18fcbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190220u, 0x18FCB8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18FCC0u;
label_18fcc0:
    // 0x18fcc0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18fcc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18fcc4: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x18fcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x18fcc8: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x18fcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x18fccc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x18fcccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x18fcd0: 0x3e00008  jr          $ra
    ctx->pc = 0x18FCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18FCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FCD0u;
        // 0x18fcd4: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18FCD8u;
}
