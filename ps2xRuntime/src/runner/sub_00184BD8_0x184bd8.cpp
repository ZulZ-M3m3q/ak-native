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

// Function: sub_00184BD8
// Address: 0x184bd8 - 0x185018
void sub_00184BD8_0x184bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184BD8_0x184bd8");
#endif

    switch (ctx->pc) {
        case 0x184c58u: goto label_184c58;
        case 0x184c84u: goto label_184c84;
        case 0x184ca0u: goto label_184ca0;
        case 0x184cbcu: goto label_184cbc;
        case 0x184d38u: goto label_184d38;
        case 0x184d3cu: goto label_184d3c;
        case 0x184d80u: goto label_184d80;
        case 0x184da8u: goto label_184da8;
        case 0x184ddcu: goto label_184ddc;
        case 0x184de4u: goto label_184de4;
        case 0x184e00u: goto label_184e00;
        case 0x184e84u: goto label_184e84;
        case 0x184e9cu: goto label_184e9c;
        case 0x184f04u: goto label_184f04;
        case 0x184f08u: goto label_184f08;
        case 0x184f64u: goto label_184f64;
        case 0x184f80u: goto label_184f80;
        case 0x184fb4u: goto label_184fb4;
        case 0x184fe4u: goto label_184fe4;
        case 0x184fecu: goto label_184fec;
        case 0x184ffcu: goto label_184ffc;
        case 0x185004u: goto label_185004;
        default: break;
    }

    ctx->pc = 0x184bd8u;

    // 0x184bd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x184bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x184bdc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x184bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x184be0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x184be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x184be4: 0x34420026  ori         $v0, $v0, 0x26
    ctx->pc = 0x184be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38);
    // 0x184be8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x184be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x184bec: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x184becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x184bf0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x184bf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184bf4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x184bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x184bf8: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x184bf8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x184bfc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x184bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x184c00: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x184C00u;
    {
        const bool branch_taken_0x184c00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x184C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184C00u;
        // 0x184c04: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184c00) {
            ctx->pc = 0x184C84u;
            goto label_184c84;
        }
    }
    ctx->pc = 0x184C08u;
    // 0x184c08: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x184c08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x184c0c: 0x2e4f0040  sltiu       $t7, $s2, 0x40
    ctx->pc = 0x184c0cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x184c10: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x184C10u;
    {
        const bool branch_taken_0x184c10 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x184C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184C10u;
        // 0x184c14: 0x3442001f  ori         $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x184c10) {
            ctx->pc = 0x184C84u;
            goto label_184c84;
        }
    }
    ctx->pc = 0x184C18u;
    // 0x184c18: 0x240d000c  addiu       $t5, $zero, 0xC
    ctx->pc = 0x184c18u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x184c1c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x184c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x184c20: 0x24d6818  mult        $t5, $s2, $t5
    ctx->pc = 0x184c20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x184c24: 0x25efa490  addiu       $t7, $t7, -0x5B70
    ctx->pc = 0x184c24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943888));
    // 0x184c28: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x184c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x184c2c: 0x1af8821  addu        $s1, $t5, $t7
    ctx->pc = 0x184c2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x184c30: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x184c30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x184c34: 0x5c10013  bgez        $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x184C34u;
    {
        const bool branch_taken_0x184c34 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x184C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184C34u;
        // 0x184c38: 0x34420022  ori         $v0, $v0, 0x22 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34);
        ctx->in_delay_slot = false;
        if (branch_taken_0x184c34) {
            ctx->pc = 0x184C84u;
            goto label_184c84;
        }
    }
    ctx->pc = 0x184C3Cu;
    // 0x184c3c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x184c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x184c40: 0x94ae0004  lhu         $t6, 0x4($a1)
    ctx->pc = 0x184c40u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x184c44: 0x240f0a01  addiu       $t7, $zero, 0xA01
    ctx->pc = 0x184c44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2561));
    // 0x184c48: 0x15cf000e  bne         $t6, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x184C48u;
    {
        const bool branch_taken_0x184c48 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x184C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184C48u;
        // 0x184c4c: 0x3442001e  ori         $v0, $v0, 0x1E (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
        ctx->in_delay_slot = false;
        if (branch_taken_0x184c48) {
            ctx->pc = 0x184C84u;
            goto label_184c84;
        }
    }
    ctx->pc = 0x184C50u;
    // 0x184c50: 0xc0615ac  jal         func_1856B0
    ctx->pc = 0x184C50u;
    SET_GPR_U32(ctx, 31, 0x184C58u);
    ctx->pc = 0x184C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184C50u;
    // 0x184c54: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1856B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856B0u, 0x184C50u, 0x184C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184C58u;
