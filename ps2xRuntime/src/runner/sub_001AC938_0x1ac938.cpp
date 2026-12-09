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

// Function: sub_001AC938
// Address: 0x1ac938 - 0x1acb28
void sub_001AC938_0x1ac938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AC938_0x1ac938");
#endif

    switch (ctx->pc) {
        case 0x1ac960u: goto label_1ac960;
        case 0x1ac990u: goto label_1ac990;
        case 0x1ac9b4u: goto label_1ac9b4;
        case 0x1ac9c0u: goto label_1ac9c0;
        case 0x1ac9ccu: goto label_1ac9cc;
        case 0x1ac9f4u: goto label_1ac9f4;
        case 0x1aca08u: goto label_1aca08;
        case 0x1aca1cu: goto label_1aca1c;
        case 0x1aca24u: goto label_1aca24;
        case 0x1aca30u: goto label_1aca30;
        case 0x1aca38u: goto label_1aca38;
        case 0x1aca50u: goto label_1aca50;
        case 0x1aca90u: goto label_1aca90;
        case 0x1acaa4u: goto label_1acaa4;
        case 0x1acabcu: goto label_1acabc;
        case 0x1acac8u: goto label_1acac8;
        case 0x1acad0u: goto label_1acad0;
        case 0x1acaf0u: goto label_1acaf0;
        case 0x1acaf8u: goto label_1acaf8;
        case 0x1acb04u: goto label_1acb04;
        case 0x1acb18u: goto label_1acb18;
        default: break;
    }

    ctx->pc = 0x1ac938u;

    // 0x1ac938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ac938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ac93c: 0x43202  srl         $a2, $a0, 8
    ctx->pc = 0x1ac93cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1ac940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ac940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ac944: 0x3085000f  andi        $a1, $a0, 0xF
    ctx->pc = 0x1ac944u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x1ac948: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ac948u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ac94c: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x1ac94cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x1ac950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ac950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ac954: 0x24844200  addiu       $a0, $a0, 0x4200
    ctx->pc = 0x1ac954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16896));
    // 0x1ac958: 0x806b2ea  j           func_1ACBA8
    ctx->pc = 0x1AC958u;
    ctx->pc = 0x1AC95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC958u;
    // 0x1ac95c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ACBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACBA8u, 0x1AC958u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1AC960u;
label_1ac960:
    // 0x1ac960: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ac960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ac964: 0x308f000f  andi        $t7, $a0, 0xF
    ctx->pc = 0x1ac964u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x1ac968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ac968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ac96c: 0x43202  srl         $a2, $a0, 8
    ctx->pc = 0x1ac96cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x1ac970: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1ac970u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac974: 0x3c040032  lui         $a0, 0x32
    ctx->pc = 0x1ac974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)50 << 16));
    // 0x1ac978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ac978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ac97c: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x1ac97cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x1ac980: 0x24844200  addiu       $a0, $a0, 0x4200
    ctx->pc = 0x1ac980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16896));
    // 0x1ac984: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ac984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac988: 0x806b316  j           func_1ACC58
    ctx->pc = 0x1AC988u;
    ctx->pc = 0x1AC98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC988u;
    // 0x1ac98c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ACC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACC58u, 0x1AC988u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1AC990u;
label_1ac990:
    // 0x1ac990: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ac990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ac994: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1ac994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x1ac998: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x1ac998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x1ac99c: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x1ac99cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x1ac9a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ac9a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac9a4: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x1ac9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x1ac9a8: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1ac9a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac9ac: 0xc06b36c  jal         func_1ACDB0
    ctx->pc = 0x1AC9ACu;
    SET_GPR_U32(ctx, 31, 0x1AC9B4u);
    ctx->pc = 0x1AC9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC9ACu;
    // 0x1ac9b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ACDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ACDB0u, 0x1AC9ACu, 0x1AC9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC9B4u;
label_1ac9b4:
    // 0x1ac9b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ac9b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac9b8: 0xc06b57c  jal         func_1AD5F0
    ctx->pc = 0x1AC9B8u;
    SET_GPR_U32(ctx, 31, 0x1AC9C0u);
    ctx->pc = 0x1AC9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC9B8u;
    // 0x1ac9bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD5F0u, 0x1AC9B8u, 0x1AC9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC9C0u;
label_1ac9c0:
    // 0x1ac9c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ac9c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1ac9c4: 0xc06b58a  jal         func_1AD628
    ctx->pc = 0x1AC9C4u;
    SET_GPR_U32(ctx, 31, 0x1AC9CCu);
    ctx->pc = 0x1AC9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC9C4u;
    // 0x1ac9c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD628u, 0x1AC9C4u, 0x1AC9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC9CCu;
