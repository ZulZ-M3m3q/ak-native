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

// Function: sub_0010DA18
// Address: 0x10da18 - 0x10ddc0
void sub_0010DA18_0x10da18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010DA18_0x10da18");
#endif

    switch (ctx->pc) {
        case 0x10da40u: goto label_10da40;
        case 0x10da98u: goto label_10da98;
        case 0x10dab8u: goto label_10dab8;
        case 0x10dabcu: goto label_10dabc;
        case 0x10dad0u: goto label_10dad0;
        case 0x10db18u: goto label_10db18;
        case 0x10db34u: goto label_10db34;
        case 0x10db38u: goto label_10db38;
        case 0x10db5cu: goto label_10db5c;
        case 0x10db78u: goto label_10db78;
        case 0x10db80u: goto label_10db80;
        case 0x10db9cu: goto label_10db9c;
        case 0x10dba4u: goto label_10dba4;
        case 0x10dbc0u: goto label_10dbc0;
        case 0x10dbc8u: goto label_10dbc8;
        case 0x10dbe4u: goto label_10dbe4;
        case 0x10dbecu: goto label_10dbec;
        case 0x10dc08u: goto label_10dc08;
        case 0x10dc10u: goto label_10dc10;
        case 0x10dc2cu: goto label_10dc2c;
        case 0x10dc34u: goto label_10dc34;
        case 0x10dc50u: goto label_10dc50;
        case 0x10dc58u: goto label_10dc58;
        case 0x10dc74u: goto label_10dc74;
        case 0x10dc7cu: goto label_10dc7c;
        case 0x10dc9cu: goto label_10dc9c;
        case 0x10dca4u: goto label_10dca4;
        case 0x10dcc4u: goto label_10dcc4;
        case 0x10dcccu: goto label_10dccc;
        case 0x10dcecu: goto label_10dcec;
        case 0x10dcf4u: goto label_10dcf4;
        case 0x10dd14u: goto label_10dd14;
        case 0x10dd1cu: goto label_10dd1c;
        case 0x10dd3cu: goto label_10dd3c;
        case 0x10dd44u: goto label_10dd44;
        case 0x10dd64u: goto label_10dd64;
        case 0x10dd6cu: goto label_10dd6c;
        case 0x10dd8cu: goto label_10dd8c;
        case 0x10dd94u: goto label_10dd94;
        case 0x10ddb4u: goto label_10ddb4;
        default: break;
    }

    ctx->pc = 0x10da18u;

    // 0x10da18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10da18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10da1c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x10da1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x10da20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10da20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10da24: 0x25ef5ba8  addiu       $t7, $t7, 0x5BA8
    ctx->pc = 0x10da24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 23464));
    // 0x10da28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10da28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x10da2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10da2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10da30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10da30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10da34: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x10da34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x10da38: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10da38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10da3c: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x10da3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_10da40:
    // 0x10da40: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10da40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10da44: 0x22e7018  mult        $t6, $s1, $t6
    ctx->pc = 0x10da44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10da48: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10da48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10da4c: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x10da4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x10da50: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x10da50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x10da54: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x10da54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x10da58: 0x11c00017  beqz        $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x10DA58u;
    {
        const bool branch_taken_0x10da58 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DA58u;
        // 0x10da5c: 0x240f010c  addiu       $t7, $zero, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10da58) {
            ctx->pc = 0x10DAB8u;
            goto label_10dab8;
        }
    }
    ctx->pc = 0x10DA60u;
    // 0x10da60: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x10da60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x10da64: 0x340e8008  ori         $t6, $zero, 0x8008
    ctx->pc = 0x10da64u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
    // 0x10da68: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x10da68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x10da6c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10da6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10da70: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x10da70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10da74: 0x2dee000a  sltiu       $t6, $t7, 0xA
    ctx->pc = 0x10da74u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x10da78: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x10DA78u;
    {
        const bool branch_taken_0x10da78 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DA78u;
        // 0x10da7c: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10da78) {
            ctx->pc = 0x10DAB8u;
            goto label_10dab8;
        }
    }
    ctx->pc = 0x10DA80u;
    // 0x10da80: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x10da80u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x10da84: 0x25ce5068  addiu       $t6, $t6, 0x5068
    ctx->pc = 0x10da84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20584));
    // 0x10da88: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10da88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10da8c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10da8cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10da90: 0x1a00008  jr          $t5
    ctx->pc = 0x10DA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10DA98u: goto label_10da98;
            case 0x10DAB8u: goto label_10dab8;
            case 0x10DC7Cu: goto label_10dc7c;
            case 0x10DCA4u: goto label_10dca4;
            case 0x10DCCCu: goto label_10dccc;
            case 0x10DCF4u: goto label_10dcf4;
            case 0x10DD1Cu: goto label_10dd1c;
            case 0x10DD44u: goto label_10dd44;
            case 0x10DD6Cu: goto label_10dd6c;
            case 0x10DD94u: goto label_10dd94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10DA90u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10DA98u;
