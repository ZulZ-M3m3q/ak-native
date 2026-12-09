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

// Function: sub_00140A10
// Address: 0x140a10 - 0x140a98
void sub_00140A10_0x140a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140A10_0x140a10");
#endif

    switch (ctx->pc) {
        case 0x140a10u: goto label_140a10;
        case 0x140a14u: goto label_140a14;
        case 0x140a18u: goto label_140a18;
        case 0x140a1cu: goto label_140a1c;
        case 0x140a20u: goto label_140a20;
        case 0x140a24u: goto label_140a24;
        case 0x140a28u: goto label_140a28;
        case 0x140a2cu: goto label_140a2c;
        case 0x140a30u: goto label_140a30;
        case 0x140a34u: goto label_140a34;
        case 0x140a38u: goto label_140a38;
        case 0x140a3cu: goto label_140a3c;
        case 0x140a40u: goto label_140a40;
        case 0x140a44u: goto label_140a44;
        case 0x140a48u: goto label_140a48;
        case 0x140a4cu: goto label_140a4c;
        case 0x140a50u: goto label_140a50;
        case 0x140a54u: goto label_140a54;
        case 0x140a58u: goto label_140a58;
        case 0x140a5cu: goto label_140a5c;
        case 0x140a60u: goto label_140a60;
        case 0x140a64u: goto label_140a64;
        case 0x140a68u: goto label_140a68;
        case 0x140a6cu: goto label_140a6c;
        case 0x140a70u: goto label_140a70;
        case 0x140a74u: goto label_140a74;
        case 0x140a78u: goto label_140a78;
        case 0x140a7cu: goto label_140a7c;
        case 0x140a80u: goto label_140a80;
        case 0x140a84u: goto label_140a84;
        case 0x140a88u: goto label_140a88;
        case 0x140a8cu: goto label_140a8c;
        case 0x140a90u: goto label_140a90;
        case 0x140a94u: goto label_140a94;
        default: break;
    }

    ctx->pc = 0x140a10u;

label_140a10:
    // 0x140a10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x140a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_140a14:
    // 0x140a14: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x140a14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_140a18:
    // 0x140a18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x140a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_140a1c:
    // 0x140a1c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x140a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_140a20:
    // 0x140a20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x140a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_140a24:
    // 0x140a24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x140a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_140a28:
    // 0x140a28: 0x8cae0030  lw          $t6, 0x30($a1)
    ctx->pc = 0x140a28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
label_140a2c:
    // 0x140a2c: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
label_140a30:
    if (ctx->pc == 0x140A30u) {
        ctx->pc = 0x140A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A2Cu;
        // 0x140a30: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140A34u;
        goto label_140a34;
    }
    ctx->pc = 0x140A2Cu;
    {
        const bool branch_taken_0x140a2c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x140A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A2Cu;
        // 0x140a30: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140a2c) {
            ctx->pc = 0x140A3Cu;
            goto label_140a3c;
        }
    }
    ctx->pc = 0x140A34u;
label_140a34:
    // 0x140a34: 0xc0531e6  jal         func_14C798
label_140a38:
    if (ctx->pc == 0x140A38u) {
        ctx->pc = 0x140A3Cu;
        goto label_140a3c;
    }
    ctx->pc = 0x140A34u;
    SET_GPR_U32(ctx, 31, 0x140A3Cu);
    ctx->pc = 0x14C798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C798u, 0x140A34u, 0x140A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140A3Cu;
label_140a3c:
    // 0x140a3c: 0x8e250048  lw          $a1, 0x48($s1)
    ctx->pc = 0x140a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_140a40:
    // 0x140a40: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x140a40u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_140a44:
    // 0x140a44: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x140a44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_140a48:
    // 0x140a48: 0xa0702d  daddu       $t6, $a1, $zero
    ctx->pc = 0x140a48u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_140a4c:
    // 0x140a4c: 0x11f00006  beq         $t7, $s0, . + 4 + (0x6 << 2)
