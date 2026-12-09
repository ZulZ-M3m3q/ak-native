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

// Function: sub_0020BDF8
// Address: 0x20bdf8 - 0x20bfd0
void sub_0020BDF8_0x20bdf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020BDF8_0x20bdf8");
#endif

    switch (ctx->pc) {
        case 0x20bdf8u: goto label_20bdf8;
        case 0x20bdfcu: goto label_20bdfc;
        case 0x20be00u: goto label_20be00;
        case 0x20be04u: goto label_20be04;
        case 0x20be08u: goto label_20be08;
        case 0x20be0cu: goto label_20be0c;
        case 0x20be10u: goto label_20be10;
        case 0x20be14u: goto label_20be14;
        case 0x20be18u: goto label_20be18;
        case 0x20be1cu: goto label_20be1c;
        case 0x20be20u: goto label_20be20;
        case 0x20be24u: goto label_20be24;
        case 0x20be28u: goto label_20be28;
        case 0x20be2cu: goto label_20be2c;
        case 0x20be30u: goto label_20be30;
        case 0x20be34u: goto label_20be34;
        case 0x20be38u: goto label_20be38;
        case 0x20be3cu: goto label_20be3c;
        case 0x20be40u: goto label_20be40;
        case 0x20be44u: goto label_20be44;
        case 0x20be48u: goto label_20be48;
        case 0x20be4cu: goto label_20be4c;
        case 0x20be50u: goto label_20be50;
        case 0x20be54u: goto label_20be54;
        case 0x20be58u: goto label_20be58;
        case 0x20be5cu: goto label_20be5c;
        case 0x20be60u: goto label_20be60;
        case 0x20be64u: goto label_20be64;
        case 0x20be68u: goto label_20be68;
        case 0x20be6cu: goto label_20be6c;
        case 0x20be70u: goto label_20be70;
        case 0x20be74u: goto label_20be74;
        case 0x20be78u: goto label_20be78;
        case 0x20be7cu: goto label_20be7c;
        case 0x20be80u: goto label_20be80;
        case 0x20be84u: goto label_20be84;
        case 0x20be88u: goto label_20be88;
        case 0x20be8cu: goto label_20be8c;
        case 0x20be90u: goto label_20be90;
        case 0x20be94u: goto label_20be94;
        case 0x20be98u: goto label_20be98;
        case 0x20be9cu: goto label_20be9c;
        case 0x20bea0u: goto label_20bea0;
        case 0x20bea4u: goto label_20bea4;
        case 0x20bea8u: goto label_20bea8;
        case 0x20beacu: goto label_20beac;
        case 0x20beb0u: goto label_20beb0;
        case 0x20beb4u: goto label_20beb4;
        case 0x20beb8u: goto label_20beb8;
        case 0x20bebcu: goto label_20bebc;
        case 0x20bec0u: goto label_20bec0;
        case 0x20bec4u: goto label_20bec4;
        case 0x20bec8u: goto label_20bec8;
        case 0x20beccu: goto label_20becc;
        case 0x20bed0u: goto label_20bed0;
        case 0x20bed4u: goto label_20bed4;
        case 0x20bed8u: goto label_20bed8;
        case 0x20bedcu: goto label_20bedc;
        case 0x20bee0u: goto label_20bee0;
        case 0x20bee4u: goto label_20bee4;
        case 0x20bee8u: goto label_20bee8;
        case 0x20beecu: goto label_20beec;
        case 0x20bef0u: goto label_20bef0;
        case 0x20bef4u: goto label_20bef4;
        case 0x20bef8u: goto label_20bef8;
        case 0x20befcu: goto label_20befc;
        case 0x20bf00u: goto label_20bf00;
        case 0x20bf04u: goto label_20bf04;
        case 0x20bf08u: goto label_20bf08;
        case 0x20bf0cu: goto label_20bf0c;
        case 0x20bf10u: goto label_20bf10;
        case 0x20bf14u: goto label_20bf14;
        case 0x20bf18u: goto label_20bf18;
        case 0x20bf1cu: goto label_20bf1c;
        case 0x20bf20u: goto label_20bf20;
        case 0x20bf24u: goto label_20bf24;
        case 0x20bf28u: goto label_20bf28;
        case 0x20bf2cu: goto label_20bf2c;
        case 0x20bf30u: goto label_20bf30;
        case 0x20bf34u: goto label_20bf34;
        case 0x20bf38u: goto label_20bf38;
        case 0x20bf3cu: goto label_20bf3c;
        case 0x20bf40u: goto label_20bf40;
        case 0x20bf44u: goto label_20bf44;
        case 0x20bf48u: goto label_20bf48;
        case 0x20bf4cu: goto label_20bf4c;
        case 0x20bf50u: goto label_20bf50;
        case 0x20bf54u: goto label_20bf54;
        case 0x20bf58u: goto label_20bf58;
        case 0x20bf5cu: goto label_20bf5c;
        case 0x20bf60u: goto label_20bf60;
        case 0x20bf64u: goto label_20bf64;
        case 0x20bf68u: goto label_20bf68;
        case 0x20bf6cu: goto label_20bf6c;
        case 0x20bf70u: goto label_20bf70;
        case 0x20bf74u: goto label_20bf74;
        case 0x20bf78u: goto label_20bf78;
        case 0x20bf7cu: goto label_20bf7c;
        case 0x20bf80u: goto label_20bf80;
        case 0x20bf84u: goto label_20bf84;
        case 0x20bf88u: goto label_20bf88;
        case 0x20bf8cu: goto label_20bf8c;
        case 0x20bf90u: goto label_20bf90;
        case 0x20bf94u: goto label_20bf94;
        case 0x20bf98u: goto label_20bf98;
        case 0x20bf9cu: goto label_20bf9c;
        case 0x20bfa0u: goto label_20bfa0;
        case 0x20bfa4u: goto label_20bfa4;
        case 0x20bfa8u: goto label_20bfa8;
        case 0x20bfacu: goto label_20bfac;
        case 0x20bfb0u: goto label_20bfb0;
        case 0x20bfb4u: goto label_20bfb4;
        case 0x20bfb8u: goto label_20bfb8;
        case 0x20bfbcu: goto label_20bfbc;
        case 0x20bfc0u: goto label_20bfc0;
        case 0x20bfc4u: goto label_20bfc4;
        case 0x20bfc8u: goto label_20bfc8;
        case 0x20bfccu: goto label_20bfcc;
        default: break;
    }

    ctx->pc = 0x20bdf8u;

