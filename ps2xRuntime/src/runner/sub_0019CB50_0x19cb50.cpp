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

// Function: sub_0019CB50
// Address: 0x19cb50 - 0x19cbd0
void sub_0019CB50_0x19cb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CB50_0x19cb50");
#endif

    switch (ctx->pc) {
        case 0x19cb90u: goto label_19cb90;
        case 0x19cbb8u: goto label_19cbb8;
        default: break;
    }

    ctx->pc = 0x19cb50u;

    // 0x19cb50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19cb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19cb54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19cb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19cb58: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19cb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19cb5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19cb5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19cb60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19cb60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cb64: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x19cb64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19cb68: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x19CB68u;
    {
        const bool branch_taken_0x19cb68 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CB68u;
        // 0x19cb6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cb68) {
            ctx->pc = 0x19CB94u;
            goto label_19cb94;
        }
    }
    ctx->pc = 0x19CB70u;
    // 0x19cb70: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x19cb70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x19cb74: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x19cb74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x19cb78: 0x25ef31a0  addiu       $t7, $t7, 0x31A0
    ctx->pc = 0x19cb78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12704));
    // 0x19cb7c: 0x8c850054  lw          $a1, 0x54($a0)
    ctx->pc = 0x19cb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x19cb80: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x19cb80u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x19cb84: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x19cb84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x19cb88: 0xc067410  jal         func_19D040
    ctx->pc = 0x19CB88u;
    SET_GPR_U32(ctx, 31, 0x19CB90u);
    ctx->pc = 0x19CB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CB88u;
    // 0x19cb8c: 0x8dc40000  lw          $a0, 0x0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D040u, 0x19CB88u, 0x19CB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB90u;
label_19cb90:
    // 0x19cb90: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x19cb90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_19cb94:
    // 0x19cb94: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x19CB94u;
    {
        const bool branch_taken_0x19cb94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CB94u;
        // 0x19cb98: 0xae110004  sw          $s1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cb94) {
            ctx->pc = 0x19CBBCu;
            goto label_19cbbc;
        }
    }
    ctx->pc = 0x19CB9Cu;
    // 0x19cb9c: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x19cb9cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
    // 0x19cba0: 0x117880  sll         $t7, $s1, 2
    ctx->pc = 0x19cba0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x19cba4: 0x25ce31a0  addiu       $t6, $t6, 0x31A0
    ctx->pc = 0x19cba4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12704));
    // 0x19cba8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19cba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cbac: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x19cbacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x19cbb0: 0xc0673d2  jal         func_19CF48
    ctx->pc = 0x19CBB0u;
    SET_GPR_U32(ctx, 31, 0x19CBB8u);
    ctx->pc = 0x19CBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CBB0u;
    // 0x19cbb4: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CF48u, 0x19CBB0u, 0x19CBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CBB8u;
label_19cbb8:
    // 0x19cbb8: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x19cbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
label_19cbbc:
    // 0x19cbbc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19cbbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19cbc0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19cbc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19cbc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19cbc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19cbc8: 0x3e00008  jr          $ra
    ctx->pc = 0x19CBC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CBC8u;
        // 0x19cbcc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CBC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CBD0u;
}
