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

// Function: sub_001865B8
// Address: 0x1865b8 - 0x186600
void sub_001865B8_0x1865b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001865B8_0x1865b8");
#endif

    switch (ctx->pc) {
        case 0x1865d4u: goto label_1865d4;
        case 0x1865ecu: goto label_1865ec;
        default: break;
    }

    ctx->pc = 0x1865b8u;

    // 0x1865b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1865b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1865bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1865bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1865c0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1865c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1865c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1865c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1865c8: 0x92050006  lbu         $a1, 0x6($s0)
    ctx->pc = 0x1865c8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1865cc: 0xc061980  jal         func_186600
    ctx->pc = 0x1865CCu;
    SET_GPR_U32(ctx, 31, 0x1865D4u);
    ctx->pc = 0x1865D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1865CCu;
    // 0x1865d0: 0x8484001c  lh          $a0, 0x1C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186600u, 0x1865CCu, 0x1865D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1865D4u;
label_1865d4:
    // 0x1865d4: 0x960f001a  lhu         $t7, 0x1A($s0)
    ctx->pc = 0x1865d4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x1865d8: 0x96040018  lhu         $a0, 0x18($s0)
    ctx->pc = 0x1865d8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1865dc: 0x4f2821  addu        $a1, $v0, $t7
    ctx->pc = 0x1865dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1865e0: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x1865e0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x1865e4: 0xc061954  jal         func_186550
    ctx->pc = 0x1865E4u;
    SET_GPR_U32(ctx, 31, 0x1865ECu);
    ctx->pc = 0x1865E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1865E4u;
    // 0x1865e8: 0x52c03  sra         $a1, $a1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x186550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186550u, 0x1865E4u, 0x1865ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1865ECu;
label_1865ec:
    // 0x1865ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1865ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1865f0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1865f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1865f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1865F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1865F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1865F4u;
        // 0x1865f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1865F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1865FCu;
    // 0x1865fc: 0x0  nop
    ctx->pc = 0x1865fcu;
    // NOP
    ctx->pc = 0x186600u;
}