label_20bdf8:
    // 0x20bdf8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x20bdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_20bdfc:
    // 0x20bdfc: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x20bdfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_20be00:
    // 0x20be00: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x20be00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
label_20be04:
    // 0x20be04: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x20be04u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_20be08:
    // 0x20be08: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x20be08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_20be0c:
    // 0x20be0c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x20be0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_20be10:
    // 0x20be10: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x20be10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_20be14:
    // 0x20be14: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x20be14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20be18:
    // 0x20be18: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20be18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_20be1c:
    // 0x20be1c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20be1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20be20:
    // 0x20be20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20be20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_20be24:
    // 0x20be24: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x20be24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20be28:
    // 0x20be28: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x20be28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_20be2c:
    // 0x20be2c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x20be2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
label_20be30:
    // 0x20be30: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x20be30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_20be34:
    // 0x20be34: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_20be38:
    if (ctx->pc == 0x20BE38u) {
        ctx->pc = 0x20BE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE34u;
        // 0x20be38: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BE3Cu;
        goto label_20be3c;
    }
    ctx->pc = 0x20BE34u;
    {
        const bool branch_taken_0x20be34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE34u;
        // 0x20be38: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20be34) {
            ctx->pc = 0x20BE44u;
            goto label_20be44;
        }
    }
    ctx->pc = 0x20BE3Cu;