label_140a50:
    if (ctx->pc == 0x140A50u) {
        ctx->pc = 0x140A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A4Cu;
        // 0x140a50: 0x24a50234  addiu       $a1, $a1, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 564));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140A54u;
        goto label_140a54;
    }
    ctx->pc = 0x140A4Cu;
    {
        const bool branch_taken_0x140a4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        ctx->pc = 0x140A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A4Cu;
        // 0x140a50: 0x24a50234  addiu       $a1, $a1, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140a4c) {
            ctx->pc = 0x140A68u;
            goto label_140a68;
        }
    }
    ctx->pc = 0x140A54u;
label_140a54:
    // 0x140a54: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x140a54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_140a58:
    // 0x140a58: 0x29af000a  slti        $t7, $t5, 0xA
    ctx->pc = 0x140a58u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)10) ? 1 : 0);
label_140a5c:
    // 0x140a5c: 0x55e0fffa  bnel        $t7, $zero, . + 4 + (-0x6 << 2)
label_140a60:
    if (ctx->pc == 0x140A60u) {
        ctx->pc = 0x140A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A5Cu;
        // 0x140a60: 0x8caf0000  lw          $t7, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140A64u;
        goto label_140a64;
    }
    ctx->pc = 0x140A5Cu;
    {
        const bool branch_taken_0x140a5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x140a5c) {
            ctx->pc = 0x140A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x140A5Cu;
            // 0x140a60: 0x8caf0000  lw          $t7, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x140A48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140a48;
        }
    }
    ctx->pc = 0x140A64u;
label_140a64:
    // 0x140a64: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x140a64u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_140a68:
    // 0x140a68: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
label_140a6c:
    if (ctx->pc == 0x140A6Cu) {
        ctx->pc = 0x140A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A68u;
        // 0x140a6c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140A70u;
        goto label_140a70;
    }
    ctx->pc = 0x140A68u;
    {
        const bool branch_taken_0x140a68 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x140A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A68u;
        // 0x140a6c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140a68) {
            ctx->pc = 0x140A88u;
            goto label_140a88;
        }
    }
    ctx->pc = 0x140A70u;
label_140a70:
    // 0x140a70: 0x8dcf0210  lw          $t7, 0x210($t6)
    ctx->pc = 0x140a70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 528)));
label_140a74:
    // 0x140a74: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_140a78:
    if (ctx->pc == 0x140A78u) {
        ctx->pc = 0x140A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A74u;
        // 0x140a78: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140A7Cu;
        goto label_140a7c;
    }
    ctx->pc = 0x140A74u;
    {
        const bool branch_taken_0x140a74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x140A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A74u;
        // 0x140a78: 0xdfb10008  ld          $s1, 0x8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140a74) {
            ctx->pc = 0x140A8Cu;
            goto label_140a8c;
        }
    }
    ctx->pc = 0x140A7Cu;
label_140a7c:
    // 0x140a7c: 0x1e0f809  jalr        $t7
label_140a80:
    if (ctx->pc == 0x140A80u) {
        ctx->pc = 0x140A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A7Cu;
        // 0x140a80: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140A84u;
        goto label_140a84;
    }
    ctx->pc = 0x140A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x140A84u);
        ctx->pc = 0x140A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A7Cu;
        // 0x140a80: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140A7Cu, 0x140A84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x140A84u;
label_140a84:
    // 0x140a84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x140a84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_140a88:
    // 0x140a88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x140a88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_140a8c:
    // 0x140a8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x140a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_140a90:
    // 0x140a90: 0x3e00008  jr          $ra
label_140a94:
    if (ctx->pc == 0x140A94u) {
        ctx->pc = 0x140A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A90u;
        // 0x140a94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x140A98u;
        goto label_fallthrough_0x140a90;
    }
    ctx->pc = 0x140A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140A90u;
        // 0x140a94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x140a90:
    ctx->pc = 0x140A98u;
}
