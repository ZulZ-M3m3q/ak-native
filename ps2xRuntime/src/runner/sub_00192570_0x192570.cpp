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

// Function: sub_00192570
// Address: 0x192570 - 0x1925c8
void sub_00192570_0x192570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192570_0x192570");
#endif

    switch (ctx->pc) {
        case 0x19258cu: goto label_19258c;
        default: break;
    }

    ctx->pc = 0x192570u;

    // 0x192570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x192574: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x192574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192578: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x192578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19257c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19257cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x192580: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x192580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192584: 0xc064584  jal         func_191610
    ctx->pc = 0x192584u;
    SET_GPR_U32(ctx, 31, 0x19258Cu);
    ctx->pc = 0x192588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192584u;
    // 0x192588: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x192584u, 0x19258Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19258Cu;
label_19258c:
    // 0x19258c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x19258cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192590: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x192590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192594: 0x25ef9008  addiu       $t7, $t7, -0x6FF8
    ctx->pc = 0x192594u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938632));
    // 0x192598: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x192598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19259c: 0xae0f0050  sw          $t7, 0x50($s0)
    ctx->pc = 0x19259cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
    // 0x1925a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1925a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1925a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1925a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1925a8: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x1925a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1925ac: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1925acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1925b0: 0x25ef89c8  addiu       $t7, $t7, -0x7638
    ctx->pc = 0x1925b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937032));
    // 0x1925b4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1925b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1925b8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1925b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1925bc: 0x8064704  j           func_191C10
    ctx->pc = 0x1925BCu;
    ctx->pc = 0x1925C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1925BCu;
    // 0x1925c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C10u;
    sub_00191C10_0x191c10(rdram, ctx, runtime); return;
    ctx->pc = 0x1925C4u;
    // 0x1925c4: 0x0  nop
    ctx->pc = 0x1925c4u;
    // NOP
    ctx->pc = 0x1925c8u;
}
