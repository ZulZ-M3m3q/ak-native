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

// Function: sub_0020DE80
// Address: 0x20de80 - 0x20df50
void sub_0020DE80_0x20de80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020DE80_0x20de80");
#endif

    switch (ctx->pc) {
        case 0x20dea4u: goto label_20dea4;
        case 0x20ded0u: goto label_20ded0;
        case 0x20dee4u: goto label_20dee4;
        case 0x20df0cu: goto label_20df0c;
        case 0x20df38u: goto label_20df38;
        default: break;
    }

    ctx->pc = 0x20de80u;

    // 0x20de80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20de80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20de84: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x20de84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x20de88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x20de88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x20de8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x20de8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20de90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20de90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20de94: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x20de94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x20de98: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x20de98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x20de9c: 0xc08368e  jal         func_20DA38
    ctx->pc = 0x20DE9Cu;
    SET_GPR_U32(ctx, 31, 0x20DEA4u);
    ctx->pc = 0x20DEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DE9Cu;
    // 0x20dea0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DA38u, 0x20DE9Cu, 0x20DEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DEA4u;
label_20dea4:
    // 0x20dea4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x20dea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dea8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x20dea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x20deac: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x20deacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x20deb0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x20deb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x20deb4: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x20deb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x20deb8: 0xae44001c  sw          $a0, 0x1C($s2)
    ctx->pc = 0x20deb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 4));
    // 0x20debc: 0xae430014  sw          $v1, 0x14($s2)
    ctx->pc = 0x20debcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
    // 0x20dec0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20dec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20dec4: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x20dec4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x20dec8: 0xc08377c  jal         func_20DDF0
    ctx->pc = 0x20DEC8u;
    SET_GPR_U32(ctx, 31, 0x20DED0u);
    ctx->pc = 0x20DECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DEC8u;
    // 0x20decc: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DDF0u, 0x20DEC8u, 0x20DED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DED0u;
label_20ded0:
    // 0x20ded0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x20DED0u;
    {
        const bool branch_taken_0x20ded0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ded0) {
            ctx->pc = 0x20DED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20DED0u;
            // 0x20ded4: 0xae420024  sw          $v0, 0x24($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20DEE4u;
            goto label_20dee4;
        }
    }
    ctx->pc = 0x20DED8u;
    // 0x20ded8: 0xae400024  sw          $zero, 0x24($s2)
    ctx->pc = 0x20ded8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 0));
    // 0x20dedc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20DEDCu;
    {
        const bool branch_taken_0x20dedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DEDCu;
        // 0x20dee0: 0xae400028  sw          $zero, 0x28($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20dedc) {
            ctx->pc = 0x20DEECu;
            goto label_20deec;
        }
    }
    ctx->pc = 0x20DEE4u;
label_20dee4:
    // 0x20dee4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x20dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x20dee8: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x20dee8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
label_20deec:
    // 0x20deec: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x20deecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x20def0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20def0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20def4: 0x34840008  ori         $a0, $a0, 0x8
    ctx->pc = 0x20def4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    // 0x20def8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x20def8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x20defc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20defcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df00: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20df00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df04: 0xc08355c  jal         func_20D570
    ctx->pc = 0x20DF04u;
    SET_GPR_U32(ctx, 31, 0x20DF0Cu);
    ctx->pc = 0x20DF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DF04u;
    // 0x20df08: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D570u, 0x20DF04u, 0x20DF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20DF0Cu;
label_20df0c:
    // 0x20df0c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20DF0Cu;
    {
        const bool branch_taken_0x20df0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20DF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF0Cu;
        // 0x20df10: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20df0c) {
            ctx->pc = 0x20DF38u;
            goto label_20df38;
        }
    }
    ctx->pc = 0x20DF14u;
    // 0x20df14: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x20df14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20df18: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x20df18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x20df1c: 0x24a5de40  addiu       $a1, $a1, -0x21C0
    ctx->pc = 0x20df1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958656));
    // 0x20df20: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x20df20u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20df24: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x20df24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x20df28: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20df28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20df2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20df2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20df30: 0x80855fa  j           func_2157E8
    ctx->pc = 0x20DF30u;
    ctx->pc = 0x20DF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20DF30u;
    // 0x20df34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2157E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2157E8u, 0x20DF30u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x20DF38u;
label_20df38:
    // 0x20df38: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x20df38u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20df3c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x20df3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20df40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x20df40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20df44: 0x3e00008  jr          $ra
    ctx->pc = 0x20DF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20DF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20DF44u;
        // 0x20df48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20DF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20DF4Cu;
    // 0x20df4c: 0x0  nop
    ctx->pc = 0x20df4cu;
    // NOP
    ctx->pc = 0x20df50u;
}
