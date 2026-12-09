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

// Function: sub_00188C30
// Address: 0x188c30 - 0x188dc0
void sub_00188C30_0x188c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188C30_0x188c30");
#endif

    switch (ctx->pc) {
        case 0x188c94u: goto label_188c94;
        case 0x188ca8u: goto label_188ca8;
        case 0x188d0cu: goto label_188d0c;
        case 0x188d28u: goto label_188d28;
        case 0x188d44u: goto label_188d44;
        case 0x188d4cu: goto label_188d4c;
        case 0x188d64u: goto label_188d64;
        case 0x188d6cu: goto label_188d6c;
        case 0x188d7cu: goto label_188d7c;
        case 0x188d84u: goto label_188d84;
        case 0x188d9cu: goto label_188d9c;
        case 0x188da4u: goto label_188da4;
        case 0x188db4u: goto label_188db4;
        default: break;
    }

    ctx->pc = 0x188c30u;

    // 0x188c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x188c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x188c34: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x188c34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x188c38: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x188c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x188c3c: 0x25edd530  addiu       $t5, $t7, -0x2AD0
    ctx->pc = 0x188c3cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294956336));
    // 0x188c40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x188c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x188c44: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x188c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x188c48: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x188c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x188c4c: 0x8df1d530  lw          $s1, -0x2AD0($t7)
    ctx->pc = 0x188c4cu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x40D530u));
    // 0x188c50: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x188c50u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x40D534u));
    // 0x188c54: 0x122e002d  beq         $s1, $t6, . + 4 + (0x2D << 2)
    ctx->pc = 0x188C54u;
    {
        const bool branch_taken_0x188c54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 14));
        ctx->pc = 0x188C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188C54u;
        // 0x188c58: 0x3c128000  lui         $s2, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188c54) {
            ctx->pc = 0x188D0Cu;
            goto label_188d0c;
        }
    }
    ctx->pc = 0x188C5Cu;
    // 0x188c5c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x188c5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x188c60: 0x240e001c  addiu       $t6, $zero, 0x1C
    ctx->pc = 0x188c60u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x188c64: 0x2a2f0040  slti        $t7, $s1, 0x40
    ctx->pc = 0x188c64u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x188c68: 0xf880a  movz        $s1, $zero, $t7
    ctx->pc = 0x188c68u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x188c6c: 0x22e7018  mult        $t6, $s1, $t6
    ctx->pc = 0x188c6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x188c70: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x188c70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x188c74: 0x25efd548  addiu       $t7, $t7, -0x2AB8
    ctx->pc = 0x188c74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294956360));
    // 0x188c78: 0x1cf8021  addu        $s0, $t6, $t7
    ctx->pc = 0x188c78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x188c7c: 0x8e0d0010  lw          $t5, 0x10($s0)
    ctx->pc = 0x188c7cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x188c80: 0x5a20005  bltzl       $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x188C80u;
    {
        const bool branch_taken_0x188c80 = (GPR_S64(ctx, 13) < 0);
        if (branch_taken_0x188c80) {
            ctx->pc = 0x188C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x188C80u;
            // 0x188c84: 0x960e0014  lhu         $t6, 0x14($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x188C98u;
            goto label_188c98;
        }
    }
    ctx->pc = 0x188C88u;
    // 0x188c88: 0x96040010  lhu         $a0, 0x10($s0)
    ctx->pc = 0x188c88u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x188c8c: 0xc061550  jal         func_185540
    ctx->pc = 0x188C8Cu;
    SET_GPR_U32(ctx, 31, 0x188C94u);
    ctx->pc = 0x188C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188C8Cu;
    // 0x188c90: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185540u, 0x188C8Cu, 0x188C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188C94u;
label_188c94:
    // 0x188c94: 0x960e0014  lhu         $t6, 0x14($s0)
    ctx->pc = 0x188c94u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
label_188c98:
    // 0x188c98: 0x11c0003a  beqz        $t6, . + 4 + (0x3A << 2)
    ctx->pc = 0x188C98u;
    {
        const bool branch_taken_0x188c98 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x188C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188C98u;
        // 0x188c9c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188c98) {
            ctx->pc = 0x188D84u;
            goto label_188d84;
        }
    }
    ctx->pc = 0x188CA0u;
    // 0x188ca0: 0x11cf002a  beq         $t6, $t7, . + 4 + (0x2A << 2)
    ctx->pc = 0x188CA0u;
    {
        const bool branch_taken_0x188ca0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x188CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188CA0u;
        // 0x188ca4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188ca0) {
            ctx->pc = 0x188D4Cu;
            goto label_188d4c;
        }
    }
    ctx->pc = 0x188CA8u;