label_10da98:
    // 0x10da98: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10da98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10da9c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10da9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10daa0: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10daa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10daa4: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10daa4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10daa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10daa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10daac: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10daacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10dab0: 0xc043a0c  jal         func_10E830
    ctx->pc = 0x10DAB0u;
    SET_GPR_U32(ctx, 31, 0x10DAB8u);
    ctx->pc = 0x10DAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DAB0u;
    // 0x10dab4: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E830u, 0x10DAB0u, 0x10DAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DAB8u;
label_10dab8:
    // 0x10dab8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x10dab8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_10dabc:
    // 0x10dabc: 0x2e2f0048  sltiu       $t7, $s1, 0x48
    ctx->pc = 0x10dabcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)72) ? 1 : 0);
    // 0x10dac0: 0x15e0ffdf  bnez        $t7, . + 4 + (-0x21 << 2)
    ctx->pc = 0x10DAC0u;
    {
        const bool branch_taken_0x10dac0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DAC0u;
        // 0x10dac4: 0x240e000c  addiu       $t6, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dac0) {
            ctx->pc = 0x10DA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10da40;
        }
    }
    ctx->pc = 0x10DAC8u;
    // 0x10dac8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x10dac8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10dacc: 0x240f010c  addiu       $t7, $zero, 0x10C
    ctx->pc = 0x10daccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
label_10dad0:
    // 0x10dad0: 0x340e8004  ori         $t6, $zero, 0x8004
    ctx->pc = 0x10dad0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10dad4: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x10dad4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x10dad8: 0x1f06821  addu        $t5, $t7, $s0
    ctx->pc = 0x10dad8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x10dadc: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x10dadcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x10dae0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x10dae0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x10dae4: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x10DAE4u;
    {
        const bool branch_taken_0x10dae4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DAE4u;
        // 0x10dae8: 0x340f8008  ori         $t7, $zero, 0x8008 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32776);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dae4) {
            ctx->pc = 0x10DB34u;
            goto label_10db34;
        }
    }
    ctx->pc = 0x10DAECu;
    // 0x10daec: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x10daecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x10daf0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x10daf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10daf4: 0x2dee000a  sltiu       $t6, $t7, 0xA
    ctx->pc = 0x10daf4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x10daf8: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x10DAF8u;
    {
        const bool branch_taken_0x10daf8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DAF8u;
        // 0x10dafc: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10daf8) {
            ctx->pc = 0x10DB34u;
            goto label_10db34;
        }
    }
    ctx->pc = 0x10DB00u;
    // 0x10db00: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x10db00u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x10db04: 0x25ce5090  addiu       $t6, $t6, 0x5090
    ctx->pc = 0x10db04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20624));
    // 0x10db08: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10db08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10db0c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10db0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x10db10: 0x1a00008  jr          $t5
    ctx->pc = 0x10DB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10DB18u: goto label_10db18;
            case 0x10DB34u: goto label_10db34;
            case 0x10DB5Cu: goto label_10db5c;
            case 0x10DB80u: goto label_10db80;
            case 0x10DBA4u: goto label_10dba4;
            case 0x10DBC8u: goto label_10dbc8;
            case 0x10DBECu: goto label_10dbec;
            case 0x10DC10u: goto label_10dc10;
            case 0x10DC34u: goto label_10dc34;
            case 0x10DC58u: goto label_10dc58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10DB10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10DB18u;