label_184c58:
    // 0x184c58: 0x278ea304  addiu       $t6, $gp, -0x5CFC
    ctx->pc = 0x184c58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943492));
    // 0x184c5c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x184c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x184c60: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x184c60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x184c64: 0x1e2782b  sltu        $t7, $t7, $v0
    ctx->pc = 0x184c64u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x184c68: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x184C68u;
    {
        const bool branch_taken_0x184c68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x184C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184C68u;
        // 0x184c6c: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184c68) {
            ctx->pc = 0x184C80u;
            goto label_184c80;
        }
    }
    ctx->pc = 0x184C70u;
    // 0x184c70: 0x8f8fa300  lw          $t7, -0x5D00($gp)
    ctx->pc = 0x184c70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943488)));
    // 0x184c74: 0x26f782b  sltu        $t7, $s3, $t7
    ctx->pc = 0x184c74u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x184c78: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x184C78u;
    {
        const bool branch_taken_0x184c78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x184c78) {
            ctx->pc = 0x184C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184C78u;
            // 0x184c7c: 0x960f0006  lhu         $t7, 0x6($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x184CA0u;
            goto label_184ca0;
        }
    }
    ctx->pc = 0x184C80u;
label_184c80:
    // 0x184c80: 0x34420021  ori         $v0, $v0, 0x21
    ctx->pc = 0x184c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33);
label_184c84:
    // 0x184c84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x184c84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184c88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x184c88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x184c8c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x184c8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184c90: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x184c90u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x184c94: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x184c94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x184c98: 0x3e00008  jr          $ra
    ctx->pc = 0x184C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184C98u;
        // 0x184c9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184C98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184CA0u;
label_184ca0:
    // 0x184ca0: 0x260c0010  addiu       $t4, $s0, 0x10
    ctx->pc = 0x184ca0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x184ca4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x184ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x184ca8: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x184ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x184cac: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x184cacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
    // 0x184cb0: 0x960f0008  lhu         $t7, 0x8($s0)
    ctx->pc = 0x184cb0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x184cb4: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x184CB4u;
    {
        const bool branch_taken_0x184cb4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x184CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184CB4u;
        // 0x184cb8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184cb4) {
            ctx->pc = 0x184CE0u;
            goto label_184ce0;
        }
    }
    ctx->pc = 0x184CBCu;
label_184cbc:
    // 0x184cbc: 0x8d8e003c  lw          $t6, 0x3C($t4)
    ctx->pc = 0x184cbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 60)));
    // 0x184cc0: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x184cc0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x184cc4: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x184cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x184cc8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x184cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x184ccc: 0xad8f0034  sw          $t7, 0x34($t4)
    ctx->pc = 0x184cccu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 52), GPR_U32(ctx, 15));
    // 0x184cd0: 0x960e0008  lhu         $t6, 0x8($s0)
    ctx->pc = 0x184cd0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x184cd4: 0x16e702a  slt         $t6, $t3, $t6
    ctx->pc = 0x184cd4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x184cd8: 0x15c0fff8  bnez        $t6, . + 4 + (-0x8 << 2)
    ctx->pc = 0x184CD8u;
    {
        const bool branch_taken_0x184cd8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x184CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184CD8u;
        // 0x184cdc: 0x258c0050  addiu       $t4, $t4, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184cd8) {
            ctx->pc = 0x184CBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184cbc;
        }
    }
    ctx->pc = 0x184CE0u;
