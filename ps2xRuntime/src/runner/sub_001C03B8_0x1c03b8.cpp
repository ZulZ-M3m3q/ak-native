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

// Function: sub_001C03B8
// Address: 0x1c03b8 - 0x1c0438
void sub_001C03B8_0x1c03b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C03B8_0x1c03b8");
#endif

    switch (ctx->pc) {
        case 0x1c03e8u: goto label_1c03e8;
        default: break;
    }

    ctx->pc = 0x1c03b8u;

    // 0x1c03b8: 0x3c0f0003  lui         $t7, 0x3
    ctx->pc = 0x1c03b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)3 << 16));
    // 0x1c03bc: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x1c03bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1c03c0: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1c03c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1c03c4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1c03c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c03c8: 0xe7482  srl         $t6, $t6, 18
    ctx->pc = 0x1c03c8u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 18));
    // 0x1c03cc: 0xe7840  sll         $t7, $t6, 1
    ctx->pc = 0x1c03ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x1c03d0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1c03d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1c03d4: 0x25ef0005  addiu       $t7, $t7, 0x5
    ctx->pc = 0x1c03d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5));
    // 0x1c03d8: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1c03d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1c03dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C03DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C03E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C03DCu;
        // 0x1c03e0: 0xa48f0014  sh          $t7, 0x14($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C03DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C03E4u;
    // 0x1c03e4: 0x0  nop
    ctx->pc = 0x1c03e4u;
    // NOP
label_1c03e8:
    // 0x1c03e8: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1c03e8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1c03ec: 0x8c8d000c  lw          $t5, 0xC($a0)
    ctx->pc = 0x1c03ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c03f0: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1c03f0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
    // 0x1c03f4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1c03f4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c03f8: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1c03f8u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1c03fc: 0x7dae0000  sq          $t6, 0x0($t5)
    ctx->pc = 0x1c03fcu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 0), GPR_VEC(ctx, 14));
    // 0x1c0400: 0x240f0051  addiu       $t7, $zero, 0x51
    ctx->pc = 0x1c0400u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1c0404: 0xfda00010  sd          $zero, 0x10($t5)
    ctx->pc = 0x1c0404u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 16), GPR_U64(ctx, 0));
    // 0x1c0408: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1c0408u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1c040c: 0xfdaf0018  sd          $t7, 0x18($t5)
    ctx->pc = 0x1c040cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 24), GPR_U64(ctx, 15));
    // 0x1c0410: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1c0410u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1c0414: 0xfda00030  sd          $zero, 0x30($t5)
    ctx->pc = 0x1c0414u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 48), GPR_U64(ctx, 0));
    // 0x1c0418: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x1c0418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x1c041c: 0x240e0053  addiu       $t6, $zero, 0x53
    ctx->pc = 0x1c041cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x1c0420: 0xa62825  or          $a1, $a1, $a2
    ctx->pc = 0x1c0420u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x1c0424: 0xfdae0038  sd          $t6, 0x38($t5)
    ctx->pc = 0x1c0424u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 56), GPR_U64(ctx, 14));
    // 0x1c0428: 0x240f0052  addiu       $t7, $zero, 0x52
    ctx->pc = 0x1c0428u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x1c042c: 0xfda50020  sd          $a1, 0x20($t5)
    ctx->pc = 0x1c042cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 32), GPR_U64(ctx, 5));
    // 0x1c0430: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0430u;
        // 0x1c0434: 0xfdaf0028  sd          $t7, 0x28($t5) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 13), 40), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0438u;
}