label_1ac9cc:
    // 0x1ac9cc: 0x2a2f0002  slti        $t7, $s1, 0x2
    ctx->pc = 0x1ac9ccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1ac9d0: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1AC9D0u;
    {
        const bool branch_taken_0x1ac9d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9D0u;
        // 0x1ac9d4: 0x2610005c  addiu       $s0, $s0, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac9d0) {
            ctx->pc = 0x1AC9B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac9b4;
        }
    }
    ctx->pc = 0x1AC9D8u;
    // 0x1ac9d8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1ac9d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ac9dc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1ac9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1ac9e0: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x1ac9e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x1ac9e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ac9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac9e8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ac9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1ac9ec: 0xc082908  jal         func_20A420
    ctx->pc = 0x1AC9ECu;
    SET_GPR_U32(ctx, 31, 0x1AC9F4u);
    ctx->pc = 0x1AC9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC9ECu;
    // 0x1ac9f0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1AC9ECu, 0x1AC9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC9F4u;
label_1ac9f4:
    // 0x1ac9f4: 0x4410016  bgez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AC9F4u;
    {
        const bool branch_taken_0x1ac9f4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1AC9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9F4u;
        // 0x1ac9f8: 0xae4200c0  sw          $v0, 0xC0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac9f4) {
            ctx->pc = 0x1ACA50u;
            goto label_1aca50;
        }
    }
    ctx->pc = 0x1AC9FCu;
    // 0x1ac9fc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1ac9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1aca00: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1ACA00u;
    SET_GPR_U32(ctx, 31, 0x1ACA08u);
    ctx->pc = 0x1ACA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACA00u;
    // 0x1aca04: 0x2484c678  addiu       $a0, $a0, -0x3988 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1ACA00u, 0x1ACA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACA08u;
label_1aca08:
    // 0x1aca08: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1aca08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1aca0c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1aca0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1aca10: 0x2484c688  addiu       $a0, $a0, -0x3978
    ctx->pc = 0x1aca10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952584));
    // 0x1aca14: 0x24a5c698  addiu       $a1, $a1, -0x3968
    ctx->pc = 0x1aca14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952600));
    // 0x1aca18: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x1aca18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_1aca1c:
    // 0x1aca1c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1ACA1Cu;
    SET_GPR_U32(ctx, 31, 0x1ACA24u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1ACA1Cu, 0x1ACA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACA24u;
label_1aca24:
    // 0x1aca24: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1aca24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1aca28: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1ACA28u;
    SET_GPR_U32(ctx, 31, 0x1ACA30u);
    ctx->pc = 0x1ACA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACA28u;
    // 0x1aca2c: 0x2484c6b8  addiu       $a0, $a0, -0x3948 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1ACA28u, 0x1ACA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACA30u;
label_1aca30:
    // 0x1aca30: 0x0  nop
    ctx->pc = 0x1aca30u;
    // NOP
    // 0x1aca34: 0xd  break       0
    ctx->pc = 0x1aca34u;
    runtime->handleBreak(rdram, ctx);
label_1aca38:
    // 0x1aca38: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x1aca38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1aca3c: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x1aca3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1aca40: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1aca40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1aca44: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x1aca44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1aca48: 0x3e00008  jr          $ra
    ctx->pc = 0x1ACA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ACA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA48u;
        // 0x1aca4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ACA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ACA50u;
label_1aca50:
    // 0x1aca50: 0x3c0e0032  lui         $t6, 0x32
    ctx->pc = 0x1aca50u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)50 << 16));
    // 0x1aca54: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1aca54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x1aca58: 0x25ce4300  addiu       $t6, $t6, 0x4300
    ctx->pc = 0x1aca58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 17152));
    // 0x1aca5c: 0x3c0f001b  lui         $t7, 0x1B
    ctx->pc = 0x1aca5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)27 << 16));
    // 0x1aca60: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x1aca60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x1aca64: 0x25efcb58  addiu       $t7, $t7, -0x34A8
    ctx->pc = 0x1aca64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294953816));
    // 0x1aca68: 0xafaf0024  sw          $t7, 0x24($sp)
    ctx->pc = 0x1aca68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 15));
    // 0x1aca6c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1aca6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1aca70: 0x240e1000  addiu       $t6, $zero, 0x1000
    ctx->pc = 0x1aca70u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1aca74: 0xafae002c  sw          $t6, 0x2C($sp)
    ctx->pc = 0x1aca74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 14));
    // 0x1aca78: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1aca78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1aca7c: 0x25ef1b70  addiu       $t7, $t7, 0x1B70
    ctx->pc = 0x1aca7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7024));
    // 0x1aca80: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x1aca80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1aca84: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x1aca84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    // 0x1aca88: 0xc082888  jal         func_20A220
    ctx->pc = 0x1ACA88u;
    SET_GPR_U32(ctx, 31, 0x1ACA90u);
    ctx->pc = 0x1ACA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACA88u;
    // 0x1aca8c: 0xafae0034  sw          $t6, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A220u, 0x1ACA88u, 0x1ACA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACA90u;
