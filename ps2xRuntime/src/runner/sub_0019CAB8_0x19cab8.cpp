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

// Function: sub_0019CAB8
// Address: 0x19cab8 - 0x19cb50
void sub_0019CAB8_0x19cab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CAB8_0x19cab8");
#endif

    switch (ctx->pc) {
        case 0x19cb00u: goto label_19cb00;
        case 0x19cb04u: goto label_19cb04;
        case 0x19cb08u: goto label_19cb08;
        case 0x19cb1cu: goto label_19cb1c;
        case 0x19cb44u: goto label_19cb44;
        default: break;
    }

    ctx->pc = 0x19cab8u;

    // 0x19cab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19cab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19cabc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19cabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19cac0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19cac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19cac4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19cac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19cac8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19cac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cacc: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x19CACCu;
    {
        const bool branch_taken_0x19cacc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CACCu;
        // 0x19cad0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cacc) {
            ctx->pc = 0x19CB1Cu;
            goto label_19cb1c;
        }
    }
    ctx->pc = 0x19CAD4u;
    // 0x19cad4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x19cad4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19cad8: 0x55e0000b  bnel        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x19CAD8u;
    {
        const bool branch_taken_0x19cad8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x19cad8) {
            ctx->pc = 0x19CADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19CAD8u;
            // 0x19cadc: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19CB08u;
            goto label_19cb08;
        }
    }
    ctx->pc = 0x19CAE0u;
    // 0x19cae0: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x19cae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x19cae4: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x19cae4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
    // 0x19cae8: 0x25ce31a0  addiu       $t6, $t6, 0x31A0
    ctx->pc = 0x19cae8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12704));
    // 0x19caec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x19caecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19caf0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x19caf0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x19caf4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x19caf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x19caf8: 0xc0673d2  jal         func_19CF48
    ctx->pc = 0x19CAF8u;
    SET_GPR_U32(ctx, 31, 0x19CB00u);
    ctx->pc = 0x19CAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CAF8u;
    // 0x19cafc: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CF48u, 0x19CAF8u, 0x19CB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB00u;
label_19cb00:
    // 0x19cb00: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x19cb00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
label_19cb04:
    // 0x19cb04: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x19cb04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_19cb08:
    // 0x19cb08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19cb08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19cb0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19cb0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19cb10: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19cb10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19cb14: 0x3e00008  jr          $ra
    ctx->pc = 0x19CB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CB14u;
        // 0x19cb18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CB1Cu;
label_19cb1c:
    // 0x19cb1c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x19cb1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19cb20: 0x11e0fff8  beqz        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x19CB20u;
    {
        const bool branch_taken_0x19cb20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CB20u;
        // 0x19cb24: 0x3c0f0032  lui         $t7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cb20) {
            ctx->pc = 0x19CB04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19cb04;
        }
    }
    ctx->pc = 0x19CB28u;
    // 0x19cb28: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x19cb28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x19cb2c: 0x8c850054  lw          $a1, 0x54($a0)
    ctx->pc = 0x19cb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x19cb30: 0x25ef31a0  addiu       $t7, $t7, 0x31A0
    ctx->pc = 0x19cb30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12704));
    // 0x19cb34: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x19cb34u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x19cb38: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x19cb38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x19cb3c: 0xc067410  jal         func_19D040
    ctx->pc = 0x19CB3Cu;
    SET_GPR_U32(ctx, 31, 0x19CB44u);
    ctx->pc = 0x19CB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CB3Cu;
    // 0x19cb40: 0x8dc40000  lw          $a0, 0x0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D040u, 0x19CB3Cu, 0x19CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CB44u;
label_19cb44:
    // 0x19cb44: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x19CB44u;
    {
        const bool branch_taken_0x19cb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CB44u;
        // 0x19cb48: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cb44) {
            ctx->pc = 0x19CB08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19cb08;
        }
    }
    ctx->pc = 0x19CB4Cu;
    // 0x19cb4c: 0x0  nop
    ctx->pc = 0x19cb4cu;
    // NOP
    ctx->pc = 0x19cb50u;
}
