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

// Function: sub_00168CF8
// Address: 0x168cf8 - 0x168df8
void sub_00168CF8_0x168cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00168CF8_0x168cf8");
#endif

    switch (ctx->pc) {
        case 0x168d10u: goto label_168d10;
        case 0x168d4cu: goto label_168d4c;
        case 0x168d74u: goto label_168d74;
        case 0x168da0u: goto label_168da0;
        case 0x168dc4u: goto label_168dc4;
        case 0x168dccu: goto label_168dcc;
        case 0x168decu: goto label_168dec;
        default: break;
    }

    ctx->pc = 0x168cf8u;

    // 0x168cf8: 0x278f9499  addiu       $t7, $gp, -0x6B67
    ctx->pc = 0x168cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939801));
    // 0x168cfc: 0xa3849498  sb          $a0, -0x6B68($gp)
    ctx->pc = 0x168cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939800), (uint8_t)GPR_U32(ctx, 4));
    // 0x168d00: 0x278e949a  addiu       $t6, $gp, -0x6B66
    ctx->pc = 0x168d00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939802));
    // 0x168d04: 0xa1e50000  sb          $a1, 0x0($t7)
    ctx->pc = 0x168d04u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x168d08: 0x3e00008  jr          $ra
    ctx->pc = 0x168D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168D08u;
        // 0x168d0c: 0xa1c60000  sb          $a2, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168D10u;
label_168d10:
    // 0x168d10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x168d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x168d14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x168d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x168d18: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x168d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x168d1c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x168d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x168d20: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x168d20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d24: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x168d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x168d28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x168d28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d2c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x168d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x168d30: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x168d30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d34: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x168d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x168d38: 0x90c60000  lbu         $a2, 0x0($a2)
    ctx->pc = 0x168d38u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x168d3c: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x168D3Cu;
    {
        const bool branch_taken_0x168d3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x168D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168D3Cu;
        // 0x168d40: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168d3c) {
            ctx->pc = 0x168D80u;
            goto label_168d80;
        }
    }
    ctx->pc = 0x168D44u;
    // 0x168d44: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x168d44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x168d48: 0x67600  sll         $t6, $a2, 24
    ctx->pc = 0x168d48u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_168d4c:
    // 0x168d4c: 0xe7603  sra         $t6, $t6, 24
    ctx->pc = 0x168d4cu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 24));
    // 0x168d50: 0x29cf0021  slti        $t7, $t6, 0x21
    ctx->pc = 0x168d50u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x168d54: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x168D54u;
    {
        const bool branch_taken_0x168d54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x168D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168D54u;
        // 0x168d58: 0x31cd0080  andi        $t5, $t6, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x168d54) {
            ctx->pc = 0x168DA0u;
            goto label_168da0;
        }
    }
    ctx->pc = 0x168D5Cu;
    // 0x168d5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x168d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d60: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x168d60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x168d64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x168d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168d68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x168d68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x168d6c: 0xc05a37e  jal         func_168DF8
    ctx->pc = 0x168D6Cu;
    SET_GPR_U32(ctx, 31, 0x168D74u);
    ctx->pc = 0x168D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168D6Cu;
    // 0x168d70: 0x26310080  addiu       $s1, $s1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x168DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x168DF8u, 0x168D6Cu, 0x168D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168D74u;
label_168d74:
    // 0x168d74: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x168d74u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x168d78: 0x14c0fff4  bnez        $a2, . + 4 + (-0xC << 2)
    ctx->pc = 0x168D78u;
    {
        const bool branch_taken_0x168d78 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x168D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168D78u;
        // 0x168d7c: 0x67600  sll         $t6, $a2, 24 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168d78) {
            ctx->pc = 0x168D4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168d4c;
        }
    }
    ctx->pc = 0x168D80u;
label_168d80:
    // 0x168d80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x168d80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168d84: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x168d84u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x168d88: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x168d88u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x168d8c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x168d8cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x168d90: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x168d90u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x168d94: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x168d94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x168d98: 0x3e00008  jr          $ra
    ctx->pc = 0x168D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168D98u;
        // 0x168d9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168DA0u;
label_168da0:
    // 0x168da0: 0x11a0000a  beqz        $t5, . + 4 + (0xA << 2)
    ctx->pc = 0x168DA0u;
    {
        const bool branch_taken_0x168da0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x168DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168DA0u;
        // 0x168da4: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x168da0) {
            ctx->pc = 0x168DCCu;
            goto label_168dcc;
        }
    }
    ctx->pc = 0x168DA8u;
    // 0x168da8: 0x920f0001  lbu         $t7, 0x1($s0)
    ctx->pc = 0x168da8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x168dac: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x168dacu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x168db0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x168db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168db4: 0xcf3025  or          $a2, $a2, $t7
    ctx->pc = 0x168db4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    // 0x168db8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x168db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168dbc: 0xc05a47c  jal         func_1691F0
    ctx->pc = 0x168DBCu;
    SET_GPR_U32(ctx, 31, 0x168DC4u);
    ctx->pc = 0x168DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168DBCu;
    // 0x168dc0: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1691F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1691F0u, 0x168DBCu, 0x168DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168DC4u;
label_168dc4:
    // 0x168dc4: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x168DC4u;
    {
        const bool branch_taken_0x168dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168DC4u;
        // 0x168dc8: 0x26310100  addiu       $s1, $s1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168dc4) {
            ctx->pc = 0x168D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168d74;
        }
    }
    ctx->pc = 0x168DCCu;
label_168dcc:
    // 0x168dcc: 0x55d30007  bnel        $t6, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x168DCCu;
    {
        const bool branch_taken_0x168dcc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 19));
        if (branch_taken_0x168dcc) {
            ctx->pc = 0x168DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168DCCu;
            // 0x168dd0: 0x26310080  addiu       $s1, $s1, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168DECu;
            goto label_168dec;
        }
    }
    ctx->pc = 0x168DD4u;
    // 0x168dd4: 0x8f8f9494  lw          $t7, -0x6B6C($gp)
    ctx->pc = 0x168dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939796)));
    // 0x168dd8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x168dd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x168ddc: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x168ddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168de0: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x168de0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x168de4: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x168DE4u;
    {
        const bool branch_taken_0x168de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168DE4u;
        // 0x168de8: 0x24f9021  addu        $s2, $s2, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168de4) {
            ctx->pc = 0x168D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168d74;
        }
    }
    ctx->pc = 0x168DECu;
label_168dec:
    // 0x168dec: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x168DECu;
    {
        const bool branch_taken_0x168dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168DECu;
        // 0x168df0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168dec) {
            ctx->pc = 0x168D74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_168d74;
        }
    }
    ctx->pc = 0x168DF4u;
    // 0x168df4: 0x0  nop
    ctx->pc = 0x168df4u;
    // NOP
    ctx->pc = 0x168df8u;
}