label_20be3c:
    // 0x20be3c: 0x1000005a  b           . + 4 + (0x5A << 2)
label_20be40:
    if (ctx->pc == 0x20BE40u) {
        ctx->pc = 0x20BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE3Cu;
        // 0x20be40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BE44u;
        goto label_20be44;
    }
    ctx->pc = 0x20BE3Cu;
    {
        const bool branch_taken_0x20be3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE3Cu;
        // 0x20be40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20be3c) {
            ctx->pc = 0x20BFA8u;
            goto label_20bfa8;
        }
    }
    ctx->pc = 0x20BE44u;
label_20be44:
    // 0x20be44: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x20be44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20be48:
    // 0x20be48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x20be48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20be4c:
    // 0x20be4c: 0xc07df0e  jal         func_1F7C38
label_20be50:
    if (ctx->pc == 0x20BE50u) {
        ctx->pc = 0x20BE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE4Cu;
        // 0x20be50: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BE54u;
        goto label_20be54;
    }
    ctx->pc = 0x20BE4Cu;
    SET_GPR_U32(ctx, 31, 0x20BE54u);
    ctx->pc = 0x20BE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BE4Cu;
    // 0x20be50: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x20BE4Cu, 0x20BE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BE54u;
label_20be54:
    // 0x20be54: 0x441000c  bgez        $v0, . + 4 + (0xC << 2)
label_20be58:
    if (ctx->pc == 0x20BE58u) {
        ctx->pc = 0x20BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE54u;
        // 0x20be58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BE5Cu;
        goto label_20be5c;
    }
    ctx->pc = 0x20BE54u;
    {
        const bool branch_taken_0x20be54 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x20BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE54u;
        // 0x20be58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20be54) {
            ctx->pc = 0x20BE88u;
            goto label_20be88;
        }
    }
    ctx->pc = 0x20BE5Cu;
label_20be5c:
    // 0x20be5c: 0xc07de0c  jal         func_1F7830
label_20be60:
    if (ctx->pc == 0x20BE60u) {
        ctx->pc = 0x20BE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE5Cu;
        // 0x20be60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BE64u;
        goto label_20be64;
    }
    ctx->pc = 0x20BE5Cu;
    SET_GPR_U32(ctx, 31, 0x20BE64u);
    ctx->pc = 0x20BE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BE5Cu;
    // 0x20be60: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x20BE5Cu, 0x20BE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BE64u;
label_20be64:
    // 0x20be64: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x20be64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20be68:
    // 0x20be68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20be68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20be6c:
    // 0x20be6c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x20be6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_20be70:
    // 0x20be70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20be70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20be74:
    // 0x20be74: 0x2a0f809  jalr        $s5
label_20be78:
    if (ctx->pc == 0x20BE78u) {
        ctx->pc = 0x20BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE74u;
        // 0x20be78: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BE7Cu;
        goto label_20be7c;
    }
    ctx->pc = 0x20BE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x20BE7Cu);
        ctx->pc = 0x20BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE74u;
        // 0x20be78: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20BE74u, 0x20BE7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20BE7Cu;
label_20be7c:
    // 0x20be7c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x20be7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_20be80:
    // 0x20be80: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x20be80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_20be84:
    // 0x20be84: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x20be84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_20be88:
    // 0x20be88: 0x3c010037  lui         $at, 0x37
    ctx->pc = 0x20be88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)55 << 16));
label_20be8c:
    // 0x20be8c: 0xdc255f08  ld          $a1, 0x5F08($at)
    ctx->pc = 0x20be8cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 24328)));
label_20be90:
    // 0x20be90: 0xc07df0e  jal         func_1F7C38
