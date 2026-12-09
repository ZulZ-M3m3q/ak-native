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

// Function: sub_001F7518
// Address: 0x1f7518 - 0x1f75b0
void sub_001F7518_0x1f7518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7518_0x1f7518");
#endif

    switch (ctx->pc) {
        case 0x1f7530u: goto label_1f7530;
        case 0x1f7590u: goto label_1f7590;
        case 0x1f759cu: goto label_1f759c;
        default: break;
    }

    ctx->pc = 0x1f7518u;

    // 0x1f7518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f7518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f751c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f751cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f7520: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1f7520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f7524: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x1f7524u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1f7528: 0xc07f460  jal         func_1FD180
    ctx->pc = 0x1F7528u;
    SET_GPR_U32(ctx, 31, 0x1F7530u);
    ctx->pc = 0x1F752Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7528u;
    // 0x1f752c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD180u, 0x1F7528u, 0x1F7530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7530u;
label_1f7530:
    // 0x1f7530: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1f7530u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7534: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f7534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7538: 0x39af0002  xori        $t7, $t5, 0x2
    ctx->pc = 0x1f7538u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)2);
    // 0x1f753c: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F753Cu;
    {
        const bool branch_taken_0x1f753c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F753Cu;
        // 0x1f7540: 0x2dac0002  sltiu       $t4, $t5, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f753c) {
            ctx->pc = 0x1F7590u;
            goto label_1f7590;
        }
    }
    ctx->pc = 0x1F7544u;
    // 0x1f7544: 0x15800013  bnez        $t4, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F7544u;
    {
        const bool branch_taken_0x1f7544 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7544u;
        // 0x1f7548: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7544) {
            ctx->pc = 0x1F7594u;
            goto label_1f7594;
        }
    }
    ctx->pc = 0x1F754Cu;
    // 0x1f754c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1f754cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f7550: 0x15e00010  bnez        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F7550u;
    {
        const bool branch_taken_0x1f7550 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7550u;
        // 0x1f7554: 0x39af0004  xori        $t7, $t5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7550) {
            ctx->pc = 0x1F7594u;
            goto label_1f7594;
        }
    }
    ctx->pc = 0x1F7558u;
    // 0x1f7558: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F7558u;
    {
        const bool branch_taken_0x1f7558 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F755Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7558u;
        // 0x1f755c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7558) {
            ctx->pc = 0x1F7594u;
            goto label_1f7594;
        }
    }
    ctx->pc = 0x1F7560u;
    // 0x1f7560: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x1f7560u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f7564: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f7564u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7568: 0x5c0000a  bltz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1F7568u;
    {
        const bool branch_taken_0x1f7568 = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x1F756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7568u;
        // 0x1f756c: 0x29cf0020  slti        $t7, $t6, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7568) {
            ctx->pc = 0x1F7594u;
            goto label_1f7594;
        }
    }
    ctx->pc = 0x1F7570u;
    // 0x1f7570: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F7570u;
    {
        const bool branch_taken_0x1f7570 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7570u;
        // 0x1f7574: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7570) {
            ctx->pc = 0x1F7594u;
            goto label_1f7594;
        }
    }
    ctx->pc = 0x1F7578u;
    // 0x1f7578: 0x29cf001f  slti        $t7, $t6, 0x1F
    ctx->pc = 0x1f7578u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x1f757c: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F757Cu;
    {
        const bool branch_taken_0x1f757c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F757Cu;
        // 0x1f7580: 0x240f001e  addiu       $t7, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f757c) {
            ctx->pc = 0x1F759Cu;
            goto label_1f759c;
        }
    }
    ctx->pc = 0x1F7584u;
    // 0x1f7584: 0x8faf000c  lw          $t7, 0xC($sp)
    ctx->pc = 0x1f7584u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1f7588: 0x25ceffe2  addiu       $t6, $t6, -0x1E
    ctx->pc = 0x1f7588u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967266));
    // 0x1f758c: 0x1cf1004  sllv        $v0, $t7, $t6
    ctx->pc = 0x1f758cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 14) & 0x1F));
label_1f7590:
    // 0x1f7590: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f7590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1f7594:
    // 0x1f7594: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7594u;
        // 0x1f7598: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F759Cu;
label_1f759c:
    // 0x1f759c: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1f759cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1f75a0: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x1f75a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1f75a4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F75A4u;
    {
        const bool branch_taken_0x1f75a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F75A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F75A4u;
        // 0x1f75a8: 0x1ee1006  srlv        $v0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f75a4) {
            ctx->pc = 0x1F7590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7590;
        }
    }
    ctx->pc = 0x1F75ACu;
    // 0x1f75ac: 0x0  nop
    ctx->pc = 0x1f75acu;
    // NOP
    ctx->pc = 0x1f75b0u;
}
