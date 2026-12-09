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

// Function: sub_00131560
// Address: 0x131560 - 0x1315e8
void sub_00131560_0x131560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131560_0x131560");
#endif

    switch (ctx->pc) {
        case 0x131584u: goto label_131584;
        case 0x1315a8u: goto label_1315a8;
        case 0x1315b4u: goto label_1315b4;
        default: break;
    }

    ctx->pc = 0x131560u;

    // 0x131560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x131560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x131564: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x131564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x131568: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x131568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13156c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13156cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x131570: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x131570u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x131574: 0x15e00017  bnez        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x131574u;
    {
        const bool branch_taken_0x131574 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x131578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131574u;
        // 0x131578: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131574) {
            ctx->pc = 0x1315D4u;
            goto label_1315d4;
        }
    }
    ctx->pc = 0x13157Cu;
    // 0x13157c: 0xc0433bc  jal         func_10CEF0
    ctx->pc = 0x13157Cu;
    SET_GPR_U32(ctx, 31, 0x131584u);
    ctx->pc = 0x10CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CEF0u, 0x13157Cu, 0x131584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x131584u;
label_131584:
    // 0x131584: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x131584u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x131588: 0x144f0007  bne         $v0, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x131588u;
    {
        const bool branch_taken_0x131588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x13158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131588u;
        // 0x13158c: 0xae020088  sw          $v0, 0x88($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 136), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131588) {
            ctx->pc = 0x1315A8u;
            goto label_1315a8;
        }
    }
    ctx->pc = 0x131590u;
    // 0x131590: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x131590u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x131594: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x131594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x131598: 0x2484c6c0  addiu       $a0, $a0, -0x3940
    ctx->pc = 0x131598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952640));
    // 0x13159c: 0x24a5c6f8  addiu       $a1, $a1, -0x3908
    ctx->pc = 0x13159cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952696));
    // 0x1315a0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1315A0u;
    SET_GPR_U32(ctx, 31, 0x1315A8u);
    ctx->pc = 0x1315A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1315A0u;
    // 0x1315a4: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1315A0u, 0x1315A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1315A8u;
label_1315a8:
    // 0x1315a8: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x1315a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1315ac: 0x200782d  daddu       $t7, $s0, $zero
    ctx->pc = 0x1315acu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1315b0: 0x240e000f  addiu       $t6, $zero, 0xF
    ctx->pc = 0x1315b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1315b4:
    // 0x1315b4: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x1315b4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x1315b8: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1315b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1315bc: 0xaded0008  sw          $t5, 0x8($t7)
    ctx->pc = 0x1315bcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 13));
    // 0x1315c0: 0x0  nop
    ctx->pc = 0x1315c0u;
    // NOP
    // 0x1315c4: 0x0  nop
    ctx->pc = 0x1315c4u;
    // NOP
    // 0x1315c8: 0x5c1fffa  bgez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1315C8u;
    {
        const bool branch_taken_0x1315c8 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x1315CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1315C8u;
        // 0x1315cc: 0x25ef0008  addiu       $t7, $t7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1315c8) {
            ctx->pc = 0x1315B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1315b4;
        }
    }
    ctx->pc = 0x1315D0u;
    // 0x1315d0: 0xae000084  sw          $zero, 0x84($s0)
    ctx->pc = 0x1315d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
label_1315d4:
    // 0x1315d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1315d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1315d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1315d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1315dc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1315dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1315e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1315E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1315E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1315E0u;
        // 0x1315e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1315E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1315E8u;
}
