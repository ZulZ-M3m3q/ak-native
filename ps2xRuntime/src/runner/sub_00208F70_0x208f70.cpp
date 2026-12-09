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

// Function: sub_00208F70
// Address: 0x208f70 - 0x209078
void sub_00208F70_0x208f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00208F70_0x208f70");
#endif

    switch (ctx->pc) {
        case 0x208fa4u: goto label_208fa4;
        case 0x209010u: goto label_209010;
        case 0x20902cu: goto label_20902c;
        case 0x209038u: goto label_209038;
        default: break;
    }

    ctx->pc = 0x208f70u;

    // 0x208f70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x208f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x208f74: 0x24aa0014  addiu       $t2, $a1, 0x14
    ctx->pc = 0x208f74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x208f78: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x208f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x208f7c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x208f7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208f80: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x208f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x208f84: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x208f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x208f88: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x208f88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208f8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x208f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x208f90: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x208f90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208f94: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x208f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x208f98: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x208f98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208f9c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x208f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x208fa0: 0x8cb20010  lw          $s2, 0x10($a1)
    ctx->pc = 0x208fa0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_208fa4:
    // 0x208fa4: 0x8d4d0000  lw          $t5, 0x0($t2)
    ctx->pc = 0x208fa4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x208fa8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x208fa8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x208fac: 0x132582a  slt         $t3, $t1, $s2
    ctx->pc = 0x208facu;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x208fb0: 0x31afffff  andi        $t7, $t5, 0xFFFF
    ctx->pc = 0x208fb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x208fb4: 0x1e67818  mult        $t7, $t7, $a2
    ctx->pc = 0x208fb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x208fb8: 0xd6c02  srl         $t5, $t5, 16
    ctx->pc = 0x208fb8u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 16));
    // 0x208fbc: 0x71a66818  mult1       $t5, $t5, $a2
    ctx->pc = 0x208fbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 6); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x208fc0: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x208fc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x208fc4: 0xf6402  srl         $t4, $t7, 16
    ctx->pc = 0x208fc4u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 15), 16));
    // 0x208fc8: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x208fc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x208fcc: 0x31efffff  andi        $t7, $t7, 0xFFFF
    ctx->pc = 0x208fccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65535);
    // 0x208fd0: 0xd7400  sll         $t6, $t5, 16
    ctx->pc = 0x208fd0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x208fd4: 0xd8c02  srl         $s1, $t5, 16
    ctx->pc = 0x208fd4u;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 13), 16));
    // 0x208fd8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x208fd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x208fdc: 0xad4e0000  sw          $t6, 0x0($t2)
    ctx->pc = 0x208fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 14));
    // 0x208fe0: 0x1560fff0  bnez        $t3, . + 4 + (-0x10 << 2)
    ctx->pc = 0x208FE0u;
    {
        const bool branch_taken_0x208fe0 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x208FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FE0u;
        // 0x208fe4: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fe0) {
            ctx->pc = 0x208FA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_208fa4;
        }
    }
    ctx->pc = 0x208FE8u;
    // 0x208fe8: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x208FE8u;
    {
        const bool branch_taken_0x208fe8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FE8u;
        // 0x208fec: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fe8) {
            ctx->pc = 0x209054u;
            goto label_209054;
        }
    }
    ctx->pc = 0x208FF0u;
    // 0x208ff0: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x208ff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x208ff4: 0x24f782a  slt         $t7, $s2, $t7
    ctx->pc = 0x208ff4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x208ff8: 0x15e00011  bnez        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x208FF8u;
    {
        const bool branch_taken_0x208ff8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x208FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FF8u;
        // 0x208ffc: 0x127880  sll         $t7, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ff8) {
            ctx->pc = 0x209040u;
            goto label_209040;
        }
    }
    ctx->pc = 0x209000u;
    // 0x209000: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x209000u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x209004: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x209004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209008: 0xc0823a6  jal         func_208E98
    ctx->pc = 0x209008u;
    SET_GPR_U32(ctx, 31, 0x209010u);
    ctx->pc = 0x20900Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209008u;
    // 0x20900c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208E98u, 0x209008u, 0x209010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209010u;
label_209010:
    // 0x209010: 0x8e660010  lw          $a2, 0x10($s3)
    ctx->pc = 0x209010u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x209014: 0x2665000c  addiu       $a1, $s3, 0xC
    ctx->pc = 0x209014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x209018: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x209018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20901c: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x20901cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x209020: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x209020u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x209024: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x209024u;
    SET_GPR_U32(ctx, 31, 0x20902Cu);
    ctx->pc = 0x209028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209024u;
    // 0x209028: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x209024u, 0x20902Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20902Cu;
label_20902c:
    // 0x20902c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x20902cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209030: 0xc0823d0  jal         func_208F40
    ctx->pc = 0x209030u;
    SET_GPR_U32(ctx, 31, 0x209038u);
    ctx->pc = 0x209034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x209030u;
    // 0x209034: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208F40u, 0x209030u, 0x209038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x209038u;
label_209038:
    // 0x209038: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x209038u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20903c: 0x127880  sll         $t7, $s2, 2
    ctx->pc = 0x20903cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_209040:
    // 0x209040: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x209040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x209044: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x209044u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x209048: 0xadf10014  sw          $s1, 0x14($t7)
    ctx->pc = 0x209048u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 17));
    // 0x20904c: 0xae720010  sw          $s2, 0x10($s3)
    ctx->pc = 0x20904cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 18));
    // 0x209050: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x209050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_209054:
    // 0x209054: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x209054u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209058: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x209058u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x20905c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x20905cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209060: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x209060u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x209064: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x209064u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209068: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x209068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x20906c: 0x3e00008  jr          $ra
    ctx->pc = 0x20906Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20906Cu;
        // 0x209070: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20906Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209074u;
    // 0x209074: 0x0  nop
    ctx->pc = 0x209074u;
    // NOP
    ctx->pc = 0x209078u;
}