label_20be94:
    if (ctx->pc == 0x20BE94u) {
        ctx->pc = 0x20BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE90u;
        // 0x20be94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BE98u;
        goto label_20be98;
    }
    ctx->pc = 0x20BE90u;
    SET_GPR_U32(ctx, 31, 0x20BE98u);
    ctx->pc = 0x20BE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BE90u;
    // 0x20be94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x20BE90u, 0x20BE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BE98u;
label_20be98:
    // 0x20be98: 0x4410010  bgez        $v0, . + 4 + (0x10 << 2)
label_20be9c:
    if (ctx->pc == 0x20BE9Cu) {
        ctx->pc = 0x20BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE98u;
        // 0x20be9c: 0x3c130037  lui         $s3, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BEA0u;
        goto label_20bea0;
    }
    ctx->pc = 0x20BE98u;
    {
        const bool branch_taken_0x20be98 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x20BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BE98u;
        // 0x20be9c: 0x3c130037  lui         $s3, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20be98) {
            ctx->pc = 0x20BEDCu;
            goto label_20bedc;
        }
    }
    ctx->pc = 0x20BEA0u;
label_20bea0:
    // 0x20bea0: 0x10000006  b           . + 4 + (0x6 << 2)
label_20bea4:
    if (ctx->pc == 0x20BEA4u) {
        ctx->pc = 0x20BEA8u;
        goto label_20bea8;
    }
    ctx->pc = 0x20BEA0u;
    {
        const bool branch_taken_0x20bea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bea0) {
            ctx->pc = 0x20BEBCu;
            goto label_20bebc;
        }
    }
    ctx->pc = 0x20BEA8u;
label_20bea8:
    // 0x20bea8: 0x34058048  ori         $a1, $zero, 0x8048
    ctx->pc = 0x20bea8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
label_20beac:
    // 0x20beac: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x20beacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
label_20beb0:
    // 0x20beb0: 0xc07de26  jal         func_1F7898
label_20beb4:
    if (ctx->pc == 0x20BEB4u) {
        ctx->pc = 0x20BEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BEB0u;
        // 0x20beb4: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BEB8u;
        goto label_20beb8;
    }
    ctx->pc = 0x20BEB0u;
    SET_GPR_U32(ctx, 31, 0x20BEB8u);
    ctx->pc = 0x20BEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BEB0u;
    // 0x20beb4: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x20BEB0u, 0x20BEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BEB8u;
label_20beb8:
    // 0x20beb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20beb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20bebc:
    // 0x20bebc: 0x3c010037  lui         $at, 0x37
    ctx->pc = 0x20bebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)55 << 16));
label_20bec0:
    // 0x20bec0: 0xdc255f10  ld          $a1, 0x5F10($at)
    ctx->pc = 0x20bec0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 24336)));
label_20bec4:
    // 0x20bec4: 0xc07df0e  jal         func_1F7C38
label_20bec8:
    if (ctx->pc == 0x20BEC8u) {
        ctx->pc = 0x20BEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BEC4u;
        // 0x20bec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BECCu;
        goto label_20becc;
    }
    ctx->pc = 0x20BEC4u;
    SET_GPR_U32(ctx, 31, 0x20BECCu);
    ctx->pc = 0x20BEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BEC4u;
    // 0x20bec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x20BEC4u, 0x20BECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BECCu;
label_20becc:
    // 0x20becc: 0x440fff6  bltz        $v0, . + 4 + (-0xA << 2)
label_20bed0:
    if (ctx->pc == 0x20BED0u) {
        ctx->pc = 0x20BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BECCu;
        // 0x20bed0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BED4u;
        goto label_20bed4;
    }
    ctx->pc = 0x20BECCu;
    {
        const bool branch_taken_0x20becc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x20BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BECCu;
        // 0x20bed0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20becc) {
            ctx->pc = 0x20BEA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bea8;
        }
    }
    ctx->pc = 0x20BED4u;
label_20bed4:
    // 0x20bed4: 0x10000015  b           . + 4 + (0x15 << 2)
