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

// Function: sub_00191F78
// Address: 0x191f78 - 0x191fd0
void sub_00191F78_0x191f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191F78_0x191f78");
#endif

    switch (ctx->pc) {
        case 0x191f94u: goto label_191f94;
        default: break;
    }

    ctx->pc = 0x191f78u;

    // 0x191f78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x191f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x191f7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x191f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x191f80: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x191f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x191f84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x191f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x191f88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x191f88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191f8c: 0xc064584  jal         func_191610
    ctx->pc = 0x191F8Cu;
    SET_GPR_U32(ctx, 31, 0x191F94u);
    ctx->pc = 0x191F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191F8Cu;
    // 0x191f90: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x191F8Cu, 0x191F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191F94u;
label_191f94:
    // 0x191f94: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x191f94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x191f98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x191f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191f9c: 0x25ef8ff0  addiu       $t7, $t7, -0x7010
    ctx->pc = 0x191f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938608));
    // 0x191fa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x191fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191fa4: 0xae0f0050  sw          $t7, 0x50($s0)
    ctx->pc = 0x191fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
    // 0x191fa8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x191fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191fac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x191facu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x191fb0: 0x240600e0  addiu       $a2, $zero, 0xE0
    ctx->pc = 0x191fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x191fb4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x191fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x191fb8: 0x25ef87b8  addiu       $t7, $t7, -0x7848
    ctx->pc = 0x191fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936504));
    // 0x191fbc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x191fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x191fc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x191fc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191fc4: 0x8064704  j           func_191C10
    ctx->pc = 0x191FC4u;
    ctx->pc = 0x191FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191FC4u;
    // 0x191fc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x191FCCu;
    // 0x191fcc: 0x0  nop
    ctx->pc = 0x191fccu;
    // NOP
    ctx->pc = 0x191fd0u;
}
