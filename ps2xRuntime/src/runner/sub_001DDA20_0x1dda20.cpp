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

// Function: sub_001DDA20
// Address: 0x1dda20 - 0x1ddbd8
void sub_001DDA20_0x1dda20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DDA20_0x1dda20");
#endif

    switch (ctx->pc) {
        case 0x1dda68u: goto label_1dda68;
        case 0x1dda70u: goto label_1dda70;
        case 0x1dda84u: goto label_1dda84;
        case 0x1dda8cu: goto label_1dda8c;
        case 0x1dda94u: goto label_1dda94;
        case 0x1dda9cu: goto label_1dda9c;
        case 0x1ddaa8u: goto label_1ddaa8;
        case 0x1ddab0u: goto label_1ddab0;
        case 0x1ddab8u: goto label_1ddab8;
        case 0x1ddb08u: goto label_1ddb08;
        case 0x1ddb10u: goto label_1ddb10;
        case 0x1ddb1cu: goto label_1ddb1c;
        case 0x1ddb38u: goto label_1ddb38;
        case 0x1ddb4cu: goto label_1ddb4c;
        case 0x1ddb5cu: goto label_1ddb5c;
        case 0x1ddb70u: goto label_1ddb70;
        case 0x1ddb80u: goto label_1ddb80;
        default: break;
    }

    ctx->pc = 0x1dda20u;

    // 0x1dda20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1dda20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1dda24: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x1dda24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x1dda28: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1dda28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1dda2c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1dda2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dda30: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1dda30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1dda34: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1dda34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dda38: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1dda38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1dda3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1dda3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dda40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1dda40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1dda44: 0x8e300040  lw          $s0, 0x40($s1)
    ctx->pc = 0x1dda44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1dda48: 0x8e0600ec  lw          $a2, 0xEC($s0)
    ctx->pc = 0x1dda48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x1dda4c: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x1dda4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x1dda50: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DDA50u;
    {
        const bool branch_taken_0x1dda50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDA50u;
        // 0x1dda54: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dda50) {
            ctx->pc = 0x1DDA70u;
            goto label_1dda70;
        }
    }
    ctx->pc = 0x1DDA58u;
    // 0x1dda58: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1dda58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1dda5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dda5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dda60: 0xc077f9a  jal         func_1DFE68
    ctx->pc = 0x1DDA60u;
    SET_GPR_U32(ctx, 31, 0x1DDA68u);
    ctx->pc = 0x1DDA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDA60u;
    // 0x1dda64: 0x24a52d30  addiu       $a1, $a1, 0x2D30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFE68u, 0x1DDA60u, 0x1DDA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDA68u;
label_1dda68:
    // 0x1dda68: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x1DDA68u;
    {
        const bool branch_taken_0x1dda68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDA68u;
        // 0x1dda6c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dda68) {
            ctx->pc = 0x1DDBB8u;
            goto label_1ddbb8;
        }
    }
    ctx->pc = 0x1DDA70u;
label_1dda70:
    // 0x1dda70: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x1dda70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x1dda74: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DDA74u;
    {
        const bool branch_taken_0x1dda74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDA74u;
        // 0x1dda78: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dda74) {
            ctx->pc = 0x1DDA9Cu;
            goto label_1dda9c;
        }
    }
    ctx->pc = 0x1DDA7Cu;
    // 0x1dda7c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DDA7Cu;
    SET_GPR_U32(ctx, 31, 0x1DDA84u);
    ctx->pc = 0x1DDA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDA7Cu;
    // 0x1dda80: 0x24842d70  addiu       $a0, $a0, 0x2D70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DDA7Cu, 0x1DDA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDA84u;
label_1dda84:
    // 0x1dda84: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x1DDA84u;
    {
        const bool branch_taken_0x1dda84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDA84u;
        // 0x1dda88: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dda84) {
            ctx->pc = 0x1DDBB8u;
            goto label_1ddbb8;
        }
    }
    ctx->pc = 0x1DDA8Cu;
label_1dda8c:
    // 0x1dda8c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1DDA8Cu;
    SET_GPR_U32(ctx, 31, 0x1DDA94u);
    ctx->pc = 0x1DDA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDA8Cu;
    // 0x1dda90: 0x24842db0  addiu       $a0, $a0, 0x2DB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1DDA8Cu, 0x1DDA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDA94u;
label_1dda94:
    // 0x1dda94: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1DDA94u;
    {
        const bool branch_taken_0x1dda94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDA94u;
        // 0x1dda98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dda94) {
            ctx->pc = 0x1DDBB8u;
            goto label_1ddbb8;
        }
    }
    ctx->pc = 0x1DDA9Cu;