label_20bed8:
    if (ctx->pc == 0x20BED8u) {
        ctx->pc = 0x20BEDCu;
        goto label_20bedc;
    }
    ctx->pc = 0x20BED4u;
    {
        const bool branch_taken_0x20bed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bed4) {
            ctx->pc = 0x20BF2Cu;
            goto label_20bf2c;
        }
    }
    ctx->pc = 0x20BEDCu;
label_20bedc:
    // 0x20bedc: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x20bedcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
label_20bee0:
    // 0x20bee0: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x20bee0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_20bee4:
    // 0x20bee4: 0xc07df0e  jal         func_1F7C38
label_20bee8:
    if (ctx->pc == 0x20BEE8u) {
        ctx->pc = 0x20BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BEE4u;
        // 0x20bee8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BEECu;
        goto label_20beec;
    }
    ctx->pc = 0x20BEE4u;
    SET_GPR_U32(ctx, 31, 0x20BEECu);
    ctx->pc = 0x20BEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BEE4u;
    // 0x20bee8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x20BEE4u, 0x20BEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BEECu;
label_20beec:
    // 0x20beec: 0x440000f  bltz        $v0, . + 4 + (0xF << 2)
label_20bef0:
    if (ctx->pc == 0x20BEF0u) {
        ctx->pc = 0x20BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BEECu;
        // 0x20bef0: 0x3c130037  lui         $s3, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BEF4u;
        goto label_20bef4;
    }
    ctx->pc = 0x20BEECu;
    {
        const bool branch_taken_0x20beec = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x20BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BEECu;
        // 0x20bef0: 0x3c130037  lui         $s3, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20beec) {
            ctx->pc = 0x20BF2Cu;
            goto label_20bf2c;
        }
    }
    ctx->pc = 0x20BEF4u;
label_20bef4:
    // 0x20bef4: 0x10000007  b           . + 4 + (0x7 << 2)
label_20bef8:
    if (ctx->pc == 0x20BEF8u) {
        ctx->pc = 0x20BEFCu;
        goto label_20befc;
    }
    ctx->pc = 0x20BEF4u;
    {
        const bool branch_taken_0x20bef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bef4) {
            ctx->pc = 0x20BF14u;
            goto label_20bf14;
        }
    }
    ctx->pc = 0x20BEFCu;
label_20befc:
    // 0x20befc: 0x0  nop
    ctx->pc = 0x20befcu;
    // NOP
label_20bf00:
    // 0x20bf00: 0x34058048  ori         $a1, $zero, 0x8048
    ctx->pc = 0x20bf00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
label_20bf04:
    // 0x20bf04: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x20bf04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
label_20bf08:
    // 0x20bf08: 0xc07deba  jal         func_1F7AE8
label_20bf0c:
    if (ctx->pc == 0x20BF0Cu) {
        ctx->pc = 0x20BF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF08u;
        // 0x20bf0c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BF10u;
        goto label_20bf10;
    }
    ctx->pc = 0x20BF08u;
    SET_GPR_U32(ctx, 31, 0x20BF10u);
    ctx->pc = 0x20BF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BF08u;
    // 0x20bf0c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7AE8u, 0x20BF08u, 0x20BF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BF10u;
label_20bf10:
    // 0x20bf10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20bf10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20bf14:
    // 0x20bf14: 0x3405ffc0  ori         $a1, $zero, 0xFFC0
    ctx->pc = 0x20bf14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
label_20bf18:
    // 0x20bf18: 0x52bbc  dsll32      $a1, $a1, 14
    ctx->pc = 0x20bf18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 14));
label_20bf1c:
    // 0x20bf1c: 0xc07df0e  jal         func_1F7C38
label_20bf20:
    if (ctx->pc == 0x20BF20u) {
        ctx->pc = 0x20BF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF1Cu;
        // 0x20bf20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BF24u;
        goto label_20bf24;
    }
    ctx->pc = 0x20BF1Cu;
    SET_GPR_U32(ctx, 31, 0x20BF24u);
    ctx->pc = 0x20BF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BF1Cu;
    // 0x20bf20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7C38u, 0x20BF1Cu, 0x20BF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BF24u;
