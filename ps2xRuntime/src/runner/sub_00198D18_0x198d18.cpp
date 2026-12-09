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

// Function: sub_00198D18
// Address: 0x198d18 - 0x198dc8
void sub_00198D18_0x198d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198D18_0x198d18");
#endif

    switch (ctx->pc) {
        case 0x198d54u: goto label_198d54;
        case 0x198d70u: goto label_198d70;
        case 0x198d84u: goto label_198d84;
        case 0x198d8cu: goto label_198d8c;
        case 0x198da0u: goto label_198da0;
        case 0x198da8u: goto label_198da8;
        default: break;
    }

    ctx->pc = 0x198d18u;

    // 0x198d18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x198d1c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x198d1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x198d20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x198d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x198d24: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x198d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x198d28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x198d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x198d2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x198d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198d30: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x198d30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x198d34: 0x11cf001a  beq         $t6, $t7, . + 4 + (0x1A << 2)
    ctx->pc = 0x198D34u;
    {
        const bool branch_taken_0x198d34 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x198D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D34u;
        // 0x198d38: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198d34) {
            ctx->pc = 0x198DA0u;
            goto label_198da0;
        }
    }
    ctx->pc = 0x198D3Cu;
    // 0x198d3c: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x198D3Cu;
    {
        const bool branch_taken_0x198d3c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x198D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D3Cu;
        // 0x198d40: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198d3c) {
            ctx->pc = 0x198D84u;
            goto label_198d84;
        }
    }
    ctx->pc = 0x198D44u;
    // 0x198d44: 0x55cf000b  bnel        $t6, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x198D44u;
    {
        const bool branch_taken_0x198d44 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x198d44) {
            ctx->pc = 0x198D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198D44u;
            // 0x198d48: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x198D74u;
            goto label_198d74;
        }
    }
    ctx->pc = 0x198D4Cu;
    // 0x198d4c: 0xc066372  jal         func_198DC8
    ctx->pc = 0x198D4Cu;
    SET_GPR_U32(ctx, 31, 0x198D54u);
    ctx->pc = 0x198DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198DC8u, 0x198D4Cu, 0x198D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D54u;
label_198d54:
    // 0x198d54: 0x26250030  addiu       $a1, $s1, 0x30
    ctx->pc = 0x198d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x198d58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x198d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198d5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x198d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198d60: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x198d60u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x198d64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x198d64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198d68: 0x80663e8  j           func_198FA0
    ctx->pc = 0x198D68u;
    ctx->pc = 0x198D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198D68u;
    // 0x198d6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198FA0u, 0x198D68u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x198D70u;
label_198d70:
    // 0x198d70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x198d70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_198d74:
    // 0x198d74: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x198d74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x198d78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x198d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x198D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D7Cu;
        // 0x198d80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198D84u;
label_198d84:
    // 0x198d84: 0xc066372  jal         func_198DC8
    ctx->pc = 0x198D84u;
    SET_GPR_U32(ctx, 31, 0x198D8Cu);
    ctx->pc = 0x198DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198DC8u, 0x198D84u, 0x198D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198D8Cu;
label_198d8c:
    // 0x198d8c: 0x70007ca9  por         $t7, $zero, $zero
    ctx->pc = 0x198d8cu;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x198d90: 0x7e2f0050  sq          $t7, 0x50($s1)
    ctx->pc = 0x198d90u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 80), GPR_VEC(ctx, 15));
    // 0x198d94: 0x7e2f0030  sq          $t7, 0x30($s1)
    ctx->pc = 0x198d94u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), GPR_VEC(ctx, 15));
    // 0x198d98: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x198D98u;
    {
        const bool branch_taken_0x198d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198D98u;
        // 0x198d9c: 0x7e2f0040  sq          $t7, 0x40($s1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198d98) {
            ctx->pc = 0x198D70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_198d70;
        }
    }
    ctx->pc = 0x198DA0u;
label_198da0:
    // 0x198da0: 0xc066372  jal         func_198DC8
    ctx->pc = 0x198DA0u;
    SET_GPR_U32(ctx, 31, 0x198DA8u);
    ctx->pc = 0x198DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198DC8u, 0x198DA0u, 0x198DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198DA8u;
label_198da8:
    // 0x198da8: 0x26250030  addiu       $a1, $s1, 0x30
    ctx->pc = 0x198da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x198dac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x198dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198db0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x198db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198db4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x198db4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x198db8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x198db8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198dbc: 0x80663aa  j           func_198EA8
    ctx->pc = 0x198DBCu;
    ctx->pc = 0x198DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198DBCu;
    // 0x198dc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198EA8u, 0x198DBCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x198DC4u;
    // 0x198dc4: 0x0  nop
    ctx->pc = 0x198dc4u;
    // NOP
    ctx->pc = 0x198dc8u;
}
