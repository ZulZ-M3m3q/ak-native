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

// Function: sub_001BDE08
// Address: 0x1bde08 - 0x1bde98
void sub_001BDE08_0x1bde08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDE08_0x1bde08");
#endif

    switch (ctx->pc) {
        case 0x1bde08u: goto label_1bde08;
        case 0x1bde0cu: goto label_1bde0c;
        case 0x1bde10u: goto label_1bde10;
        case 0x1bde14u: goto label_1bde14;
        case 0x1bde18u: goto label_1bde18;
        case 0x1bde1cu: goto label_1bde1c;
        case 0x1bde20u: goto label_1bde20;
        case 0x1bde24u: goto label_1bde24;
        case 0x1bde28u: goto label_1bde28;
        case 0x1bde2cu: goto label_1bde2c;
        case 0x1bde30u: goto label_1bde30;
        case 0x1bde34u: goto label_1bde34;
        case 0x1bde38u: goto label_1bde38;
        case 0x1bde3cu: goto label_1bde3c;
        case 0x1bde40u: goto label_1bde40;
        case 0x1bde44u: goto label_1bde44;
        case 0x1bde48u: goto label_1bde48;
        case 0x1bde4cu: goto label_1bde4c;
        case 0x1bde50u: goto label_1bde50;
        case 0x1bde54u: goto label_1bde54;
        case 0x1bde58u: goto label_1bde58;
        case 0x1bde5cu: goto label_1bde5c;
        case 0x1bde60u: goto label_1bde60;
        case 0x1bde64u: goto label_1bde64;
        case 0x1bde68u: goto label_1bde68;
        case 0x1bde6cu: goto label_1bde6c;
        case 0x1bde70u: goto label_1bde70;
        case 0x1bde74u: goto label_1bde74;
        case 0x1bde78u: goto label_1bde78;
        case 0x1bde7cu: goto label_1bde7c;
        case 0x1bde80u: goto label_1bde80;
        case 0x1bde84u: goto label_1bde84;
        case 0x1bde88u: goto label_1bde88;
        case 0x1bde8cu: goto label_1bde8c;
        case 0x1bde90u: goto label_1bde90;
        case 0x1bde94u: goto label_1bde94;
        default: break;
    }

    ctx->pc = 0x1bde08u;

label_1bde08:
    // 0x1bde08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1bde08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1bde0c:
    // 0x1bde0c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bde0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1bde10:
    // 0x1bde10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bde10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1bde14:
    // 0x1bde14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bde14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bde18:
    // 0x1bde18: 0xc063ede  jal         func_18FB78
label_1bde1c:
    if (ctx->pc == 0x1BDE1Cu) {
        ctx->pc = 0x1BDE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE18u;
        // 0x1bde1c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE20u;
        goto label_1bde20;
    }
    ctx->pc = 0x1BDE18u;
    SET_GPR_U32(ctx, 31, 0x1BDE20u);
    ctx->pc = 0x1BDE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDE18u;
    // 0x1bde1c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x1BDE18u, 0x1BDE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDE20u;
label_1bde20:
    // 0x1bde20: 0xc06f886  jal         func_1BE218
label_1bde24:
    if (ctx->pc == 0x1BDE24u) {
        ctx->pc = 0x1BDE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE20u;
        // 0x1bde24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE28u;
        goto label_1bde28;
    }
    ctx->pc = 0x1BDE20u;
    SET_GPR_U32(ctx, 31, 0x1BDE28u);
    ctx->pc = 0x1BDE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDE20u;
    // 0x1bde24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE218u, 0x1BDE20u, 0x1BDE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDE28u;
label_1bde28:
    // 0x1bde28: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x1bde28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1bde2c:
    // 0x1bde2c: 0x31cf0008  andi        $t7, $t6, 0x8
    ctx->pc = 0x1bde2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
label_1bde30:
    // 0x1bde30: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