label_10db18:
    // 0x10db18: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10db18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10db1c: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10db1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10db20: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10db20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10db24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10db24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10db28: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10db28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10db2c: 0xc043a32  jal         func_10E8C8
    ctx->pc = 0x10DB2Cu;
    SET_GPR_U32(ctx, 31, 0x10DB34u);
    ctx->pc = 0x10DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DB2Cu;
    // 0x10db30: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E8C8u, 0x10DB2Cu, 0x10DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DB34u;
label_10db34:
    // 0x10db34: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x10db34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_10db38:
    // 0x10db38: 0x2e2f0080  sltiu       $t7, $s1, 0x80
    ctx->pc = 0x10db38u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x10db3c: 0x15e0ffe4  bnez        $t7, . + 4 + (-0x1C << 2)
    ctx->pc = 0x10DB3Cu;
    {
        const bool branch_taken_0x10db3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10DB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DB3Cu;
        // 0x10db40: 0x240f010c  addiu       $t7, $zero, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10db3c) {
            ctx->pc = 0x10DAD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10dad0;
        }
    }
    ctx->pc = 0x10DB44u;
    // 0x10db44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10db44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10db48: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10db48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10db4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10db4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10db50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10db50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10db54: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x10DB54u;
    ctx->pc = 0x10DB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DB54u;
    // 0x10db58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x10DB5Cu;
label_10db5c:
    // 0x10db5c: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10db5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10db60: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10db60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10db64: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10db64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10db68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10db68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10db6c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10db6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10db70: 0xc043aa2  jal         func_10EA88
    ctx->pc = 0x10DB70u;
    SET_GPR_U32(ctx, 31, 0x10DB78u);
    ctx->pc = 0x10DB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DB70u;
    // 0x10db74: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EA88u, 0x10DB70u, 0x10DB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DB78u;
label_10db78:
    // 0x10db78: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x10DB78u;
    {
        const bool branch_taken_0x10db78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DB78u;
        // 0x10db7c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10db78) {
            ctx->pc = 0x10DB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10db38;
        }
    }
    ctx->pc = 0x10DB80u;
label_10db80:
    // 0x10db80: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10db80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10db84: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10db84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10db88: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10db88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10db8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10db8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10db90: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10db90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10db94: 0xc043afc  jal         func_10EBF0
    ctx->pc = 0x10DB94u;
    SET_GPR_U32(ctx, 31, 0x10DB9Cu);
    ctx->pc = 0x10DB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DB94u;
    // 0x10db98: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EBF0u, 0x10DB94u, 0x10DB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DB9Cu;
label_10db9c:
    // 0x10db9c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x10DB9Cu;
    {
        const bool branch_taken_0x10db9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DB9Cu;
        // 0x10dba0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10db9c) {
            ctx->pc = 0x10DB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10db38;
        }
    }
    ctx->pc = 0x10DBA4u;
label_10dba4:
    // 0x10dba4: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10dba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10dba8: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10dba8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10dbac: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10dbacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10dbb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10dbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dbb4: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10dbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10dbb8: 0xc043b64  jal         func_10ED90
    ctx->pc = 0x10DBB8u;
    SET_GPR_U32(ctx, 31, 0x10DBC0u);
    ctx->pc = 0x10DBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DBB8u;
    // 0x10dbbc: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ED90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ED90u, 0x10DBB8u, 0x10DBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DBC0u;