label_184ce0:
    // 0x184ce0: 0x240c0014  addiu       $t4, $zero, 0x14
    ctx->pc = 0x184ce0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x184ce4: 0x8f8d9af0  lw          $t5, -0x6510($gp)
    ctx->pc = 0x184ce4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941424)));
    // 0x184ce8: 0x24c7018  mult        $t6, $s2, $t4
    ctx->pc = 0x184ce8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x184cec: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x184cecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x184cf0: 0x25e9a810  addiu       $t1, $t7, -0x57F0
    ctx->pc = 0x184cf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944784));
    // 0x184cf4: 0x1c95821  addu        $t3, $t6, $t1
    ctx->pc = 0x184cf4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
    // 0x184cf8: 0xad730000  sw          $s3, 0x0($t3)
    ctx->pc = 0x184cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 19));
    // 0x184cfc: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x184cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x184d00: 0x5a0003f  bltz        $t5, . + 4 + (0x3F << 2)
    ctx->pc = 0x184D00u;
    {
        const bool branch_taken_0x184d00 = (GPR_S64(ctx, 13) < 0);
        ctx->pc = 0x184D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184D00u;
        // 0x184d04: 0xad6f0004  sw          $t7, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184d00) {
            ctx->pc = 0x184E00u;
            goto label_184e00;
        }
    }
    ctx->pc = 0x184D08u;
    // 0x184d08: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x184d08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x184d0c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x184d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x184d10: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x184d10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x184d14: 0x25e8a490  addiu       $t0, $t7, -0x5B70
    ctx->pc = 0x184d14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943888));
    // 0x184d18: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x184d18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x184d1c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x184d1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x184d20: 0x26f782b  sltu        $t7, $s3, $t7
    ctx->pc = 0x184d20u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x184d24: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x184D24u;
    {
        const bool branch_taken_0x184d24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x184D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184D24u;
        // 0x184d28: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184d24) {
            ctx->pc = 0x184D80u;
            goto label_184d80;
        }
    }
    ctx->pc = 0x184D2Cu;
    // 0x184d2c: 0xad6d0010  sw          $t5, 0x10($t3)
    ctx->pc = 0x184d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 13));
    // 0x184d30: 0xad6f000c  sw          $t7, 0xC($t3)
    ctx->pc = 0x184d30u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 15));
    // 0x184d34: 0xaf929af0  sw          $s2, -0x6510($gp)
    ctx->pc = 0x184d34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941424), GPR_U32(ctx, 18));
label_184d38:
    // 0x184d38: 0x8d6e000c  lw          $t6, 0xC($t3)
    ctx->pc = 0x184d38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
label_184d3c:
    // 0x184d3c: 0x5c00006  bltz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x184D3Cu;
    {
        const bool branch_taken_0x184d3c = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x184D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184D3Cu;
        // 0x184d40: 0x240f0014  addiu       $t7, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184d3c) {
            ctx->pc = 0x184D58u;
            goto label_184d58;
        }
    }
    ctx->pc = 0x184D44u;
    // 0x184d44: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x184d44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x184d48: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x184d48u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x184d4c: 0x25cea810  addiu       $t6, $t6, -0x57F0
    ctx->pc = 0x184d4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944784));
    // 0x184d50: 0x1ee6821  addu        $t5, $t7, $t6
    ctx->pc = 0x184d50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x184d54: 0xadb20010  sw          $s2, 0x10($t5)
    ctx->pc = 0x184d54u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 18));
