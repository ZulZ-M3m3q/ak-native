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

// Function: sub_00191EA0
// Address: 0x191ea0 - 0x191ef8
void sub_00191EA0_0x191ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191EA0_0x191ea0");
#endif

    switch (ctx->pc) {
        case 0x191ebcu: goto label_191ebc;
        default: break;
    }

    ctx->pc = 0x191ea0u;

    // 0x191ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x191ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x191ea4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x191ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x191ea8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x191ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x191eac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x191eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x191eb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x191eb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191eb4: 0xc064584  jal         func_191610
    ctx->pc = 0x191EB4u;
    SET_GPR_U32(ctx, 31, 0x191EBCu);
    ctx->pc = 0x191EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191EB4u;
    // 0x191eb8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x191EB4u, 0x191EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191EBCu;
label_191ebc:
    // 0x191ebc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x191ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x191ec0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x191ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191ec4: 0x25ef8ff0  addiu       $t7, $t7, -0x7010
    ctx->pc = 0x191ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938608));
    // 0x191ec8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x191ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191ecc: 0xae0f0050  sw          $t7, 0x50($s0)
    ctx->pc = 0x191eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
    // 0x191ed0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x191ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191ed4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x191ed4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x191ed8: 0x240600e0  addiu       $a2, $zero, 0xE0
    ctx->pc = 0x191ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x191edc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x191edcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x191ee0: 0x25ef87f0  addiu       $t7, $t7, -0x7810
    ctx->pc = 0x191ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936560));
    // 0x191ee4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x191ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x191ee8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x191ee8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191eec: 0x8064704  j           func_191C10
    ctx->pc = 0x191EECu;
    ctx->pc = 0x191EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191EECu;
    // 0x191ef0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x191EF4u;
    // 0x191ef4: 0x0  nop
    ctx->pc = 0x191ef4u;
    // NOP
    ctx->pc = 0x191ef8u;
}