label_10dbc0:
    // 0x10dbc0: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x10DBC0u;
    {
        const bool branch_taken_0x10dbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DBC0u;
        // 0x10dbc4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dbc0) {
            ctx->pc = 0x10DB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10db38;
        }
    }
    ctx->pc = 0x10DBC8u;
label_10dbc8:
    // 0x10dbc8: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10dbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10dbcc: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10dbccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10dbd0: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10dbd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10dbd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10dbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dbd8: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10dbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10dbdc: 0xc043c62  jal         func_10F188
    ctx->pc = 0x10DBDCu;
    SET_GPR_U32(ctx, 31, 0x10DBE4u);
    ctx->pc = 0x10DBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DBDCu;
    // 0x10dbe0: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F188u, 0x10DBDCu, 0x10DBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DBE4u;
label_10dbe4:
    // 0x10dbe4: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x10DBE4u;
    {
        const bool branch_taken_0x10dbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DBE4u;
        // 0x10dbe8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dbe4) {
            ctx->pc = 0x10DB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10db38;
        }
    }
    ctx->pc = 0x10DBECu;
label_10dbec:
    // 0x10dbec: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10dbecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10dbf0: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10dbf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10dbf4: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10dbf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10dbf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10dbf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dbfc: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10dbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10dc00: 0xc043ce0  jal         func_10F380
    ctx->pc = 0x10DC00u;
    SET_GPR_U32(ctx, 31, 0x10DC08u);
    ctx->pc = 0x10DC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DC00u;
    // 0x10dc04: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F380u, 0x10DC00u, 0x10DC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DC08u;
label_10dc08:
    // 0x10dc08: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x10DC08u;
    {
        const bool branch_taken_0x10dc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC08u;
        // 0x10dc0c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc08) {
            ctx->pc = 0x10DB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10db38;
        }
    }
    ctx->pc = 0x10DC10u;
label_10dc10:
    // 0x10dc10: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10dc10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10dc14: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10dc14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10dc18: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10dc18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10dc1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10dc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dc20: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10dc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10dc24: 0xc043ca2  jal         func_10F288
    ctx->pc = 0x10DC24u;
    SET_GPR_U32(ctx, 31, 0x10DC2Cu);
    ctx->pc = 0x10DC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DC24u;
    // 0x10dc28: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F288u, 0x10DC24u, 0x10DC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DC2Cu;
label_10dc2c:
    // 0x10dc2c: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x10DC2Cu;
    {
        const bool branch_taken_0x10dc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC2Cu;
        // 0x10dc30: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc2c) {
            ctx->pc = 0x10DB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10db38;
        }
    }
    ctx->pc = 0x10DC34u;
label_10dc34:
    // 0x10dc34: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10dc34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10dc38: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10dc38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10dc3c: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10dc3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10dc40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10dc40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dc44: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10dc44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10dc48: 0xc043bbe  jal         func_10EEF8
    ctx->pc = 0x10DC48u;
    SET_GPR_U32(ctx, 31, 0x10DC50u);
    ctx->pc = 0x10DC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DC48u;
    // 0x10dc4c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EEF8u, 0x10DC48u, 0x10DC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DC50u;
label_10dc50:
    // 0x10dc50: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x10DC50u;
    {
        const bool branch_taken_0x10dc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC50u;
        // 0x10dc54: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc50) {
            ctx->pc = 0x10DB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10db38;
        }
    }
    ctx->pc = 0x10DC58u;
label_10dc58:
    // 0x10dc58: 0x2405010c  addiu       $a1, $zero, 0x10C
    ctx->pc = 0x10dc58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 268));
    // 0x10dc5c: 0x340f8004  ori         $t7, $zero, 0x8004
    ctx->pc = 0x10dc5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32772);
    // 0x10dc60: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10dc60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10dc64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10dc64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dc68: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10dc68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10dc6c: 0xc043c22  jal         func_10F088
    ctx->pc = 0x10DC6Cu;
    SET_GPR_U32(ctx, 31, 0x10DC74u);
    ctx->pc = 0x10DC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DC6Cu;
    // 0x10dc70: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F088u, 0x10DC6Cu, 0x10DC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DC74u;