label_1bde34:
    if (ctx->pc == 0x1BDE34u) {
        ctx->pc = 0x1BDE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE30u;
        // 0x1bde34: 0x240fffef  addiu       $t7, $zero, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE38u;
        goto label_1bde38;
    }
    ctx->pc = 0x1BDE30u;
    {
        const bool branch_taken_0x1bde30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE30u;
        // 0x1bde34: 0x240fffef  addiu       $t7, $zero, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bde30) {
            ctx->pc = 0x1BDE74u;
            goto label_1bde74;
        }
    }
    ctx->pc = 0x1BDE38u;
label_1bde38:
    // 0x1bde38: 0xc0660b2  jal         func_1982C8
label_1bde3c:
    if (ctx->pc == 0x1BDE3Cu) {
        ctx->pc = 0x1BDE40u;
        goto label_1bde40;
    }
    ctx->pc = 0x1BDE38u;
    SET_GPR_U32(ctx, 31, 0x1BDE40u);
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1BDE38u, 0x1BDE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDE40u;
label_1bde40:
    // 0x1bde40: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1bde40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1bde44:
    // 0x1bde44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bde44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bde48:
    // 0x1bde48: 0x8de20060  lw          $v0, 0x60($t7)
    ctx->pc = 0x1bde48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 96)));
label_1bde4c:
    // 0x1bde4c: 0x40f809  jalr        $v0
label_1bde50:
    if (ctx->pc == 0x1BDE50u) {
        ctx->pc = 0x1BDE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE4Cu;
        // 0x1bde50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE54u;
        goto label_1bde54;
    }
    ctx->pc = 0x1BDE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDE54u);
        ctx->pc = 0x1BDE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE4Cu;
        // 0x1bde50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDE4Cu, 0x1BDE54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDE54u;
label_1bde54:
    // 0x1bde54: 0xc06f840  jal         func_1BE100
label_1bde58:
    if (ctx->pc == 0x1BDE58u) {
        ctx->pc = 0x1BDE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE54u;
        // 0x1bde58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE5Cu;
        goto label_1bde5c;
    }
    ctx->pc = 0x1BDE54u;
    SET_GPR_U32(ctx, 31, 0x1BDE5Cu);
    ctx->pc = 0x1BDE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDE54u;
    // 0x1bde58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE100u, 0x1BDE54u, 0x1BDE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDE5Cu;
label_1bde5c:
    // 0x1bde5c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1bde5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1bde60:
    // 0x1bde60: 0x8de2005c  lw          $v0, 0x5C($t7)
    ctx->pc = 0x1bde60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 92)));
label_1bde64:
    // 0x1bde64: 0x40f809  jalr        $v0
label_1bde68:
    if (ctx->pc == 0x1BDE68u) {
        ctx->pc = 0x1BDE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE64u;
        // 0x1bde68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE6Cu;
        goto label_1bde6c;
    }
    ctx->pc = 0x1BDE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BDE6Cu);
        ctx->pc = 0x1BDE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE64u;
        // 0x1bde68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDE64u, 0x1BDE6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BDE6Cu;
label_1bde6c:
    // 0x1bde6c: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x1bde6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1bde70:
    // 0x1bde70: 0x240fffef  addiu       $t7, $zero, -0x11
    ctx->pc = 0x1bde70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_1bde74:
    // 0x1bde74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bde74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bde78:
    // 0x1bde78: 0x1cf7824  and         $t7, $t6, $t7
    ctx->pc = 0x1bde78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 15));
label_1bde7c:
    // 0x1bde7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bde7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bde80:
    // 0x1bde80: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1bde80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
label_1bde84:
    // 0x1bde84: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x1bde84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_1bde88:
    // 0x1bde88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bde88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bde8c:
    // 0x1bde8c: 0x3e00008  jr          $ra
label_1bde90:
    if (ctx->pc == 0x1BDE90u) {
        ctx->pc = 0x1BDE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE8Cu;
        // 0x1bde90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BDE94u;
        goto label_1bde94;
    }
    ctx->pc = 0x1BDE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDE8Cu;
        // 0x1bde90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDE8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDE94u;
label_1bde94:
    // 0x1bde94: 0x0  nop
    ctx->pc = 0x1bde94u;
    // NOP
    ctx->pc = 0x1bde98u;
}