label_188ca8:
    // 0x188ca8: 0x3c0c0041  lui         $t4, 0x41
    ctx->pc = 0x188ca8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65 << 16));
    // 0x188cac: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x188cacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x188cb0: 0x258dd530  addiu       $t5, $t4, -0x2AD0
    ctx->pc = 0x188cb0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 4294956336));
    // 0x188cb4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x188cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x188cb8: 0x164f0014  bne         $s2, $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x188CB8u;
    {
        const bool branch_taken_0x188cb8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        ctx->pc = 0x188CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188CB8u;
        // 0x188cbc: 0xadae000c  sw          $t6, 0xC($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188cb8) {
            ctx->pc = 0x188D0Cu;
            goto label_188d0c;
        }
    }
    ctx->pc = 0x188CC0u;
    // 0x188cc0: 0xadae0010  sw          $t6, 0x10($t5)
    ctx->pc = 0x188cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 14));
    // 0x188cc4: 0xad91d530  sw          $s1, -0x2AD0($t4)
    ctx->pc = 0x188cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4294956336), GPR_U32(ctx, 17));
    // 0x188cc8: 0x8f8b9b70  lw          $t3, -0x6490($gp)
    ctx->pc = 0x188cc8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941552)));
    // 0x188ccc: 0x8f8f9b74  lw          $t7, -0x648C($gp)
    ctx->pc = 0x188cccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941556)));
    // 0x188cd0: 0x8e0e0018  lw          $t6, 0x18($s0)
    ctx->pc = 0x188cd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x188cd4: 0x11c00014  beqz        $t6, . + 4 + (0x14 << 2)
    ctx->pc = 0x188CD4u;
    {
        const bool branch_taken_0x188cd4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x188CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188CD4u;
        // 0x188cd8: 0x1eb6821  addu        $t5, $t7, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188cd4) {
            ctx->pc = 0x188D28u;
            goto label_188d28;
        }
    }
    ctx->pc = 0x188CDCu;
    // 0x188cdc: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x188cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x188ce0: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x188ce0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x188ce4: 0x51e00011  beql        $t7, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x188CE4u;
    {
        const bool branch_taken_0x188ce4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x188ce4) {
            ctx->pc = 0x188CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x188CE4u;
            // 0x188ce8: 0x8e0f0010  lw          $t7, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x188D2Cu;
            goto label_188d2c;
        }
    }
    ctx->pc = 0x188CECu;
    // 0x188cec: 0xaf8d9b74  sw          $t5, -0x648C($gp)
    ctx->pc = 0x188cecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941556), GPR_U32(ctx, 13));
    // 0x188cf0: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x188cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x188cf4: 0x5e00006  bltz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x188CF4u;
    {
        const bool branch_taken_0x188cf4 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x188CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188CF4u;
        // 0x188cf8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188cf4) {
            ctx->pc = 0x188D10u;
            goto label_188d10;
        }
    }
    ctx->pc = 0x188CFCu;
    // 0x188cfc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x188cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x188d00: 0x96040010  lhu         $a0, 0x10($s0)
    ctx->pc = 0x188d00u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x188d04: 0xc061706  jal         func_185C18
    ctx->pc = 0x188D04u;
    SET_GPR_U32(ctx, 31, 0x188D0Cu);
    ctx->pc = 0x188D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188D04u;
    // 0x188d08: 0xab2821  addu        $a1, $a1, $t3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185C18u, 0x188D04u, 0x188D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D0Cu;
label_188d0c:
    // 0x188d0c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x188d0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_188d10:
    // 0x188d10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x188d10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188d14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x188d14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x188d18: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x188d18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188d1c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x188d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x188d20: 0x3e00008  jr          $ra
    ctx->pc = 0x188D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188D20u;
        // 0x188d24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x188D28u;
label_188d28:
    // 0x188d28: 0x8e0f0010  lw          $t7, 0x10($s0)
    ctx->pc = 0x188d28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_188d2c:
    // 0x188d2c: 0x5e2fff7  bltzl       $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x188D2Cu;
    {
        const bool branch_taken_0x188d2c = (GPR_S64(ctx, 15) < 0);
        if (branch_taken_0x188d2c) {
            ctx->pc = 0x188D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x188D2Cu;
            // 0x188d30: 0xaf809b74  sw          $zero, -0x648C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294941556), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x188D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188d0c;
        }
    }
    ctx->pc = 0x188D34u;
    // 0x188d34: 0x96040010  lhu         $a0, 0x10($s0)
    ctx->pc = 0x188d34u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x188d38: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x188d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x188d3c: 0xc061550  jal         func_185540
    ctx->pc = 0x188D3Cu;
    SET_GPR_U32(ctx, 31, 0x188D44u);
    ctx->pc = 0x188D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188D3Cu;
    // 0x188d40: 0xaf8d9b74  sw          $t5, -0x648C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941556), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185540u, 0x188D3Cu, 0x188D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D44u;