label_20bf24:
    // 0x20bf24: 0x441fff6  bgez        $v0, . + 4 + (-0xA << 2)
label_20bf28:
    if (ctx->pc == 0x20BF28u) {
        ctx->pc = 0x20BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF24u;
        // 0x20bf28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BF2Cu;
        goto label_20bf2c;
    }
    ctx->pc = 0x20BF24u;
    {
        const bool branch_taken_0x20bf24 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x20BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF24u;
        // 0x20bf28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bf24) {
            ctx->pc = 0x20BF00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bf00;
        }
    }
    ctx->pc = 0x20BF2Cu;
label_20bf2c:
    // 0x20bf2c: 0x3c010037  lui         $at, 0x37
    ctx->pc = 0x20bf2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)55 << 16));
label_20bf30:
    // 0x20bf30: 0xdc255f18  ld          $a1, 0x5F18($at)
    ctx->pc = 0x20bf30u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 1), 24344)));
label_20bf34:
    // 0x20bf34: 0xc07de26  jal         func_1F7898
label_20bf38:
    if (ctx->pc == 0x20BF38u) {
        ctx->pc = 0x20BF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF34u;
        // 0x20bf38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BF3Cu;
        goto label_20bf3c;
    }
    ctx->pc = 0x20BF34u;
    SET_GPR_U32(ctx, 31, 0x20BF3Cu);
    ctx->pc = 0x20BF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BF34u;
    // 0x20bf38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7898u, 0x20BF34u, 0x20BF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BF3Cu;
label_20bf3c:
    // 0x20bf3c: 0xc0859c8  jal         func_216720
label_20bf40:
    if (ctx->pc == 0x20BF40u) {
        ctx->pc = 0x20BF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF3Cu;
        // 0x20bf40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BF44u;
        goto label_20bf44;
    }
    ctx->pc = 0x20BF3Cu;
    SET_GPR_U32(ctx, 31, 0x20BF44u);
    ctx->pc = 0x20BF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BF3Cu;
    // 0x20bf40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216720u, 0x20BF3Cu, 0x20BF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BF44u;
label_20bf44:
    // 0x20bf44: 0xc082f5a  jal         func_20BD68
label_20bf48:
    if (ctx->pc == 0x20BF48u) {
        ctx->pc = 0x20BF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF44u;
        // 0x20bf48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BF4Cu;
        goto label_20bf4c;
    }
    ctx->pc = 0x20BF44u;
    SET_GPR_U32(ctx, 31, 0x20BF4Cu);
    ctx->pc = 0x20BF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BF44u;
    // 0x20bf48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BD68u, 0x20BF44u, 0x20BF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BF4Cu;
label_20bf4c:
    // 0x20bf4c: 0x26675ef0  addiu       $a3, $s3, 0x5EF0
    ctx->pc = 0x20bf4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 24304));
label_20bf50:
    // 0x20bf50: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x20bf50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20bf54:
    // 0x20bf54: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x20bf54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_20bf58:
    // 0x20bf58: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x20bf58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_20bf5c:
    // 0x20bf5c: 0xc083364  jal         func_20CD90
label_20bf60:
    if (ctx->pc == 0x20BF60u) {
        ctx->pc = 0x20BF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF5Cu;
        // 0x20bf60: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BF64u;
        goto label_20bf64;
    }
    ctx->pc = 0x20BF5Cu;
    SET_GPR_U32(ctx, 31, 0x20BF64u);
    ctx->pc = 0x20BF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BF5Cu;
    // 0x20bf60: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CD90u, 0x20BF5Cu, 0x20BF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BF64u;
label_20bf64:
    // 0x20bf64: 0x6400007  bltz        $s2, . + 4 + (0x7 << 2)
