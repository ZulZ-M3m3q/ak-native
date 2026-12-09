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

// Function: sub_001A3CA0
// Address: 0x1a3ca0 - 0x1a3e78
void sub_001A3CA0_0x1a3ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3CA0_0x1a3ca0");
#endif

    switch (ctx->pc) {
        case 0x1a3cd8u: goto label_1a3cd8;
        case 0x1a3ce4u: goto label_1a3ce4;
        case 0x1a3ce8u: goto label_1a3ce8;
        case 0x1a3cf4u: goto label_1a3cf4;
        case 0x1a3d04u: goto label_1a3d04;
        case 0x1a3d38u: goto label_1a3d38;
        case 0x1a3d60u: goto label_1a3d60;
        case 0x1a3da0u: goto label_1a3da0;
        case 0x1a3da8u: goto label_1a3da8;
        case 0x1a3e10u: goto label_1a3e10;
        case 0x1a3e38u: goto label_1a3e38;
        default: break;
    }

    ctx->pc = 0x1a3ca0u;

    // 0x1a3ca0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a3ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a3ca4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a3ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3ca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a3ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a3cac: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x1a3cacu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a3cb0: 0x30cf0080  andi        $t7, $a2, 0x80
    ctx->pc = 0x1a3cb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
    // 0x1a3cb4: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A3CB4u;
    {
        const bool branch_taken_0x1a3cb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3CB4u;
        // 0x1a3cb8: 0x30ce00e0  andi        $t6, $a2, 0xE0 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)224);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3cb4) {
            ctx->pc = 0x1A3CF8u;
            goto label_1a3cf8;
        }
    }
    ctx->pc = 0x1A3CBCu;
    // 0x1a3cbc: 0x240f00c0  addiu       $t7, $zero, 0xC0
    ctx->pc = 0x1a3cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x1a3cc0: 0x15cf0010  bne         $t6, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A3CC0u;
    {
        const bool branch_taken_0x1a3cc0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1A3CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3CC0u;
        // 0x1a3cc4: 0x30ce00f0  andi        $t6, $a2, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3cc0) {
            ctx->pc = 0x1A3D04u;
            goto label_1a3d04;
        }
    }
    ctx->pc = 0x1A3CC8u;
    // 0x1a3cc8: 0x908f0001  lbu         $t7, 0x1($a0)
    ctx->pc = 0x1a3cc8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1a3ccc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a3cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3cd0: 0x240e0080  addiu       $t6, $zero, 0x80
    ctx->pc = 0x1a3cd0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a3cd4: 0x31ef00c0  andi        $t7, $t7, 0xC0
    ctx->pc = 0x1a3cd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)192);
label_1a3cd8:
    // 0x1a3cd8: 0x11ee0008  beq         $t7, $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A3CD8u;
    {
        const bool branch_taken_0x1a3cd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1A3CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3CD8u;
        // 0x1a3cdc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3cd8) {
            ctx->pc = 0x1A3CFCu;
            goto label_1a3cfc;
        }
    }
    ctx->pc = 0x1A3CE0u;
    // 0x1a3ce0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1a3ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1a3ce4:
    // 0x1a3ce4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1a3ce4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1a3ce8:
    // 0x1a3ce8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1a3ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1a3cec: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1A3CECu;
    SET_GPR_U32(ctx, 31, 0x1A3CF4u);
    ctx->pc = 0x1A3CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3CECu;
    // 0x1a3cf0: 0x2484c2e0  addiu       $a0, $a0, -0x3D20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1A3CECu, 0x1A3CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3CF4u;
label_1a3cf4:
    // 0x1a3cf4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a3cf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a3cf8:
    // 0x1a3cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a3cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a3cfc:
    // 0x1a3cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3CFCu;
        // 0x1a3d00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3D04u;
label_1a3d04:
    // 0x1a3d04: 0x240f00e0  addiu       $t7, $zero, 0xE0
    ctx->pc = 0x1a3d04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x1a3d08: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1A3D08u;
    {
        const bool branch_taken_0x1a3d08 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1A3D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3D08u;
        // 0x1a3d0c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3d08) {
            ctx->pc = 0x1A3CE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3ce4;
        }
    }
    ctx->pc = 0x1A3D10u;
    // 0x1a3d10: 0x908e0001  lbu         $t6, 0x1($a0)
    ctx->pc = 0x1a3d10u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1a3d14: 0x240dffc0  addiu       $t5, $zero, -0x40
    ctx->pc = 0x1a3d14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x1a3d18: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x1a3d18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1a3d1c: 0x1ae7024  and         $t6, $t5, $t6
    ctx->pc = 0x1a3d1cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1a3d20: 0x55cffff1  bnel        $t6, $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x1A3D20u;
    {
        const bool branch_taken_0x1a3d20 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1a3d20) {
            ctx->pc = 0x1A3D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3D20u;
            // 0x1a3d24: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3CE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3ce8;
        }
    }
    ctx->pc = 0x1A3D28u;
    // 0x1a3d28: 0x908f0002  lbu         $t7, 0x2($a0)
    ctx->pc = 0x1a3d28u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1a3d2c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a3d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a3d30: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1A3D30u;
    {
        const bool branch_taken_0x1a3d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3D30u;
        // 0x1a3d34: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3d30) {
            ctx->pc = 0x1A3CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3cd8;
        }
    }
    ctx->pc = 0x1A3D38u;