label_188d44:
    // 0x188d44: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x188D44u;
    {
        const bool branch_taken_0x188d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188D44u;
        // 0x188d48: 0xaf809b74  sw          $zero, -0x648C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941556), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188d44) {
            ctx->pc = 0x188D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188d0c;
        }
    }
    ctx->pc = 0x188D4Cu;
label_188d4c:
    // 0x188d4c: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x188d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x188d50: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x188D50u;
    {
        const bool branch_taken_0x188d50 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x188D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188D50u;
        // 0x188d54: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188d50) {
            ctx->pc = 0x188D6Cu;
            goto label_188d6c;
        }
    }
    ctx->pc = 0x188D58u;
    // 0x188d58: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x188d58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x188d5c: 0xc062434  jal         func_1890D0
    ctx->pc = 0x188D5Cu;
    SET_GPR_U32(ctx, 31, 0x188D64u);
    ctx->pc = 0x188D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188D5Cu;
    // 0x188d60: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1890D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1890D0u, 0x188D5Cu, 0x188D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D64u;
label_188d64:
    // 0x188d64: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x188D64u;
    {
        const bool branch_taken_0x188d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188D64u;
        // 0x188d68: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188d64) {
            ctx->pc = 0x188CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188ca8;
        }
    }
    ctx->pc = 0x188D6Cu;
label_188d6c:
    // 0x188d6c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x188d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x188d70: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x188d70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x188d74: 0xc062476  jal         func_1891D8
    ctx->pc = 0x188D74u;
    SET_GPR_U32(ctx, 31, 0x188D7Cu);
    ctx->pc = 0x188D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188D74u;
    // 0x188d78: 0x8f879b74  lw          $a3, -0x648C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1891D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1891D8u, 0x188D74u, 0x188D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D7Cu;
label_188d7c:
    // 0x188d7c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x188D7Cu;
    {
        const bool branch_taken_0x188d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188D7Cu;
        // 0x188d80: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188d7c) {
            ctx->pc = 0x188CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188ca8;
        }
    }
    ctx->pc = 0x188D84u;
label_188d84:
    // 0x188d84: 0x8e0f0018  lw          $t7, 0x18($s0)
    ctx->pc = 0x188d84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x188d88: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x188D88u;
    {
        const bool branch_taken_0x188d88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x188D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188D88u;
        // 0x188d8c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188d88) {
            ctx->pc = 0x188DA4u;
            goto label_188da4;
        }
    }
    ctx->pc = 0x188D90u;
    // 0x188d90: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x188d90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x188d94: 0xc0623da  jal         func_188F68
    ctx->pc = 0x188D94u;
    SET_GPR_U32(ctx, 31, 0x188D9Cu);
    ctx->pc = 0x188D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188D94u;
    // 0x188d98: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188F68u, 0x188D94u, 0x188D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188D9Cu;
label_188d9c:
    // 0x188d9c: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x188D9Cu;
    {
        const bool branch_taken_0x188d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188D9Cu;
        // 0x188da0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188d9c) {
            ctx->pc = 0x188CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188ca8;
        }
    }
    ctx->pc = 0x188DA4u;
label_188da4:
    // 0x188da4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x188da4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x188da8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x188da8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x188dac: 0xc062398  jal         func_188E60
    ctx->pc = 0x188DACu;
    SET_GPR_U32(ctx, 31, 0x188DB4u);
    ctx->pc = 0x188DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188DACu;
    // 0x188db0: 0x8f879b74  lw          $a3, -0x648C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188E60u, 0x188DACu, 0x188DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188DB4u;
label_188db4:
    // 0x188db4: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x188DB4u;
    {
        const bool branch_taken_0x188db4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x188DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188DB4u;
        // 0x188db8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188db4) {
            ctx->pc = 0x188CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_188ca8;
        }
    }
    ctx->pc = 0x188DBCu;
    // 0x188dbc: 0x0  nop
    ctx->pc = 0x188dbcu;
    // NOP
    ctx->pc = 0x188dc0u;
}