label_1aca90:
    // 0x1aca90: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1ACA90u;
    {
        const bool branch_taken_0x1aca90 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1ACA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA90u;
        // 0x1aca94: 0xae4200bc  sw          $v0, 0xBC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca90) {
            ctx->pc = 0x1ACABCu;
            goto label_1acabc;
        }
    }
    ctx->pc = 0x1ACA98u;
    // 0x1aca98: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1aca98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1aca9c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1ACA9Cu;
    SET_GPR_U32(ctx, 31, 0x1ACAA4u);
    ctx->pc = 0x1ACAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACA9Cu;
    // 0x1acaa0: 0x2484c678  addiu       $a0, $a0, -0x3988 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1ACA9Cu, 0x1ACAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACAA4u;
label_1acaa4:
    // 0x1acaa4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1acaa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1acaa8: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1acaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1acaac: 0x2484c688  addiu       $a0, $a0, -0x3978
    ctx->pc = 0x1acaacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952584));
    // 0x1acab0: 0x24a5c698  addiu       $a1, $a1, -0x3968
    ctx->pc = 0x1acab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952600));
    // 0x1acab4: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x1ACAB4u;
    {
        const bool branch_taken_0x1acab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACAB4u;
        // 0x1acab8: 0x24060046  addiu       $a2, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acab4) {
            ctx->pc = 0x1ACA1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aca1c;
        }
    }
    ctx->pc = 0x1ACABCu;
label_1acabc:
    // 0x1acabc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1acabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acac0: 0xc082d58  jal         func_20B560
    ctx->pc = 0x1ACAC0u;
    SET_GPR_U32(ctx, 31, 0x1ACAC8u);
    ctx->pc = 0x1ACAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACAC0u;
    // 0x1acac4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B560u, 0x1ACAC0u, 0x1ACAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACAC8u;
label_1acac8:
    // 0x1acac8: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1ACAC8u;
    {
        const bool branch_taken_0x1acac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACAC8u;
        // 0x1acacc: 0xae5000b8  sw          $s0, 0xB8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 184), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acac8) {
            ctx->pc = 0x1ACA38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aca38;
        }
    }
    ctx->pc = 0x1ACAD0u;
label_1acad0:
    // 0x1acad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1acad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1acad4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1acad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1acad8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1acad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1acadc: 0x8c8f00b8  lw          $t7, 0xB8($a0)
    ctx->pc = 0x1acadcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x1acae0: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1ACAE0u;
    {
        const bool branch_taken_0x1acae0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACAE0u;
        // 0x1acae4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acae0) {
            ctx->pc = 0x1ACB18u;
            goto label_1acb18;
        }
    }
    ctx->pc = 0x1ACAE8u;
    // 0x1acae8: 0xc06b5a8  jal         func_1AD6A0
    ctx->pc = 0x1ACAE8u;
    SET_GPR_U32(ctx, 31, 0x1ACAF0u);
    ctx->pc = 0x1AD6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD6A0u, 0x1ACAE8u, 0x1ACAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACAF0u;
label_1acaf0:
    // 0x1acaf0: 0xc06b5a8  jal         func_1AD6A0
    ctx->pc = 0x1ACAF0u;
    SET_GPR_U32(ctx, 31, 0x1ACAF8u);
    ctx->pc = 0x1ACAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACAF0u;
    // 0x1acaf4: 0x2604005c  addiu       $a0, $s0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD6A0u, 0x1ACAF0u, 0x1ACAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACAF8u;
label_1acaf8:
    // 0x1acaf8: 0x8e0400c0  lw          $a0, 0xC0($s0)
    ctx->pc = 0x1acaf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x1acafc: 0xc082924  jal         func_20A490
    ctx->pc = 0x1ACAFCu;
    SET_GPR_U32(ctx, 31, 0x1ACB04u);
    ctx->pc = 0x1ACB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACAFCu;
    // 0x1acb00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A490u, 0x1ACAFCu, 0x1ACB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACB04u;
label_1acb04:
    // 0x1acb04: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1acb04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1acb08: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ACB08u;
    {
        const bool branch_taken_0x1acb08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1acb08) {
            ctx->pc = 0x1ACB0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACB08u;
            // 0x1acb0c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACB1Cu;
            goto label_1acb1c;
        }
    }
    ctx->pc = 0x1ACB10u;
    // 0x1acb10: 0xc082910  jal         func_20A440
    ctx->pc = 0x1ACB10u;
    SET_GPR_U32(ctx, 31, 0x1ACB18u);
    ctx->pc = 0x1ACB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACB10u;
    // 0x1acb14: 0x8e0400c0  lw          $a0, 0xC0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1ACB10u, 0x1ACB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACB18u;
label_1acb18:
    // 0x1acb18: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1acb18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1acb1c:
    // 0x1acb1c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1acb1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1acb20: 0x3e00008  jr          $ra
    ctx->pc = 0x1ACB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ACB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACB20u;
        // 0x1acb24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ACB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ACB28u;
}