label_184d58:
    // 0x184d58: 0x8d6e0010  lw          $t6, 0x10($t3)
    ctx->pc = 0x184d58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x184d5c: 0x5c00006  bltz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x184D5Cu;
    {
        const bool branch_taken_0x184d5c = (GPR_S64(ctx, 14) < 0);
        ctx->pc = 0x184D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184D5Cu;
        // 0x184d60: 0x240f0014  addiu       $t7, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184d5c) {
            ctx->pc = 0x184D78u;
            goto label_184d78;
        }
    }
    ctx->pc = 0x184D64u;
    // 0x184d64: 0x1cf7818  mult        $t7, $t6, $t7
    ctx->pc = 0x184d64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x184d68: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x184d68u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x184d6c: 0x25cea810  addiu       $t6, $t6, -0x57F0
    ctx->pc = 0x184d6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944784));
    // 0x184d70: 0x1ee6821  addu        $t5, $t7, $t6
    ctx->pc = 0x184d70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x184d74: 0xadb2000c  sw          $s2, 0xC($t5)
    ctx->pc = 0x184d74u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 18));
label_184d78:
    // 0x184d78: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x184D78u;
    {
        const bool branch_taken_0x184d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184D78u;
        // 0x184d7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184d78) {
            ctx->pc = 0x184C84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184c84;
        }
    }
    ctx->pc = 0x184D80u;
label_184d80:
    // 0x184d80: 0x1ac7818  mult        $t7, $t5, $t4
    ctx->pc = 0x184d80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x184d84: 0x1a0502d  daddu       $t2, $t5, $zero
    ctx->pc = 0x184d84u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184d88: 0x1e96821  addu        $t5, $t7, $t1
    ctx->pc = 0x184d88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x184d8c: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x184d8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x184d90: 0x5e00010  bltz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x184D90u;
    {
        const bool branch_taken_0x184d90 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x184D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184D90u;
        // 0x184d94: 0x1e0602d  daddu       $t4, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184d90) {
            ctx->pc = 0x184DD4u;
            goto label_184dd4;
        }
    }
    ctx->pc = 0x184D98u;
    // 0x184d98: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x184d98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184d9c: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x184d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184da0: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x184da0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x184da4: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x184da4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_184da8:
    // 0x184da8: 0x1897818  mult        $t7, $t4, $t1
    ctx->pc = 0x184da8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x184dac: 0x1e77821  addu        $t7, $t7, $a3
    ctx->pc = 0x184dacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
    // 0x184db0: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x184db0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x184db4: 0x26e702b  sltu        $t6, $s3, $t6
    ctx->pc = 0x184db4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x184db8: 0x15c0000a  bnez        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x184DB8u;
    {
        const bool branch_taken_0x184db8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x184DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184DB8u;
        // 0x184dbc: 0x1887818  mult        $t7, $t4, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x184db8) {
            ctx->pc = 0x184DE4u;
            goto label_184de4;
        }
    }
    ctx->pc = 0x184DC0u;
    // 0x184dc0: 0x180502d  daddu       $t2, $t4, $zero
    ctx->pc = 0x184dc0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184dc4: 0x1e66821  addu        $t5, $t7, $a2
    ctx->pc = 0x184dc4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x184dc8: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x184dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x184dcc: 0x5e1fff6  bgez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x184DCCu;
    {
        const bool branch_taken_0x184dcc = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x184DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184DCCu;
        // 0x184dd0: 0x1e0602d  daddu       $t4, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184dcc) {
            ctx->pc = 0x184DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184da8;
        }
    }
    ctx->pc = 0x184DD4u;
label_184dd4:
    // 0x184dd4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x184dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x184dd8: 0xad6a000c  sw          $t2, 0xC($t3)
    ctx->pc = 0x184dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 10));
label_184ddc:
    // 0x184ddc: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x184DDCu;
    {
        const bool branch_taken_0x184ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184DDCu;
        // 0x184de0: 0xad6f0010  sw          $t7, 0x10($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184ddc) {
            ctx->pc = 0x184D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184d38;
        }
    }
    ctx->pc = 0x184DE4u;
