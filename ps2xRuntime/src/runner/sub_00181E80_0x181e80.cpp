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

// Function: sub_00181E80
// Address: 0x181e80 - 0x181fe0
void sub_00181E80_0x181e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181E80_0x181e80");
#endif

    switch (ctx->pc) {
        case 0x181eb0u: goto label_181eb0;
        case 0x181f20u: goto label_181f20;
        case 0x181fa0u: goto label_181fa0;
        default: break;
    }

    ctx->pc = 0x181e80u;

    // 0x181e80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x181e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x181e84: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x181e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x181e88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181e8c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x181e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x181e90: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x181e90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181e94: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x181e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x181e98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x181e98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181e9c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x181e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x181ea0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x181ea0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181ea4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x181ea4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181ea8: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x181EA8u;
    SET_GPR_U32(ctx, 31, 0x181EB0u);
    ctx->pc = 0x181EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181EA8u;
    // 0x181eac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x181EA8u, 0x181EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181EB0u;
label_181eb0:
    // 0x181eb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x181eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181eb4: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x181eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x181eb8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x181eb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181ebc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181ebcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181ec0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x181ec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181ec4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x181ec4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181ec8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x181ec8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181ecc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x181eccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181ed0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x181ed0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x181ed4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x181ed4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181ed8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x181ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x181edc: 0x806314c  j           func_18C530
    ctx->pc = 0x181EDCu;
    ctx->pc = 0x181EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181EDCu;
    // 0x181ee0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C530u, 0x181EDCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181EE4u;
    // 0x181ee4: 0x0  nop
    ctx->pc = 0x181ee4u;
    // NOP
    // 0x181ee8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x181ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x181eec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x181eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x181ef0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181ef4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x181ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x181ef8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x181ef8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181efc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x181efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x181f00: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x181f00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f04: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x181f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x181f08: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x181f08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f0c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x181f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x181f10: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x181f10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f14: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x181f14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f18: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x181F18u;
    SET_GPR_U32(ctx, 31, 0x181F20u);
    ctx->pc = 0x181F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181F18u;
    // 0x181f1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x181F18u, 0x181F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181F20u;
label_181f20:
    // 0x181f20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x181f20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f24: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x181f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x181f28: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x181f28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181f2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181f30: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x181f30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f34: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x181f34u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181f38: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x181f38u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f3c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x181f3cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181f40: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x181f40u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f44: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x181f44u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x181f48: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x181f48u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x181f4c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x181f4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f50: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x181f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181f54: 0x806318c  j           func_18C630
    ctx->pc = 0x181F54u;
    ctx->pc = 0x181F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181F54u;
    // 0x181f58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C630u, 0x181F54u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181F5Cu;
    // 0x181f5c: 0x0  nop
    ctx->pc = 0x181f5cu;
    // NOP
    // 0x181f60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x181f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x181f64: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x181f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x181f68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x181f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x181f6c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x181f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x181f70: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x181f70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f74: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x181f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x181f78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x181f78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f7c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x181f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x181f80: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x181f80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f84: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x181f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x181f88: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x181f88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f8c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x181f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x181f90: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x181f90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f94: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x181f94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181f98: 0xc0606e0  jal         func_181B80
    ctx->pc = 0x181F98u;
    SET_GPR_U32(ctx, 31, 0x181FA0u);
    ctx->pc = 0x181F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181F98u;
    // 0x181f9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B80u, 0x181F98u, 0x181FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181FA0u;
label_181fa0:
    // 0x181fa0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x181fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181fa4: 0x8f849a8c  lw          $a0, -0x6574($gp)
    ctx->pc = 0x181fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941324)));
    // 0x181fa8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x181fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181fac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x181facu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181fb0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x181fb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181fb4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x181fb4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x181fb8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x181fb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181fbc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x181fbcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181fc0: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x181fc0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181fc4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x181fc4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x181fc8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x181fc8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181fcc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x181fccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x181fd0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x181fd0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x181fd4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x181fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x181fd8: 0x806318c  j           func_18C630
    ctx->pc = 0x181FD8u;
    ctx->pc = 0x181FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181FD8u;
    // 0x181fdc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C630u, 0x181FD8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x181FE0u;
}