label_1a3d38:
    // 0x1a3d38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a3d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a3d3c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1a3d3cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a3d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a3d44: 0x2409ff80  addiu       $t1, $zero, -0x80
    ctx->pc = 0x1a3d44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x1a3d48: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a3d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a3d4c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1a3d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1a3d50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a3d50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d54: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1a3d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1a3d58: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a3d58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d5c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a3d5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1a3d60:
    // 0x1a3d60: 0x256a0002  addiu       $t2, $t3, 0x2
    ctx->pc = 0x1a3d60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
    // 0x1a3d64: 0xea782a  slt         $t7, $a3, $t2
    ctx->pc = 0x1a3d64u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x1a3d68: 0x15e00029  bnez        $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x1A3D68u;
    {
        const bool branch_taken_0x1a3d68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3D68u;
        // 0x1a3d6c: 0x140582d  daddu       $t3, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3d68) {
            ctx->pc = 0x1A3E10u;
            goto label_1a3e10;
        }
    }
    ctx->pc = 0x1A3D70u;
    // 0x1a3d70: 0x262c0001  addiu       $t4, $s1, 0x1
    ctx->pc = 0x1a3d70u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a3d74: 0x24c782a  slt         $t7, $s2, $t4
    ctx->pc = 0x1a3d74u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1a3d78: 0x15e00022  bnez        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x1A3D78u;
    {
        const bool branch_taken_0x1a3d78 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3D78u;
        // 0x1a3d7c: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3d78) {
            ctx->pc = 0x1A3E04u;
            goto label_1a3e04;
        }
    }
    ctx->pc = 0x1A3D80u;
    // 0x1a3d80: 0x94cd0000  lhu         $t5, 0x0($a2)
    ctx->pc = 0x1a3d80u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a3d84: 0x25aeff80  addiu       $t6, $t5, -0x80
    ctx->pc = 0x1a3d84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967168));
    // 0x1a3d88: 0x2daf0080  sltiu       $t7, $t5, 0x80
    ctx->pc = 0x1a3d88u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x1a3d8c: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A3D8Cu;
    {
        const bool branch_taken_0x1a3d8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3D8Cu;
        // 0x1a3d90: 0x2dce0780  sltiu       $t6, $t6, 0x780 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)1920) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3d8c) {
            ctx->pc = 0x1A3DA8u;
            goto label_1a3da8;
        }
    }
    ctx->pc = 0x1A3D94u;
    // 0x1a3d94: 0xa20d0000  sb          $t5, 0x0($s0)
    ctx->pc = 0x1a3d94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1a3d98: 0x180882d  daddu       $s1, $t4, $zero
    ctx->pc = 0x1a3d98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d9c: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x1a3d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
label_1a3da0:
    // 0x1a3da0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1A3DA0u;
    {
        const bool branch_taken_0x1a3da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3DA0u;
        // 0x1a3da4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3da0) {
            ctx->pc = 0x1A3D60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3d60;
        }
    }
    ctx->pc = 0x1A3DA8u;
label_1a3da8:
    // 0x1a3da8: 0x264bffff  addiu       $t3, $s2, -0x1
    ctx->pc = 0x1a3da8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1a3dac: 0x18b782a  slt         $t7, $t4, $t3
    ctx->pc = 0x1a3dacu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1a3db0: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A3DB0u;
    {
        const bool branch_taken_0x1a3db0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3DB0u;
        // 0x1a3db4: 0x3c040037  lui         $a0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3db0) {
            ctx->pc = 0x1A3E04u;
            goto label_1a3e04;
        }
    }
    ctx->pc = 0x1A3DB8u;
    // 0x1a3db8: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x1A3DB8u;
    {
        const bool branch_taken_0x1a3db8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3DB8u;
        // 0x1a3dbc: 0xd7982  srl         $t7, $t5, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 13), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3db8) {
            ctx->pc = 0x1A3DF0u;
            goto label_1a3df0;
        }
    }
    ctx->pc = 0x1A3DC0u;
    // 0x1a3dc0: 0x31ae003f  andi        $t6, $t5, 0x3F
    ctx->pc = 0x1a3dc0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)63);
    // 0x1a3dc4: 0x31ef001f  andi        $t7, $t7, 0x1F
    ctx->pc = 0x1a3dc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)31);
    // 0x1a3dc8: 0x35ce0080  ori         $t6, $t6, 0x80
    ctx->pc = 0x1a3dc8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)128);
    // 0x1a3dcc: 0x35ef00c0  ori         $t7, $t7, 0xC0
    ctx->pc = 0x1a3dccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)192);
    // 0x1a3dd0: 0x140582d  daddu       $t3, $t2, $zero
    ctx->pc = 0x1a3dd0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3dd4: 0xa20f0000  sb          $t7, 0x0($s0)
    ctx->pc = 0x1a3dd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1a3dd8: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x1a3dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1a3ddc: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x1a3ddcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1a3de0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a3de0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a3de4: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1A3DE4u;
    {
        const bool branch_taken_0x1a3de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3DE4u;
        // 0x1a3de8: 0xa20e0000  sb          $t6, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3de4) {
            ctx->pc = 0x1A3DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3da0;
        }
    }
    ctx->pc = 0x1A3DECu;
    // 0x1a3dec: 0x0  nop
    ctx->pc = 0x1a3decu;
    // NOP
