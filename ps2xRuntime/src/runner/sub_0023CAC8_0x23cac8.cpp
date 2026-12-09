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

// Function: sub_0023CAC8
// Address: 0x23cac8 - 0x23cb48
void sub_0023CAC8_0x23cac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023CAC8_0x23cac8");
#endif

    switch (ctx->pc) {
        case 0x23cac8u: goto label_23cac8;
        case 0x23caccu: goto label_23cacc;
        case 0x23cad0u: goto label_23cad0;
        case 0x23cad4u: goto label_23cad4;
        case 0x23cad8u: goto label_23cad8;
        case 0x23cadcu: goto label_23cadc;
        case 0x23cae0u: goto label_23cae0;
        case 0x23cae4u: goto label_23cae4;
        case 0x23cae8u: goto label_23cae8;
        case 0x23caecu: goto label_23caec;
        case 0x23caf0u: goto label_23caf0;
        case 0x23caf4u: goto label_23caf4;
        case 0x23caf8u: goto label_23caf8;
        case 0x23cafcu: goto label_23cafc;
        case 0x23cb00u: goto label_23cb00;
        case 0x23cb04u: goto label_23cb04;
        case 0x23cb08u: goto label_23cb08;
        case 0x23cb0cu: goto label_23cb0c;
        case 0x23cb10u: goto label_23cb10;
        case 0x23cb14u: goto label_23cb14;
        case 0x23cb18u: goto label_23cb18;
        case 0x23cb1cu: goto label_23cb1c;
        case 0x23cb20u: goto label_23cb20;
        case 0x23cb24u: goto label_23cb24;
        case 0x23cb28u: goto label_23cb28;
        case 0x23cb2cu: goto label_23cb2c;
        case 0x23cb30u: goto label_23cb30;
        case 0x23cb34u: goto label_23cb34;
        case 0x23cb38u: goto label_23cb38;
        case 0x23cb3cu: goto label_23cb3c;
        case 0x23cb40u: goto label_23cb40;
        case 0x23cb44u: goto label_23cb44;
        default: break;
    }

    ctx->pc = 0x23cac8u;

label_23cac8:
    // 0x23cac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23cac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23cacc:
    // 0x23cacc: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x23caccu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23cad0:
    // 0x23cad0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23cad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_23cad4:
    // 0x23cad4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x23cad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23cad8:
    // 0x23cad8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x23cad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_23cadc:
    // 0x23cadc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23cadcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23cae0:
    // 0x23cae0: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x23cae0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_23cae4:
    // 0x23cae4: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x23cae4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_23cae8:
    // 0x23cae8: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x23cae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_23caec:
    // 0x23caec: 0x11cf0012  beq         $t6, $t7, . + 4 + (0x12 << 2)
label_23caf0:
    if (ctx->pc == 0x23CAF0u) {
        ctx->pc = 0x23CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CAECu;
        // 0x23caf0: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CAF4u;
        goto label_23caf4;
    }
    ctx->pc = 0x23CAECu;
    {
        const bool branch_taken_0x23caec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x23CAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CAECu;
        // 0x23caf0: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23caec) {
            ctx->pc = 0x23CB38u;
            goto label_23cb38;
        }
    }
    ctx->pc = 0x23CAF4u;
label_23caf4:
    // 0x23caf4: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
label_23caf8:
    if (ctx->pc == 0x23CAF8u) {
        ctx->pc = 0x23CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CAF4u;
        // 0x23caf8: 0x25af0004  addiu       $t7, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CAFCu;
        goto label_23cafc;
    }
    ctx->pc = 0x23CAF4u;
    {
        const bool branch_taken_0x23caf4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CAF4u;
        // 0x23caf8: 0x25af0004  addiu       $t7, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23caf4) {
            ctx->pc = 0x23CB24u;
            goto label_23cb24;
        }
    }
    ctx->pc = 0x23CAFCu;
label_23cafc:
    // 0x23cafc: 0x8d850000  lw          $a1, 0x0($t4)
    ctx->pc = 0x23cafcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_23cb00:
    // 0x23cb00: 0xadc50000  sw          $a1, 0x0($t6)
    ctx->pc = 0x23cb00u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 5));
label_23cb04:
    // 0x23cb04: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_23cb08:
    if (ctx->pc == 0x23CB08u) {
        ctx->pc = 0x23CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CB04u;
        // 0x23cb08: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CB0Cu;
        goto label_23cb0c;
    }
    ctx->pc = 0x23CB04u;
    {
        const bool branch_taken_0x23cb04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CB04u;
        // 0x23cb08: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cb04) {
            ctx->pc = 0x23CB1Cu;
            goto label_23cb1c;
        }
    }
    ctx->pc = 0x23CB0Cu;
label_23cb0c:
    // 0x23cb0c: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x23cb0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23cb10:
    // 0x23cb10: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x23cb10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23cb14:
    // 0x23cb14: 0x1c0f809  jalr        $t6
label_23cb18:
    if (ctx->pc == 0x23CB18u) {
        ctx->pc = 0x23CB1Cu;
        goto label_23cb1c;
    }
    ctx->pc = 0x23CB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23CB1Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CB14u, 0x23CB1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CB1Cu;
label_23cb1c:
    // 0x23cb1c: 0x8e0d0008  lw          $t5, 0x8($s0)
    ctx->pc = 0x23cb1cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23cb20:
    // 0x23cb20: 0x25af0004  addiu       $t7, $t5, 0x4
    ctx->pc = 0x23cb20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
label_23cb24:
    // 0x23cb24: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x23cb24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_23cb28:
    // 0x23cb28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23cb28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23cb2c:
    // 0x23cb2c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x23cb2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_23cb30:
    // 0x23cb30: 0x3e00008  jr          $ra
label_23cb34:
    if (ctx->pc == 0x23CB34u) {
        ctx->pc = 0x23CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CB30u;
        // 0x23cb34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CB38u;
        goto label_23cb38;
    }
    ctx->pc = 0x23CB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CB30u;
        // 0x23cb34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CB38u;
label_23cb38:
    // 0x23cb38: 0xc08d52c  jal         func_2354B0
label_23cb3c:
    if (ctx->pc == 0x23CB3Cu) {
        ctx->pc = 0x23CB40u;
        goto label_23cb40;
    }
    ctx->pc = 0x23CB38u;
    SET_GPR_U32(ctx, 31, 0x23CB40u);
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x23CB38u, 0x23CB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB40u;
label_23cb40:
    // 0x23cb40: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_23cb44:
    if (ctx->pc == 0x23CB44u) {
        ctx->pc = 0x23CB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CB40u;
        // 0x23cb44: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CB48u;
        goto label_fallthrough_0x23cb40;
    }
    ctx->pc = 0x23CB40u;
    {
        const bool branch_taken_0x23cb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CB40u;
        // 0x23cb44: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cb40) {
            ctx->pc = 0x23CB2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23cb2c;
        }
    }
label_fallthrough_0x23cb40:
    ctx->pc = 0x23CB48u;
}
