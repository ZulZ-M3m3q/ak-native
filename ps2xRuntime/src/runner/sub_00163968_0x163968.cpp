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

// Function: sub_00163968
// Address: 0x163968 - 0x1639d8
void sub_00163968_0x163968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163968_0x163968");
#endif

    ctx->pc = 0x163968u;

    // 0x163968: 0x46e02  srl         $t5, $a0, 24
    ctx->pc = 0x163968u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x16396c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x16396cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163970: 0x25efde28  addiu       $t7, $t7, -0x21D8
    ctx->pc = 0x163970u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294958632));
    // 0x163974: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x163974u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x163978: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x163978u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x16397c: 0x45982  srl         $t3, $a0, 6
    ctx->pc = 0x16397cu;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 4), 6));
    // 0x163980: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x163980u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163984: 0x8da20000  lw          $v0, 0x0($t5)
    ctx->pc = 0x163984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x163988: 0x46382  srl         $t4, $a0, 14
    ctx->pc = 0x163988u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 4), 14));
    // 0x16398c: 0x25efe628  addiu       $t7, $t7, -0x19D8
    ctx->pc = 0x16398cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294960680));
    // 0x163990: 0x3c0e003f  lui         $t6, 0x3F
    ctx->pc = 0x163990u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)63 << 16));
    // 0x163994: 0x316b03fc  andi        $t3, $t3, 0x3FC
    ctx->pc = 0x163994u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1020);
    // 0x163998: 0x16f5821  addu        $t3, $t3, $t7
    ctx->pc = 0x163998u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x16399c: 0x25cee228  addiu       $t6, $t6, -0x1DD8
    ctx->pc = 0x16399cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294959656));
    // 0x1639a0: 0x318c03fc  andi        $t4, $t4, 0x3FC
    ctx->pc = 0x1639a0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1020);
    // 0x1639a4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1639a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1639a8: 0x18e6021  addu        $t4, $t4, $t6
    ctx->pc = 0x1639a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1639ac: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1639acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x1639b0: 0x8d8a0000  lw          $t2, 0x0($t4)
    ctx->pc = 0x1639b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1639b4: 0x25efea28  addiu       $t7, $t7, -0x15D8
    ctx->pc = 0x1639b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961704));
    // 0x1639b8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1639b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1639bc: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x1639bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1639c0: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x1639c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x1639c4: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x1639c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x1639c8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1639c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1639cc: 0x4e1026  xor         $v0, $v0, $t6
    ctx->pc = 0x1639ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 14));
    // 0x1639d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1639D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1639D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1639D0u;
        // 0x1639d4: 0x4f1021  addu        $v0, $v0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1639D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1639D8u;
}