label_184de4:
    // 0x184de4: 0xad6c0010  sw          $t4, 0x10($t3)
    ctx->pc = 0x184de4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 12));
    // 0x184de8: 0xad6a000c  sw          $t2, 0xC($t3)
    ctx->pc = 0x184de8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 10));
    // 0x184dec: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x184decu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x184df0: 0x5e3ffd2  bgezl       $t7, . + 4 + (-0x2E << 2)
    ctx->pc = 0x184DF0u;
    {
        const bool branch_taken_0x184df0 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x184df0) {
            ctx->pc = 0x184DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184DF0u;
            // 0x184df4: 0x8d6e000c  lw          $t6, 0xC($t3) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x184D3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184d3c;
        }
    }
    ctx->pc = 0x184DF8u;
    // 0x184df8: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x184DF8u;
    {
        const bool branch_taken_0x184df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184DF8u;
        // 0x184dfc: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184df8) {
            ctx->pc = 0x184DDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184ddc;
        }
    }
    ctx->pc = 0x184E00u;
label_184e00:
    // 0x184e00: 0xaf929af0  sw          $s2, -0x6510($gp)
    ctx->pc = 0x184e00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941424), GPR_U32(ctx, 18));
    // 0x184e04: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x184e04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x184e08: 0xad6f0010  sw          $t7, 0x10($t3)
    ctx->pc = 0x184e08u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 15));
    // 0x184e0c: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x184E0Cu;
    {
        const bool branch_taken_0x184e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184E0Cu;
        // 0x184e10: 0xad6f000c  sw          $t7, 0xC($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184e0c) {
            ctx->pc = 0x184D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184d38;
        }
    }
    ctx->pc = 0x184E14u;
    // 0x184e14: 0x0  nop
    ctx->pc = 0x184e14u;
    // NOP
    // 0x184e18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x184e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x184e1c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x184e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x184e20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x184e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x184e24: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x184e24u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184e28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x184e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x184e2c: 0x3442001f  ori         $v0, $v0, 0x1F
    ctx->pc = 0x184e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
    // 0x184e30: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x184e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x184e34: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x184e34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x184e38: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x184e38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184e3c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x184e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x184e40: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x184e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x184e44: 0x2e0f0040  sltiu       $t7, $s0, 0x40
    ctx->pc = 0x184e44u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x184e48: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x184E48u;
    {
        const bool branch_taken_0x184e48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x184E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184E48u;
        // 0x184e4c: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184e48) {
            ctx->pc = 0x184E84u;
            goto label_184e84;
        }
    }
    ctx->pc = 0x184E50u;
    // 0x184e50: 0x240c0014  addiu       $t4, $zero, 0x14
    ctx->pc = 0x184e50u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x184e54: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x184e54u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x184e58: 0x20c7818  mult        $t7, $s0, $t4
    ctx->pc = 0x184e58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x184e5c: 0x25caa810  addiu       $t2, $t6, -0x57F0
    ctx->pc = 0x184e5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944784));
    // 0x184e60: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x184e60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x184e64: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x184e64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x184e68: 0x5c10005  bgez        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x184E68u;
    {
        const bool branch_taken_0x184e68 = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x184E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184E68u;
        // 0x184e6c: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184e68) {
            ctx->pc = 0x184E80u;
            goto label_184e80;
        }
    }
    ctx->pc = 0x184E70u;
    // 0x184e70: 0x8f8d9af0  lw          $t5, -0x6510($gp)
    ctx->pc = 0x184e70u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941424)));
    // 0x184e74: 0x15b00009  bne         $t5, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x184E74u;
    {
        const bool branch_taken_0x184e74 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 16));
        ctx->pc = 0x184E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184E74u;
        // 0x184e78: 0x8f87a300  lw          $a3, -0x5D00($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184e74) {
            ctx->pc = 0x184E9Cu;
            goto label_184e9c;
        }
    }
    ctx->pc = 0x184E7Cu;
    // 0x184e7c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x184e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_184e80:
    // 0x184e80: 0x34420022  ori         $v0, $v0, 0x22
    ctx->pc = 0x184e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34);