label_1dda9c:
    // 0x1dda9c: 0xae000834  sw          $zero, 0x834($s0)
    ctx->pc = 0x1dda9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2100), GPR_U32(ctx, 0));
    // 0x1ddaa0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ddaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ddaa4: 0x0  nop
    ctx->pc = 0x1ddaa4u;
    // NOP
label_1ddaa8:
    // 0x1ddaa8: 0x1262000f  beq         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DDAA8u;
    {
        const bool branch_taken_0x1ddaa8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DDAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDAA8u;
        // 0x1ddaac: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddaa8) {
            ctx->pc = 0x1DDAE8u;
            goto label_1ddae8;
        }
    }
    ctx->pc = 0x1DDAB0u;
label_1ddab0:
    // 0x1ddab0: 0xc07922a  jal         func_1E48A8
    ctx->pc = 0x1DDAB0u;
    SET_GPR_U32(ctx, 31, 0x1DDAB8u);
    ctx->pc = 0x1DDAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDAB0u;
    // 0x1ddab4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E48A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E48A8u, 0x1DDAB0u, 0x1DDAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDAB8u;
label_1ddab8:
    // 0x1ddab8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ddab8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddabc: 0x640003e  bltz        $s2, . + 4 + (0x3E << 2)
    ctx->pc = 0x1DDABCu;
    {
        const bool branch_taken_0x1ddabc = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x1DDAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDABCu;
        // 0x1ddac0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddabc) {
            ctx->pc = 0x1DDBB8u;
            goto label_1ddbb8;
        }
    }
    ctx->pc = 0x1DDAC4u;
    // 0x1ddac4: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DDAC4u;
    {
        const bool branch_taken_0x1ddac4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDAC4u;
        // 0x1ddac8: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddac4) {
            ctx->pc = 0x1DDAE8u;
            goto label_1ddae8;
        }
    }
    ctx->pc = 0x1DDACCu;
    // 0x1ddacc: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x1ddaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x1ddad0: 0x8e0200e8  lw          $v0, 0xE8($s0)
    ctx->pc = 0x1ddad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x1ddad4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DDAD4u;
    {
        const bool branch_taken_0x1ddad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DDAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDAD4u;
        // 0x1ddad8: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddad4) {
            ctx->pc = 0x1DDAE8u;
            goto label_1ddae8;
        }
    }
    ctx->pc = 0x1DDADCu;
    // 0x1ddadc: 0x8e020858  lw          $v0, 0x858($s0)
    ctx->pc = 0x1ddadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2136)));
    // 0x1ddae0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1DDAE0u;
    {
        const bool branch_taken_0x1ddae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDAE0u;
        // 0x1ddae4: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddae0) {
            ctx->pc = 0x1DDAB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddab0;
        }
    }
    ctx->pc = 0x1DDAE8u;
label_1ddae8:
    // 0x1ddae8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1DDAE8u;
    {
        const bool branch_taken_0x1ddae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDAE8u;
        // 0x1ddaec: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddae8) {
            ctx->pc = 0x1DDB90u;
            goto label_1ddb90;
        }
    }
    ctx->pc = 0x1DDAF0u;
    // 0x1ddaf0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1ddaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1ddaf4: 0x24422dd0  addiu       $v0, $v0, 0x2DD0
    ctx->pc = 0x1ddaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11728));
    // 0x1ddaf8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ddaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ddafc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1ddafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ddb00: 0x800008  jr          $a0
    ctx->pc = 0x1DDB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1DDB08u: goto label_1ddb08;
            case 0x1DDB1Cu: goto label_1ddb1c;
            case 0x1DDB4Cu: goto label_1ddb4c;
            case 0x1DDB70u: goto label_1ddb70;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDB00u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1DDB08u;
label_1ddb08:
    // 0x1ddb08: 0xc077ca4  jal         func_1DF290
    ctx->pc = 0x1DDB08u;
    SET_GPR_U32(ctx, 31, 0x1DDB10u);
    ctx->pc = 0x1DDB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB08u;
    // 0x1ddb0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF290u, 0x1DDB08u, 0x1DDB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB10u;
label_1ddb10:
    // 0x1ddb10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ddb10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ddb14: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1DDB14u;
    {
        const bool branch_taken_0x1ddb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDB14u;
        // 0x1ddb18: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddb14) {
            ctx->pc = 0x1DDB90u;
            goto label_1ddb90;
        }
    }
    ctx->pc = 0x1DDB1Cu;
label_1ddb1c:
    // 0x1ddb1c: 0xae0000bc  sw          $zero, 0xBC($s0)
    ctx->pc = 0x1ddb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 0));
    // 0x1ddb20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ddb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb24: 0xae0000b8  sw          $zero, 0xB8($s0)
    ctx->pc = 0x1ddb24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 0));
    // 0x1ddb28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ddb28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb2c: 0xae0000b4  sw          $zero, 0xB4($s0)
    ctx->pc = 0x1ddb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
    // 0x1ddb30: 0xc07796a  jal         func_1DE5A8
    ctx->pc = 0x1DDB30u;
    SET_GPR_U32(ctx, 31, 0x1DDB38u);
    ctx->pc = 0x1DDB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB30u;
    // 0x1ddb34: 0x8e0600a8  lw          $a2, 0xA8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE5A8u, 0x1DDB30u, 0x1DDB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB38u;