label_1a3df0:
    // 0x1a3df0: 0x262f0002  addiu       $t7, $s1, 0x2
    ctx->pc = 0x1a3df0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1a3df4: 0x1eb782a  slt         $t7, $t7, $t3
    ctx->pc = 0x1a3df4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1a3df8: 0x15e0000f  bnez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1A3DF8u;
    {
        const bool branch_taken_0x1a3df8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3DF8u;
        // 0x1a3dfc: 0xd7b02  srl         $t7, $t5, 12 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 13), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3df8) {
            ctx->pc = 0x1A3E38u;
            goto label_1a3e38;
        }
    }
    ctx->pc = 0x1A3E00u;
    // 0x1a3e00: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1a3e00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1a3e04:
    // 0x1a3e04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a3e04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e08: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1A3E08u;
    SET_GPR_U32(ctx, 31, 0x1A3E10u);
    ctx->pc = 0x1A3E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3E08u;
    // 0x1a3e0c: 0x2484c318  addiu       $a0, $a0, -0x3CE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1A3E08u, 0x1A3E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3E10u;
label_1a3e10:
    // 0x1a3e10: 0x232782a  slt         $t7, $s1, $s2
    ctx->pc = 0x1a3e10u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1a3e14: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A3E14u;
    {
        const bool branch_taken_0x1a3e14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3e14) {
            ctx->pc = 0x1A3E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3E14u;
            // 0x1a3e18: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3E1Cu;
            goto label_1a3e1c;
        }
    }
    ctx->pc = 0x1A3E1Cu;
label_1a3e1c:
    // 0x1a3e1c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1a3e1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a3e20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3e24: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a3e24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a3e28: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1a3e28u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3e2c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1a3e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1a3e30: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3E30u;
        // 0x1a3e34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3E38u;
label_1a3e38:
    // 0x1a3e38: 0xd7182  srl         $t6, $t5, 6
    ctx->pc = 0x1a3e38u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 13), 6));
    // 0x1a3e3c: 0x35ef00e0  ori         $t7, $t7, 0xE0
    ctx->pc = 0x1a3e3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)224);
    // 0x1a3e40: 0x31ce003f  andi        $t6, $t6, 0x3F
    ctx->pc = 0x1a3e40u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)63);
    // 0x1a3e44: 0xa20f0000  sb          $t7, 0x0($s0)
    ctx->pc = 0x1a3e44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x1a3e48: 0x1c97025  or          $t6, $t6, $t1
    ctx->pc = 0x1a3e48u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 9));
    // 0x1a3e4c: 0x31ad003f  andi        $t5, $t5, 0x3F
    ctx->pc = 0x1a3e4cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)63);
    // 0x1a3e50: 0x140582d  daddu       $t3, $t2, $zero
    ctx->pc = 0x1a3e50u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e54: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a3e54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a3e58: 0x1a96825  or          $t5, $t5, $t1
    ctx->pc = 0x1a3e58u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 9));
    // 0x1a3e5c: 0xa20e0000  sb          $t6, 0x0($s0)
    ctx->pc = 0x1a3e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x1a3e60: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x1a3e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1a3e64: 0x26310003  addiu       $s1, $s1, 0x3
    ctx->pc = 0x1a3e64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x1a3e68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a3e68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a3e6c: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1A3E6Cu;
    {
        const bool branch_taken_0x1a3e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3E6Cu;
        // 0x1a3e70: 0xa20d0000  sb          $t5, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3e6c) {
            ctx->pc = 0x1A3DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3da0;
        }
    }
    ctx->pc = 0x1A3E74u;
    // 0x1a3e74: 0x0  nop
    ctx->pc = 0x1a3e74u;
    // NOP
    ctx->pc = 0x1a3e78u;
}
