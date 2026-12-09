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

// Function: sub_00268F38
// Address: 0x268f38 - 0x268fc0
void sub_00268F38_0x268f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268F38_0x268f38");
#endif

    switch (ctx->pc) {
        case 0x268f88u: goto label_268f88;
        case 0x268f94u: goto label_268f94;
        case 0x268fa8u: goto label_268fa8;
        default: break;
    }

    ctx->pc = 0x268f38u;

    // 0x268f38: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x268f38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x268f3c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x268f3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x268f40: 0x25efa674  addiu       $t7, $t7, -0x598C
    ctx->pc = 0x268f40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944372));
    // 0x268f44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x268f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x268f48: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x268f48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x268f4c: 0x25ec0028  addiu       $t4, $t7, 0x28
    ctx->pc = 0x268f4cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 40));
    // 0x268f50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x268f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x268f54: 0x25ed0014  addiu       $t5, $t7, 0x14
    ctx->pc = 0x268f54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 20));
    // 0x268f58: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x268f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x268f5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x268f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268f60: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x268f60u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x34A668u));
    // 0x268f64: 0x3c110035  lui         $s1, 0x35
    ctx->pc = 0x268f64u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
    // 0x268f68: 0x2631a5f8  addiu       $s1, $s1, -0x5A08
    ctx->pc = 0x268f68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944248));
    // 0x268f6c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x268f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x268f70: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x268f70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x268f74: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x268f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x268f78: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x268f78u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 12));
    // 0x268f7c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x268f7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x268f80: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x268F80u;
    SET_GPR_U32(ctx, 31, 0x268F88u);
    ctx->pc = 0x268F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268F80u;
    // 0x268f84: 0xae0d0008  sw          $t5, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x268F80u, 0x268F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268F88u;
label_268f88:
    // 0x268f88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x268f88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268f8c: 0xc098dd6  jal         func_263758
    ctx->pc = 0x268F8Cu;
    SET_GPR_U32(ctx, 31, 0x268F94u);
    ctx->pc = 0x268F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268F8Cu;
    // 0x268f90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x268F8Cu, 0x268F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268F94u;
label_268f94:
    // 0x268f94: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x268f94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x268f98: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x268f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x268f9c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x268f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x268fa0: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x268FA0u;
    SET_GPR_U32(ctx, 31, 0x268FA8u);
    ctx->pc = 0x268FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268FA0u;
    // 0x268fa4: 0xae0f0010  sw          $t7, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x268FA0u, 0x268FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268FA8u;
label_268fa8:
    // 0x268fa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x268fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268fac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x268facu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x268fb0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x268fb0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x268fb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x268fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268fb8: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x268FB8u;
    ctx->pc = 0x268FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268FB8u;
    // 0x268fbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x268FC0u;
}
