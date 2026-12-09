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

// Function: sub_00162FE8
// Address: 0x162fe8 - 0x163030
void sub_00162FE8_0x162fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162FE8_0x162fe8");
#endif

    ctx->pc = 0x162fe8u;

    // 0x162fe8: 0x908c0002  lbu         $t4, 0x2($a0)
    ctx->pc = 0x162fe8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x162fec: 0x908d0001  lbu         $t5, 0x1($a0)
    ctx->pc = 0x162fecu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x162ff0: 0xc7982  srl         $t7, $t4, 6
    ctx->pc = 0x162ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 12), 6));
    // 0x162ff4: 0xd7082  srl         $t6, $t5, 2
    ctx->pc = 0x162ff4u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 13), 2));
    // 0x162ff8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x162ff8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x162ffc: 0x31ce0002  andi        $t6, $t6, 0x2
    ctx->pc = 0x162ffcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
    // 0x163000: 0x31ad0007  andi        $t5, $t5, 0x7
    ctx->pc = 0x163000u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)7);
    // 0x163004: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x163004u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x163008: 0xc61c2  srl         $t4, $t4, 7
    ctx->pc = 0x163008u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 7));
    // 0x16300c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x16300cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x163010: 0xd6840  sll         $t5, $t5, 1
    ctx->pc = 0x163010u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x163014: 0x25ef8958  addiu       $t7, $t7, -0x76A8
    ctx->pc = 0x163014u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936920));
    // 0x163018: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x163018u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x16301c: 0x1ac6825  or          $t5, $t5, $t4
    ctx->pc = 0x16301cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x163020: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x163020u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x163024: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x163024u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x163028: 0x3e00008  jr          $ra
    ctx->pc = 0x163028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163028u;
        // 0x16302c: 0x91c20000  lbu         $v0, 0x0($t6) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163030u;
}