label_184e84:
    // 0x184e84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x184e84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184e88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x184e88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x184e8c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x184e8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184e90: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x184e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x184e94: 0x3e00008  jr          $ra
    ctx->pc = 0x184E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184E94u;
        // 0x184e98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184E9Cu;
label_184e9c:
    // 0x184e9c: 0x278ea304  addiu       $t6, $gp, -0x5CFC
    ctx->pc = 0x184e9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943492));
    // 0x184ea0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x184ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x184ea4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x184ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x184ea8: 0x1e77823  subu        $t7, $t7, $a3
    ctx->pc = 0x184ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
    // 0x184eac: 0x1f1782b  sltu        $t7, $t7, $s1
    ctx->pc = 0x184eacu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x184eb0: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x184EB0u;
    {
        const bool branch_taken_0x184eb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x184EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184EB0u;
        // 0x184eb4: 0x34420021  ori         $v0, $v0, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33);
        ctx->in_delay_slot = false;
        if (branch_taken_0x184eb0) {
            ctx->pc = 0x184E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184e84;
        }
    }
    ctx->pc = 0x184EB8u;
    // 0x184eb8: 0x5a00050  bltz        $t5, . + 4 + (0x50 << 2)
    ctx->pc = 0x184EB8u;
    {
        const bool branch_taken_0x184eb8 = (GPR_S64(ctx, 13) < 0);
        ctx->pc = 0x184EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184EB8u;
        // 0x184ebc: 0x240f000c  addiu       $t7, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184eb8) {
            ctx->pc = 0x184FFCu;
            goto label_184ffc;
        }
    }
    ctx->pc = 0x184EC0u;
    // 0x184ec0: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x184ec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184ec4: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x184ec4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x184ec8: 0x71ac6818  mult1       $t5, $t5, $t4
    ctx->pc = 0x184ec8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 12); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x184ecc: 0x3c0c0041  lui         $t4, 0x41
    ctx->pc = 0x184eccu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65 << 16));
    // 0x184ed0: 0x1aa5821  addu        $t3, $t5, $t2
    ctx->pc = 0x184ed0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x184ed4: 0x2584a490  addiu       $a0, $t4, -0x5B70
    ctx->pc = 0x184ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294943888));
    // 0x184ed8: 0x8d6d0004  lw          $t5, 0x4($t3)
    ctx->pc = 0x184ed8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x184edc: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x184edcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x184ee0: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x184ee0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x184ee4: 0x1c77823  subu        $t7, $t6, $a3
    ctx->pc = 0x184ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x184ee8: 0x1f1782b  sltu        $t7, $t7, $s1
    ctx->pc = 0x184ee8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x184eec: 0x15e0001d  bnez        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x184EECu;
    {
        const bool branch_taken_0x184eec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x184EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184EECu;
        // 0x184ef0: 0x1cd4021  addu        $t0, $t6, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184eec) {
            ctx->pc = 0x184F64u;
            goto label_184f64;
        }
    }
    ctx->pc = 0x184EF4u;
    // 0x184ef4: 0xaf909af0  sw          $s0, -0x6510($gp)
    ctx->pc = 0x184ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941424), GPR_U32(ctx, 16));
    // 0x184ef8: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x184ef8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184efc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x184efcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184f00: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x184f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_184f04:
    // 0x184f04: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x184f04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_184f08:
    // 0x184f08: 0x240a0014  addiu       $t2, $zero, 0x14
    ctx->pc = 0x184f08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x184f0c: 0x20e7018  mult        $t6, $s0, $t6
    ctx->pc = 0x184f0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x184f10: 0x720a6818  mult1       $t5, $s0, $t2
    ctx->pc = 0x184f10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 10); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x184f14: 0x258ca490  addiu       $t4, $t4, -0x5B70
    ctx->pc = 0x184f14u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294943888));
    // 0x184f18: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x184f18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x184f1c: 0x25eba810  addiu       $t3, $t7, -0x57F0
    ctx->pc = 0x184f1cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944784));
    // 0x184f20: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x184f20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x184f24: 0x1ab6821  addu        $t5, $t5, $t3
    ctx->pc = 0x184f24u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x184f28: 0xadc90004  sw          $t1, 0x4($t6)
    ctx->pc = 0x184f28u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 9));
    // 0x184f2c: 0xada90000  sw          $t1, 0x0($t5)
    ctx->pc = 0x184f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 9));
    // 0x184f30: 0xadb10004  sw          $s1, 0x4($t5)
    ctx->pc = 0x184f30u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 17));
    // 0x184f34: 0xadb20010  sw          $s2, 0x10($t5)
    ctx->pc = 0x184f34u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 18));
    // 0x184f38: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x184F38u;
    {
        const bool branch_taken_0x184f38 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x184F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184F38u;
        // 0x184f3c: 0xada5000c  sw          $a1, 0xC($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184f38) {
            ctx->pc = 0x184F4Cu;
            goto label_184f4c;
        }
    }
    ctx->pc = 0x184F40u;
    // 0x184f40: 0xaa7818  mult        $t7, $a1, $t2
    ctx->pc = 0x184f40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x184f44: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x184f44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x184f48: 0xadf00010  sw          $s0, 0x10($t7)
    ctx->pc = 0x184f48u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 16));