label_1ddb38:
    // 0x1ddb38: 0x8e0300b4  lw          $v1, 0xB4($s0)
    ctx->pc = 0x1ddb38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x1ddb3c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ddb3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb40: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ddb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ddb44: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1DDB44u;
    {
        const bool branch_taken_0x1ddb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDB44u;
        // 0x1ddb48: 0xae0300b4  sw          $v1, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddb44) {
            ctx->pc = 0x1DDB90u;
            goto label_1ddb90;
        }
    }
    ctx->pc = 0x1DDB4Cu;
label_1ddb4c:
    // 0x1ddb4c: 0x8e0500b8  lw          $a1, 0xB8($s0)
    ctx->pc = 0x1ddb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x1ddb50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ddb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb54: 0xc07796a  jal         func_1DE5A8
    ctx->pc = 0x1DDB54u;
    SET_GPR_U32(ctx, 31, 0x1DDB5Cu);
    ctx->pc = 0x1DDB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB54u;
    // 0x1ddb58: 0x8e0600ac  lw          $a2, 0xAC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE5A8u, 0x1DDB54u, 0x1DDB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB5Cu;
label_1ddb5c:
    // 0x1ddb5c: 0x8e0300b8  lw          $v1, 0xB8($s0)
    ctx->pc = 0x1ddb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x1ddb60: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ddb60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb64: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ddb64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ddb68: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DDB68u;
    {
        const bool branch_taken_0x1ddb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDB68u;
        // 0x1ddb6c: 0xae0300b8  sw          $v1, 0xB8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 184), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddb68) {
            ctx->pc = 0x1DDB90u;
            goto label_1ddb90;
        }
    }
    ctx->pc = 0x1DDB70u;
label_1ddb70:
    // 0x1ddb70: 0x8e0500bc  lw          $a1, 0xBC($s0)
    ctx->pc = 0x1ddb70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x1ddb74: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ddb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb78: 0xc07796a  jal         func_1DE5A8
    ctx->pc = 0x1DDB78u;
    SET_GPR_U32(ctx, 31, 0x1DDB80u);
    ctx->pc = 0x1DDB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDB78u;
    // 0x1ddb7c: 0x8e0600b0  lw          $a2, 0xB0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE5A8u, 0x1DDB78u, 0x1DDB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDB80u;
label_1ddb80:
    // 0x1ddb80: 0x8e0300bc  lw          $v1, 0xBC($s0)
    ctx->pc = 0x1ddb80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 188)));
    // 0x1ddb84: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ddb84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddb88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ddb88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ddb8c: 0xae0300bc  sw          $v1, 0xBC($s0)
    ctx->pc = 0x1ddb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 3));
label_1ddb90:
    // 0x1ddb90: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x1ddb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x1ddb94: 0x1440ffbd  bnez        $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x1DDB94u;
    {
        const bool branch_taken_0x1ddb94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDB94u;
        // 0x1ddb98: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddb94) {
            ctx->pc = 0x1DDA8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dda8c;
        }
    }
    ctx->pc = 0x1DDB9Cu;
    // 0x1ddb9c: 0x8e020834  lw          $v0, 0x834($s0)
    ctx->pc = 0x1ddb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2100)));
    // 0x1ddba0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DDBA0u;
    {
        const bool branch_taken_0x1ddba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDBA0u;
        // 0x1ddba4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddba0) {
            ctx->pc = 0x1DDBB8u;
            goto label_1ddbb8;
        }
    }
    ctx->pc = 0x1DDBA8u;
    // 0x1ddba8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ddba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ddbac: 0x1040ffbe  beqz        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x1DDBACu;
    {
        const bool branch_taken_0x1ddbac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDBACu;
        // 0x1ddbb0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddbac) {
            ctx->pc = 0x1DDAA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ddaa8;
        }
    }
    ctx->pc = 0x1DDBB4u;
    // 0x1ddbb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ddbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ddbb8:
    // 0x1ddbb8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ddbb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ddbbc: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1ddbbcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ddbc0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1ddbc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ddbc4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1ddbc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddbc8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ddbc8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ddbcc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DDBCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DDBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDBCCu;
        // 0x1ddbd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDBCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DDBD4u;
    // 0x1ddbd4: 0x0  nop
    ctx->pc = 0x1ddbd4u;
    // NOP
    ctx->pc = 0x1ddbd8u;
}
