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

// Function: sub_002429F8
// Address: 0x2429f8 - 0x242a78
void sub_002429F8_0x2429f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002429F8_0x2429f8");
#endif

    switch (ctx->pc) {
        case 0x242a18u: goto label_242a18;
        case 0x242a24u: goto label_242a24;
        case 0x242a54u: goto label_242a54;
        case 0x242a5cu: goto label_242a5c;
        case 0x242a6cu: goto label_242a6c;
        default: break;
    }

    ctx->pc = 0x2429f8u;

    // 0x2429f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2429f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2429fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2429fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x242a00: 0x908f000c  lbu         $t7, 0xC($a0)
    ctx->pc = 0x242a00u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x242a04: 0x51e00007  beql        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x242A04u;
    {
        const bool branch_taken_0x242a04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x242a04) {
            ctx->pc = 0x242A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242A04u;
            // 0x242a08: 0x8c8e0014  lw          $t6, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242A24u;
            goto label_242a24;
        }
    }
    ctx->pc = 0x242A0Cu;
    // 0x242a0c: 0x8c8f0020  lw          $t7, 0x20($a0)
    ctx->pc = 0x242a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x242a10: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x242a10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x242a14: 0xe102b  sltu        $v0, $zero, $t6
    ctx->pc = 0x242a14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_242a18:
    // 0x242a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x242A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A1Cu;
        // 0x242a20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242A24u;
label_242a24:
    // 0x242a24: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x242a24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x242a28: 0x15cf000c  bne         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x242A28u;
    {
        const bool branch_taken_0x242a28 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x242A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A28u;
        // 0x242a2c: 0x1c0302d  daddu       $a2, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242a28) {
            ctx->pc = 0x242A5Cu;
            goto label_242a5c;
        }
    }
    ctx->pc = 0x242A30u;
    // 0x242a30: 0x8c8c001c  lw          $t4, 0x1C($a0)
    ctx->pc = 0x242a30u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x242a34: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x242a34u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x242a38: 0x91cdbdb4  lbu         $t5, -0x424C($t6)
    ctx->pc = 0x242a38u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)FAST_READ8(0x37BDB4u));
    // 0x242a3c: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x242a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x242a40: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x242a40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x242a44: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x242a44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x242a48: 0xa1ed0000  sb          $t5, 0x0($t7)
    ctx->pc = 0x242a48u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x242a4c: 0x8d820000  lw          $v0, 0x0($t4)
    ctx->pc = 0x242a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x242a50: 0x804f0000  lb          $t7, 0x0($v0)
    ctx->pc = 0x242a50u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_242a54:
    // 0x242a54: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x242A54u;
    {
        const bool branch_taken_0x242a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A54u;
        // 0x242a58: 0xf102b  sltu        $v0, $zero, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x242a54) {
            ctx->pc = 0x242A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242a18;
        }
    }
    ctx->pc = 0x242A5Cu;
label_242a5c:
    // 0x242a5c: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x242a5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x242a60: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x242a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x242a64: 0xc05af28  jal         func_16BCA0
    ctx->pc = 0x242A64u;
    SET_GPR_U32(ctx, 31, 0x242A6Cu);
    ctx->pc = 0x242A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242A64u;
    // 0x242a68: 0x8de40004  lw          $a0, 0x4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BCA0u, 0x242A64u, 0x242A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242A6Cu;
label_242a6c:
    // 0x242a6c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x242A6Cu;
    {
        const bool branch_taken_0x242a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x242A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242A6Cu;
        // 0x242a70: 0x804f0000  lb          $t7, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242a6c) {
            ctx->pc = 0x242A54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242a54;
        }
    }
    ctx->pc = 0x242A74u;
    // 0x242a74: 0x0  nop
    ctx->pc = 0x242a74u;
    // NOP
    ctx->pc = 0x242a78u;
}