label_10dc74:
    // 0x10dc74: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x10DC74u;
    {
        const bool branch_taken_0x10dc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC74u;
        // 0x10dc78: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc74) {
            ctx->pc = 0x10DB38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10db38;
        }
    }
    ctx->pc = 0x10DC7Cu;
label_10dc7c:
    // 0x10dc7c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10dc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10dc80: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10dc80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10dc84: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10dc84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10dc88: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10dc88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10dc8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10dc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dc90: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10dc90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10dc94: 0xc043a8c  jal         func_10EA30
    ctx->pc = 0x10DC94u;
    SET_GPR_U32(ctx, 31, 0x10DC9Cu);
    ctx->pc = 0x10DC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DC94u;
    // 0x10dc98: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EA30u, 0x10DC94u, 0x10DC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DC9Cu;
label_10dc9c:
    // 0x10dc9c: 0x1000ff87  b           . + 4 + (-0x79 << 2)
    ctx->pc = 0x10DC9Cu;
    {
        const bool branch_taken_0x10dc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DC9Cu;
        // 0x10dca0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dc9c) {
            ctx->pc = 0x10DABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10dabc;
        }
    }
    ctx->pc = 0x10DCA4u;
label_10dca4:
    // 0x10dca4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10dca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10dca8: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10dca8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10dcac: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10dcacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10dcb0: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10dcb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10dcb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10dcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dcb8: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10dcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10dcbc: 0xc043ae6  jal         func_10EB98
    ctx->pc = 0x10DCBCu;
    SET_GPR_U32(ctx, 31, 0x10DCC4u);
    ctx->pc = 0x10DCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DCBCu;
    // 0x10dcc0: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EB98u, 0x10DCBCu, 0x10DCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DCC4u;
label_10dcc4:
    // 0x10dcc4: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x10DCC4u;
    {
        const bool branch_taken_0x10dcc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DCC4u;
        // 0x10dcc8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dcc4) {
            ctx->pc = 0x10DABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10dabc;
        }
    }
    ctx->pc = 0x10DCCCu;
label_10dccc:
    // 0x10dccc: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10dcccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10dcd0: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10dcd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10dcd4: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10dcd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10dcd8: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10dcd8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10dcdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10dcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dce0: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10dce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10dce4: 0xc043b4e  jal         func_10ED38
    ctx->pc = 0x10DCE4u;
    SET_GPR_U32(ctx, 31, 0x10DCECu);
    ctx->pc = 0x10DCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DCE4u;
    // 0x10dce8: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10ED38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10ED38u, 0x10DCE4u, 0x10DCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DCECu;
label_10dcec:
    // 0x10dcec: 0x1000ff73  b           . + 4 + (-0x8D << 2)
    ctx->pc = 0x10DCECu;
    {
        const bool branch_taken_0x10dcec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DCECu;
        // 0x10dcf0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dcec) {
            ctx->pc = 0x10DABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10dabc;
        }
    }
    ctx->pc = 0x10DCF4u;
label_10dcf4:
    // 0x10dcf4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10dcf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10dcf8: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10dcf8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10dcfc: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10dcfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10dd00: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10dd00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10dd04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10dd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dd08: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10dd08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10dd0c: 0xc043c58  jal         func_10F160
    ctx->pc = 0x10DD0Cu;
    SET_GPR_U32(ctx, 31, 0x10DD14u);
    ctx->pc = 0x10DD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DD0Cu;
    // 0x10dd10: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F160u, 0x10DD0Cu, 0x10DD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DD14u;
label_10dd14:
    // 0x10dd14: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x10DD14u;
    {
        const bool branch_taken_0x10dd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DD14u;
        // 0x10dd18: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dd14) {
            ctx->pc = 0x10DABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10dabc;
        }
    }
    ctx->pc = 0x10DD1Cu;