label_184f4c:
    // 0x184f4c: 0x6400003  bltz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x184F4Cu;
    {
        const bool branch_taken_0x184f4c = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x184F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184F4Cu;
        // 0x184f50: 0x24a7818  mult        $t7, $s2, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x184f4c) {
            ctx->pc = 0x184F5Cu;
            goto label_184f5c;
        }
    }
    ctx->pc = 0x184F54u;
    // 0x184f54: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x184f54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x184f58: 0xadf0000c  sw          $s0, 0xC($t7)
    ctx->pc = 0x184f58u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 16));
label_184f5c:
    // 0x184f5c: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x184F5Cu;
    {
        const bool branch_taken_0x184f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184F5Cu;
        // 0x184f60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184f5c) {
            ctx->pc = 0x184E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184e84;
        }
    }
    ctx->pc = 0x184F64u;
label_184f64:
    // 0x184f64: 0x8d6d0010  lw          $t5, 0x10($t3)
    ctx->pc = 0x184f64u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x184f68: 0x5a00012  bltz        $t5, . + 4 + (0x12 << 2)
    ctx->pc = 0x184F68u;
    {
        const bool branch_taken_0x184f68 = (GPR_S64(ctx, 13) < 0);
        if (branch_taken_0x184f68) {
            ctx->pc = 0x184FB4u;
            goto label_184fb4;
        }
    }
    ctx->pc = 0x184F70u;
    // 0x184f70: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x184f70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184f74: 0x140182d  daddu       $v1, $t2, $zero
    ctx->pc = 0x184f74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184f78: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x184f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x184f7c: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x184f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_184f80:
    // 0x184f80: 0x1a47818  mult        $t7, $t5, $a0
    ctx->pc = 0x184f80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x184f84: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x184f84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x184f88: 0x8dea0004  lw          $t2, 0x4($t7)
    ctx->pc = 0x184f88u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x184f8c: 0x1487023  subu        $t6, $t2, $t0
    ctx->pc = 0x184f8cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x184f90: 0x1d1702b  sltu        $t6, $t6, $s1
    ctx->pc = 0x184f90u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x184f94: 0x11c00015  beqz        $t6, . + 4 + (0x15 << 2)
    ctx->pc = 0x184F94u;
    {
        const bool branch_taken_0x184f94 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x184F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184F94u;
        // 0x184f98: 0x1a77818  mult        $t7, $t5, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x184f94) {
            ctx->pc = 0x184FECu;
            goto label_184fec;
        }
    }
    ctx->pc = 0x184F9Cu;
    // 0x184f9c: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x184f9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184fa0: 0x1e35821  addu        $t3, $t7, $v1
    ctx->pc = 0x184fa0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 3)));
    // 0x184fa4: 0x8d6e0004  lw          $t6, 0x4($t3)
    ctx->pc = 0x184fa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x184fa8: 0x8d6d0010  lw          $t5, 0x10($t3)
    ctx->pc = 0x184fa8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x184fac: 0x5a1fff4  bgez        $t5, . + 4 + (-0xC << 2)
    ctx->pc = 0x184FACu;
    {
        const bool branch_taken_0x184fac = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x184FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184FACu;
        // 0x184fb0: 0x14e4021  addu        $t0, $t2, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184fac) {
            ctx->pc = 0x184F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184f80;
        }
    }
    ctx->pc = 0x184FB4u;
