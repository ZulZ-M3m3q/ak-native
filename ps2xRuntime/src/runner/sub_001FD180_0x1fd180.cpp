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

// Function: sub_001FD180
// Address: 0x1fd180 - 0x1fd1d8
void sub_001FD180_0x1fd180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD180_0x1fd180");
#endif

    switch (ctx->pc) {
        case 0x1fd1b8u: goto label_1fd1b8;
        default: break;
    }

    ctx->pc = 0x1fd180u;

    // 0x1fd180: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1fd180u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1fd184: 0x3c0d007f  lui         $t5, 0x7F
    ctx->pc = 0x1fd184u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)127 << 16));
    // 0x1fd188: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x1fd188u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x1fd18c: 0xf67c2  srl         $t4, $t7, 31
    ctx->pc = 0x1fd18cu;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 15), 31));
    // 0x1fd190: 0xf75c2  srl         $t6, $t7, 23
    ctx->pc = 0x1fd190u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 15), 23));
    // 0x1fd194: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1fd194u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1fd198: 0xacac0004  sw          $t4, 0x4($a1)
    ctx->pc = 0x1fd198u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 12));
    // 0x1fd19c: 0xf69c0  sll         $t5, $t7, 7
    ctx->pc = 0x1fd19cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 15), 7));
    // 0x1fd1a0: 0x31ce00ff  andi        $t6, $t6, 0xFF
    ctx->pc = 0x1fd1a0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1fd1a4: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD1A4u;
    {
        const bool branch_taken_0x1fd1a4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD1A4u;
        // 0x1fd1a8: 0x25cfff81  addiu       $t7, $t6, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd1a4) {
            ctx->pc = 0x1FD1B8u;
            goto label_1fd1b8;
        }
    }
    ctx->pc = 0x1FD1ACu;
    // 0x1fd1ac: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1fd1acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fd1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD1B0u;
        // 0x1fd1b4: 0xacaf0000  sw          $t7, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD1B8u;
label_1fd1b8:
    // 0x1fd1b8: 0xacaf0008  sw          $t7, 0x8($a1)
    ctx->pc = 0x1fd1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 15));
    // 0x1fd1bc: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x1fd1bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fd1c0: 0xacae0000  sw          $t6, 0x0($a1)
    ctx->pc = 0x1fd1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 14));
    // 0x1fd1c4: 0x3c0f4000  lui         $t7, 0x4000
    ctx->pc = 0x1fd1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16384 << 16));
    // 0x1fd1c8: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1fd1c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1fd1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD1CCu;
        // 0x1fd1d0: 0xacaf000c  sw          $t7, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD1D4u;
    // 0x1fd1d4: 0x0  nop
    ctx->pc = 0x1fd1d4u;
    // NOP
    ctx->pc = 0x1fd1d8u;
}
