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

// Function: sub_00209790
// Address: 0x209790 - 0x2097f8
void sub_00209790_0x209790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00209790_0x209790");
#endif

    switch (ctx->pc) {
        case 0x2097bcu: goto label_2097bc;
        default: break;
    }

    ctx->pc = 0x209790u;

    // 0x209790: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x209790u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x209794: 0x8cae0010  lw          $t6, 0x10($a1)
    ctx->pc = 0x209794u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x209798: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x209798u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x20979c: 0x15e00013  bnez        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x20979Cu;
    {
        const bool branch_taken_0x20979c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2097A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20979Cu;
        // 0x2097a0: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20979c) {
            ctx->pc = 0x2097ECu;
            goto label_2097ec;
        }
    }
    ctx->pc = 0x2097A4u;
    // 0x2097a4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x2097a4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x2097a8: 0x24840014  addiu       $a0, $a0, 0x14
    ctx->pc = 0x2097a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x2097ac: 0x24af0014  addiu       $t7, $a1, 0x14
    ctx->pc = 0x2097acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x2097b0: 0x8e5821  addu        $t3, $a0, $t6
    ctx->pc = 0x2097b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x2097b4: 0x1ee2821  addu        $a1, $t7, $t6
    ctx->pc = 0x2097b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x2097b8: 0x256bfffc  addiu       $t3, $t3, -0x4
    ctx->pc = 0x2097b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967292));
label_2097bc:
    // 0x2097bc: 0x24a5fffc  addiu       $a1, $a1, -0x4
    ctx->pc = 0x2097bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    // 0x2097c0: 0x8d6c0000  lw          $t4, 0x0($t3)
    ctx->pc = 0x2097c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x2097c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2097c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2097c8: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x2097c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2097cc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2097ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2097d0: 0x8b502b  sltu        $t2, $a0, $t3
    ctx->pc = 0x2097d0u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x2097d4: 0x18d702b  sltu        $t6, $t4, $t5
    ctx->pc = 0x2097d4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x2097d8: 0x158d0004  bne         $t4, $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x2097D8u;
    {
        const bool branch_taken_0x2097d8 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 13));
        ctx->pc = 0x2097DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2097D8u;
        // 0x2097dc: 0x1ee100a  movz        $v0, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2097d8) {
            ctx->pc = 0x2097ECu;
            goto label_2097ec;
        }
    }
    ctx->pc = 0x2097E0u;
    // 0x2097e0: 0x5540fff6  bnel        $t2, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x2097E0u;
    {
        const bool branch_taken_0x2097e0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x2097e0) {
            ctx->pc = 0x2097E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2097E0u;
            // 0x2097e4: 0x256bfffc  addiu       $t3, $t3, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2097BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2097bc;
        }
    }
    ctx->pc = 0x2097E8u;
    // 0x2097e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2097e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2097ec:
    // 0x2097ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2097ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2097ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2097F4u;
    // 0x2097f4: 0x0  nop
    ctx->pc = 0x2097f4u;
    // NOP
    ctx->pc = 0x2097f8u;
}