label_184fb4:
    // 0x184fb4: 0x1520ffd4  bnez        $t1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x184FB4u;
    {
        const bool branch_taken_0x184fb4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x184FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184FB4u;
        // 0x184fb8: 0x240e000c  addiu       $t6, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184fb4) {
            ctx->pc = 0x184F08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184f08;
        }
    }
    ctx->pc = 0x184FBCu;
    // 0x184fbc: 0x278ea304  addiu       $t6, $gp, -0x5CFC
    ctx->pc = 0x184fbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943492));
    // 0x184fc0: 0x1116821  addu        $t5, $t0, $s1
    ctx->pc = 0x184fc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 17)));
    // 0x184fc4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x184fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x184fc8: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x184fc8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x184fcc: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x184FCCu;
    {
        const bool branch_taken_0x184fcc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x184fcc) {
            ctx->pc = 0x184FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184FCCu;
            // 0x184fd0: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x184FE4u;
            goto label_184fe4;
        }
    }
    ctx->pc = 0x184FD4u;
    // 0x184fd4: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x184fd4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184fd8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x184fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184fdc: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x184FDCu;
    {
        const bool branch_taken_0x184fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184FDCu;
        // 0x184fe0: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184fdc) {
            ctx->pc = 0x184F04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184f04;
        }
    }
    ctx->pc = 0x184FE4u;
label_184fe4:
    // 0x184fe4: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x184FE4u;
    {
        const bool branch_taken_0x184fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184FE4u;
        // 0x184fe8: 0x34420021  ori         $v0, $v0, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33);
        ctx->in_delay_slot = false;
        if (branch_taken_0x184fe4) {
            ctx->pc = 0x184E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184e84;
        }
    }
    ctx->pc = 0x184FECu;
label_184fec:
    // 0x184fec: 0x1a0902d  daddu       $s2, $t5, $zero
    ctx->pc = 0x184fecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184ff0: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x184ff0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x184ff4: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x184FF4u;
    {
        const bool branch_taken_0x184ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184FF4u;
        // 0x184ff8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184ff4) {
            ctx->pc = 0x184FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184fb4;
        }
    }
    ctx->pc = 0x184FFCu;
label_184ffc:
    // 0x184ffc: 0xc0612c4  jal         func_184B10
    ctx->pc = 0x184FFCu;
    SET_GPR_U32(ctx, 31, 0x185004u);
    ctx->pc = 0x185000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184FFCu;
    // 0x185000: 0xaf909af0  sw          $s0, -0x6510($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941424), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184B10u, 0x184FFCu, 0x185004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185004u;
label_185004:
    // 0x185004: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x185004u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185008: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x185008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18500c: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x18500Cu;
    {
        const bool branch_taken_0x18500c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18500Cu;
        // 0x185010: 0x3c0c0041  lui         $t4, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18500c) {
            ctx->pc = 0x184F04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_184f04;
        }
    }
    ctx->pc = 0x185014u;
    // 0x185014: 0x0  nop
    ctx->pc = 0x185014u;
    // NOP
    ctx->pc = 0x185018u;
}
