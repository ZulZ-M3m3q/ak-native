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

// Function: sub_00217C88
// Address: 0x217c88 - 0x217d90
void sub_00217C88_0x217c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217C88_0x217c88");
#endif

    switch (ctx->pc) {
        case 0x217cc8u: goto label_217cc8;
        case 0x217cd0u: goto label_217cd0;
        case 0x217cd8u: goto label_217cd8;
        case 0x217cecu: goto label_217cec;
        case 0x217d04u: goto label_217d04;
        case 0x217d18u: goto label_217d18;
        case 0x217d2cu: goto label_217d2c;
        case 0x217d44u: goto label_217d44;
        default: break;
    }

    ctx->pc = 0x217c88u;

    // 0x217c88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x217c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x217c8c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x217c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217c90: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x217c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x217c94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x217c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x217c98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x217c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x217c9c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x217c9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217ca0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x217ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x217ca4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x217ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x217ca8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x217ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x217cac: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x217cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x217cb0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x217cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x217cb4: 0x8c84003c  lw          $a0, 0x3C($a0)
    ctx->pc = 0x217cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x217cb8: 0x108f0005  beq         $a0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x217CB8u;
    {
        const bool branch_taken_0x217cb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x217CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217CB8u;
        // 0x217cbc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217cb8) {
            ctx->pc = 0x217CD0u;
            goto label_217cd0;
        }
    }
    ctx->pc = 0x217CC0u;
    // 0x217cc0: 0xc065a76  jal         func_1969D8
    ctx->pc = 0x217CC0u;
    SET_GPR_U32(ctx, 31, 0x217CC8u);
    ctx->pc = 0x1969D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969D8u, 0x217CC0u, 0x217CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217CC8u;
label_217cc8:
    // 0x217cc8: 0xc043f64  jal         func_10FD90
    ctx->pc = 0x217CC8u;
    SET_GPR_U32(ctx, 31, 0x217CD0u);
    ctx->pc = 0x217CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217CC8u;
    // 0x217ccc: 0x8ea4003c  lw          $a0, 0x3C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD90u, 0x217CC8u, 0x217CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217CD0u;
label_217cd0:
    // 0x217cd0: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x217cd0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217cd4: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x217cd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_217cd8:
    // 0x217cd8: 0x8e440040  lw          $a0, 0x40($s2)
    ctx->pc = 0x217cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x217cdc: 0x50960005  beql        $a0, $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x217CDCu;
    {
        const bool branch_taken_0x217cdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 22));
        if (branch_taken_0x217cdc) {
            ctx->pc = 0x217CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217CDCu;
            // 0x217ce0: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217CF4u;
            goto label_217cf4;
        }
    }
    ctx->pc = 0x217CE4u;
    // 0x217ce4: 0xc04340e  jal         func_10D038
    ctx->pc = 0x217CE4u;
    SET_GPR_U32(ctx, 31, 0x217CECu);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x217CE4u, 0x217CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217CECu;
label_217cec:
    // 0x217cec: 0xae560040  sw          $s6, 0x40($s2)
    ctx->pc = 0x217cecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 22));
    // 0x217cf0: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x217cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_217cf4:
    // 0x217cf4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217CF4u;
    {
        const bool branch_taken_0x217cf4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x217CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217CF4u;
        // 0x217cf8: 0x147900  sll         $t7, $s4, 4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217cf4) {
            ctx->pc = 0x217D0Cu;
            goto label_217d0c;
        }
    }
    ctx->pc = 0x217CFCu;
    // 0x217cfc: 0xc0598dc  jal         func_166370
    ctx->pc = 0x217CFCu;
    SET_GPR_U32(ctx, 31, 0x217D04u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x217CFCu, 0x217D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D04u;
label_217d04:
    // 0x217d04: 0xae400044  sw          $zero, 0x44($s2)
    ctx->pc = 0x217d04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
    // 0x217d08: 0x147900  sll         $t7, $s4, 4
    ctx->pc = 0x217d08u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
label_217d0c:
    // 0x217d0c: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x217d0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217d10: 0x2af8021  addu        $s0, $s5, $t7
    ctx->pc = 0x217d10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 15)));
    // 0x217d14: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x217d14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217d18:
    // 0x217d18: 0x8e0f0050  lw          $t7, 0x50($s0)
    ctx->pc = 0x217d18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x217d1c: 0x11f30004  beq         $t7, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x217D1Cu;
    {
        const bool branch_taken_0x217d1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 19));
        ctx->pc = 0x217D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217D1Cu;
        // 0x217d20: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217d1c) {
            ctx->pc = 0x217D30u;
            goto label_217d30;
        }
    }
    ctx->pc = 0x217D24u;
    // 0x217d24: 0xc04340e  jal         func_10D038
    ctx->pc = 0x217D24u;
    SET_GPR_U32(ctx, 31, 0x217D2Cu);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x217D24u, 0x217D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D2Cu;
label_217d2c:
    // 0x217d2c: 0xae130050  sw          $s3, 0x50($s0)
    ctx->pc = 0x217d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 19));
label_217d30:
    // 0x217d30: 0x8e0f0054  lw          $t7, 0x54($s0)
    ctx->pc = 0x217d30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x217d34: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x217D34u;
    {
        const bool branch_taken_0x217d34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x217D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217D34u;
        // 0x217d38: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217d34) {
            ctx->pc = 0x217D48u;
            goto label_217d48;
        }
    }
    ctx->pc = 0x217D3Cu;
    // 0x217d3c: 0xc0598dc  jal         func_166370
    ctx->pc = 0x217D3Cu;
    SET_GPR_U32(ctx, 31, 0x217D44u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x217D3Cu, 0x217D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D44u;
label_217d44:
    // 0x217d44: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x217d44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
label_217d48:
    // 0x217d48: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x217d48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x217d4c: 0x621fff2  bgez        $s1, . + 4 + (-0xE << 2)
    ctx->pc = 0x217D4Cu;
    {
        const bool branch_taken_0x217d4c = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x217D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217D4Cu;
        // 0x217d50: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217d4c) {
            ctx->pc = 0x217D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217d18;
        }
    }
    ctx->pc = 0x217D54u;
    // 0x217d54: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x217d54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x217d58: 0x2a8f0002  slti        $t7, $s4, 0x2
    ctx->pc = 0x217d58u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x217d5c: 0x15e0ffde  bnez        $t7, . + 4 + (-0x22 << 2)
    ctx->pc = 0x217D5Cu;
    {
        const bool branch_taken_0x217d5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x217D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217D5Cu;
        // 0x217d60: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217d5c) {
            ctx->pc = 0x217CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217cd8;
        }
    }
    ctx->pc = 0x217D64u;
    // 0x217d64: 0x26a40084  addiu       $a0, $s5, 0x84
    ctx->pc = 0x217d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 132));
    // 0x217d68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x217d68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217d6c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x217d6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x217d70: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x217d70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x217d74: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x217d74u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x217d78: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x217d78u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217d7c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x217d7cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x217d80: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x217d80u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x217d84: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x217d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x217d88: 0x804c5c2  j           func_131708
    ctx->pc = 0x217D88u;
    ctx->pc = 0x217D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217D88u;
    // 0x217d8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131708u, 0x217D88u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x217D90u;
}