label_20bf68:
    if (ctx->pc == 0x20BF68u) {
        ctx->pc = 0x20BF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF64u;
        // 0x20bf68: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BF6Cu;
        goto label_20bf6c;
    }
    ctx->pc = 0x20BF64u;
    {
        const bool branch_taken_0x20bf64 = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x20BF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF64u;
        // 0x20bf68: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bf64) {
            ctx->pc = 0x20BF84u;
            goto label_20bf84;
        }
    }
    ctx->pc = 0x20BF6Cu;
label_20bf6c:
    // 0x20bf6c: 0x3c070037  lui         $a3, 0x37
    ctx->pc = 0x20bf6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)55 << 16));
label_20bf70:
    // 0x20bf70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x20bf70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_20bf74:
    // 0x20bf74: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x20bf74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_20bf78:
    // 0x20bf78: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x20bf78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20bf7c:
    // 0x20bf7c: 0x10000006  b           . + 4 + (0x6 << 2)
label_20bf80:
    if (ctx->pc == 0x20BF80u) {
        ctx->pc = 0x20BF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF7Cu;
        // 0x20bf80: 0x24e75ef8  addiu       $a3, $a3, 0x5EF8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BF84u;
        goto label_20bf84;
    }
    ctx->pc = 0x20BF7Cu;
    {
        const bool branch_taken_0x20bf7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF7Cu;
        // 0x20bf80: 0x24e75ef8  addiu       $a3, $a3, 0x5EF8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bf7c) {
            ctx->pc = 0x20BF98u;
            goto label_20bf98;
        }
    }
    ctx->pc = 0x20BF84u;
label_20bf84:
    // 0x20bf84: 0x3c070037  lui         $a3, 0x37
    ctx->pc = 0x20bf84u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)55 << 16));
label_20bf88:
    // 0x20bf88: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x20bf88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_20bf8c:
    // 0x20bf8c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x20bf8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_20bf90:
    // 0x20bf90: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x20bf90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20bf94:
    // 0x20bf94: 0x24e75f00  addiu       $a3, $a3, 0x5F00
    ctx->pc = 0x20bf94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 24320));
label_20bf98:
    // 0x20bf98: 0xc083364  jal         func_20CD90
label_20bf9c:
    if (ctx->pc == 0x20BF9Cu) {
        ctx->pc = 0x20BF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BF98u;
        // 0x20bf9c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BFA0u;
        goto label_20bfa0;
    }
    ctx->pc = 0x20BF98u;
    SET_GPR_U32(ctx, 31, 0x20BFA0u);
    ctx->pc = 0x20BF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BF98u;
    // 0x20bf9c: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CD90u, 0x20BF98u, 0x20BFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BFA0u;
label_20bfa0:
    // 0x20bfa0: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x20bfa0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_20bfa4:
    // 0x20bfa4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x20bfa4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_20bfa8:
    // 0x20bfa8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x20bfa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_20bfac:
    // 0x20bfac: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x20bfacu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_20bfb0:
    // 0x20bfb0: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x20bfb0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_20bfb4:
    // 0x20bfb4: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x20bfb4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_20bfb8:
    // 0x20bfb8: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x20bfb8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_20bfbc:
    // 0x20bfbc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x20bfbcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_20bfc0:
    // 0x20bfc0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20bfc0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_20bfc4:
    // 0x20bfc4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20bfc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20bfc8:
    // 0x20bfc8: 0x3e00008  jr          $ra
label_20bfcc:
    if (ctx->pc == 0x20BFCCu) {
        ctx->pc = 0x20BFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BFC8u;
        // 0x20bfcc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20BFD0u;
        goto label_fallthrough_0x20bfc8;
    }
    ctx->pc = 0x20BFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20BFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BFC8u;
        // 0x20bfcc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20BFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x20bfc8:
    ctx->pc = 0x20BFD0u;
}