label_10dd1c:
    // 0x10dd1c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10dd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10dd20: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10dd20u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10dd24: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10dd24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10dd28: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10dd28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10dd2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10dd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dd30: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10dd30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10dd34: 0xc043cd6  jal         func_10F358
    ctx->pc = 0x10DD34u;
    SET_GPR_U32(ctx, 31, 0x10DD3Cu);
    ctx->pc = 0x10DD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DD34u;
    // 0x10dd38: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F358u, 0x10DD34u, 0x10DD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DD3Cu;
label_10dd3c:
    // 0x10dd3c: 0x1000ff5f  b           . + 4 + (-0xA1 << 2)
    ctx->pc = 0x10DD3Cu;
    {
        const bool branch_taken_0x10dd3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DD3Cu;
        // 0x10dd40: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dd3c) {
            ctx->pc = 0x10DABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10dabc;
        }
    }
    ctx->pc = 0x10DD44u;
label_10dd44:
    // 0x10dd44: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10dd44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10dd48: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10dd48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10dd4c: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10dd4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10dd50: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10dd50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10dd54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10dd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dd58: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10dd58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10dd5c: 0xc043ca0  jal         func_10F280
    ctx->pc = 0x10DD5Cu;
    SET_GPR_U32(ctx, 31, 0x10DD64u);
    ctx->pc = 0x10DD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DD5Cu;
    // 0x10dd60: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F280u, 0x10DD5Cu, 0x10DD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DD64u;
label_10dd64:
    // 0x10dd64: 0x1000ff55  b           . + 4 + (-0xAB << 2)
    ctx->pc = 0x10DD64u;
    {
        const bool branch_taken_0x10dd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DD64u;
        // 0x10dd68: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dd64) {
            ctx->pc = 0x10DABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10dabc;
        }
    }
    ctx->pc = 0x10DD6Cu;
label_10dd6c:
    // 0x10dd6c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10dd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10dd70: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10dd70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10dd74: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10dd74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10dd78: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10dd78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10dd7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10dd7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dd80: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10dd80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10dd84: 0xc043ba8  jal         func_10EEA0
    ctx->pc = 0x10DD84u;
    SET_GPR_U32(ctx, 31, 0x10DD8Cu);
    ctx->pc = 0x10DD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DD84u;
    // 0x10dd88: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10EEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EEA0u, 0x10DD84u, 0x10DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DD8Cu;
label_10dd8c:
    // 0x10dd8c: 0x1000ff4b  b           . + 4 + (-0xB5 << 2)
    ctx->pc = 0x10DD8Cu;
    {
        const bool branch_taken_0x10dd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DD8Cu;
        // 0x10dd90: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10dd8c) {
            ctx->pc = 0x10DABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10dabc;
        }
    }
    ctx->pc = 0x10DD94u;
label_10dd94:
    // 0x10dd94: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x10dd94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10dd98: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x10dd98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x10dd9c: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x10dd9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x10dda0: 0x35ef0604  ori         $t7, $t7, 0x604
    ctx->pc = 0x10dda0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1540);
    // 0x10dda4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10dda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10dda8: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x10dda8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x10ddac: 0xc043c0c  jal         func_10F030
    ctx->pc = 0x10DDACu;
    SET_GPR_U32(ctx, 31, 0x10DDB4u);
    ctx->pc = 0x10DDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10DDACu;
    // 0x10ddb0: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F030u, 0x10DDACu, 0x10DDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10DDB4u;
label_10ddb4:
    // 0x10ddb4: 0x1000ff41  b           . + 4 + (-0xBF << 2)
    ctx->pc = 0x10DDB4u;
    {
        const bool branch_taken_0x10ddb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10DDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10DDB4u;
        // 0x10ddb8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10ddb4) {
            ctx->pc = 0x10DABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10dabc;
        }
    }
    ctx->pc = 0x10DDBCu;
    // 0x10ddbc: 0x0  nop
    ctx->pc = 0x10ddbcu;
    // NOP
    ctx->pc = 0x10ddc0u;
}
