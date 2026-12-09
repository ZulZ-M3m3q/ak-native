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

// Function: sub_00137A10
// Address: 0x137a10 - 0x137a78
void sub_00137A10_0x137a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137A10_0x137a10");
#endif

    switch (ctx->pc) {
        case 0x137a10u: goto label_137a10;
        case 0x137a14u: goto label_137a14;
        case 0x137a18u: goto label_137a18;
        case 0x137a1cu: goto label_137a1c;
        case 0x137a20u: goto label_137a20;
        case 0x137a24u: goto label_137a24;
        case 0x137a28u: goto label_137a28;
        case 0x137a2cu: goto label_137a2c;
        case 0x137a30u: goto label_137a30;
        case 0x137a34u: goto label_137a34;
        case 0x137a38u: goto label_137a38;
        case 0x137a3cu: goto label_137a3c;
        case 0x137a40u: goto label_137a40;
        case 0x137a44u: goto label_137a44;
        case 0x137a48u: goto label_137a48;
        case 0x137a4cu: goto label_137a4c;
        case 0x137a50u: goto label_137a50;
        case 0x137a54u: goto label_137a54;
        case 0x137a58u: goto label_137a58;
        case 0x137a5cu: goto label_137a5c;
        case 0x137a60u: goto label_137a60;
        case 0x137a64u: goto label_137a64;
        case 0x137a68u: goto label_137a68;
        case 0x137a6cu: goto label_137a6c;
        case 0x137a70u: goto label_137a70;
        case 0x137a74u: goto label_137a74;
        default: break;
    }

    ctx->pc = 0x137a10u;

label_137a10:
    // 0x137a10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x137a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_137a14:
    // 0x137a14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x137a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_137a18:
    // 0x137a18: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x137a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_137a1c:
    // 0x137a1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x137a1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_137a20:
    // 0x137a20: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x137a20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_137a24:
    // 0x137a24: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x137a24u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_137a28:
    // 0x137a28: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x137a28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
label_137a2c:
    // 0x137a2c: 0x8def0010  lw          $t7, 0x10($t7)
    ctx->pc = 0x137a2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_137a30:
    // 0x137a30: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
label_137a34:
    if (ctx->pc == 0x137A34u) {
        ctx->pc = 0x137A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137A30u;
        // 0x137a34: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137A38u;
        goto label_137a38;
    }
    ctx->pc = 0x137A30u;
    {
        const bool branch_taken_0x137a30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x137A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137A30u;
        // 0x137a34: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137a30) {
            ctx->pc = 0x137A64u;
            goto label_137a64;
        }
    }
    ctx->pc = 0x137A38u;
label_137a38:
    // 0x137a38: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x137a38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_137a3c:
    // 0x137a3c: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x137a3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_137a40:
    // 0x137a40: 0x1c0f809  jalr        $t6
label_137a44:
    if (ctx->pc == 0x137A44u) {
        ctx->pc = 0x137A48u;
        goto label_137a48;
    }
    ctx->pc = 0x137A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x137A48u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137A40u, 0x137A48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x137A48u;
label_137a48:
    // 0x137a48: 0x8e0d000c  lw          $t5, 0xC($s0)
    ctx->pc = 0x137a48u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_137a4c:
    // 0x137a4c: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x137a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
label_137a50:
    // 0x137a50: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x137a50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
label_137a54:
    // 0x137a54: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x137a54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_137a58:
    // 0x137a58: 0x11a00002  beqz        $t5, . + 4 + (0x2 << 2)
label_137a5c:
    if (ctx->pc == 0x137A5Cu) {
        ctx->pc = 0x137A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137A58u;
        // 0x137a5c: 0xade00010  sw          $zero, 0x10($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137A60u;
        goto label_137a60;
    }
    ctx->pc = 0x137A58u;
    {
        const bool branch_taken_0x137a58 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x137A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137A58u;
        // 0x137a5c: 0xade00010  sw          $zero, 0x10($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137a58) {
            ctx->pc = 0x137A64u;
            goto label_137a64;
        }
    }
    ctx->pc = 0x137A60u;
label_137a60:
    // 0x137a60: 0xae0e000c  sw          $t6, 0xC($s0)
    ctx->pc = 0x137a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 14));
label_137a64:
    // 0x137a64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x137a64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_137a68:
    // 0x137a68: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x137a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_137a6c:
    // 0x137a6c: 0x3e00008  jr          $ra
label_137a70:
    if (ctx->pc == 0x137A70u) {
        ctx->pc = 0x137A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137A6Cu;
        // 0x137a70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x137A74u;
        goto label_137a74;
    }
    ctx->pc = 0x137A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137A6Cu;
        // 0x137a70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137A74u;
label_137a74:
    // 0x137a74: 0x0  nop
    ctx->pc = 0x137a74u;
    // NOP
    ctx->pc = 0x137a78u;
}
