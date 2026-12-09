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

// Function: sub_00100C40
// Address: 0x100c40 - 0x100cf8
void sub_00100C40_0x100c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100C40_0x100c40");
#endif

    switch (ctx->pc) {
        case 0x100c5cu: goto label_100c5c;
        case 0x100c70u: goto label_100c70;
        case 0x100c98u: goto label_100c98;
        case 0x100cacu: goto label_100cac;
        case 0x100cd4u: goto label_100cd4;
        case 0x100cdcu: goto label_100cdc;
        default: break;
    }

    ctx->pc = 0x100c40u;

    // 0x100c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x100c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x100c44: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x100c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x100c48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x100c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x100c4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x100c4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100c50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x100c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x100c54: 0xc041c66  jal         func_107198
    ctx->pc = 0x100C54u;
    SET_GPR_U32(ctx, 31, 0x100C5Cu);
    ctx->pc = 0x100C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100C54u;
    // 0x100c58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x100C54u, 0x100C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100C5Cu;
label_100c5c:
    // 0x100c5c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x100c5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x100c60: 0x25ef9bb0  addiu       $t7, $t7, -0x6450
    ctx->pc = 0x100c60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941616));
    // 0x100c64: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x100c64u;
    { uint32_t bits = FAST_READ32(0x379BB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x100c68: 0xc059536  jal         func_1654D8
    ctx->pc = 0x100C68u;
    SET_GPR_U32(ctx, 31, 0x100C70u);
    ctx->pc = 0x100C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100C68u;
    // 0x100c6c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1654D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1654D8u, 0x100C68u, 0x100C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100C70u;
label_100c70:
    // 0x100c70: 0x8e2e0030  lw          $t6, 0x30($s1)
    ctx->pc = 0x100c70u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x100c74: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x100c74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x100c78: 0x11cf000c  beq         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x100C78u;
    {
        const bool branch_taken_0x100c78 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x100C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100C78u;
        // 0x100c7c: 0x29cf0002  slti        $t7, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x100c78) {
            ctx->pc = 0x100CACu;
            goto label_100cac;
        }
    }
    ctx->pc = 0x100C80u;
    // 0x100c80: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x100C80u;
    {
        const bool branch_taken_0x100c80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x100C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100C80u;
        // 0x100c84: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100c80) {
            ctx->pc = 0x100C98u;
            goto label_100c98;
        }
    }
    ctx->pc = 0x100C88u;
    // 0x100c88: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x100c88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x100c8c: 0x51cf0002  beql        $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x100C8Cu;
    {
        const bool branch_taken_0x100c8c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x100c8c) {
            ctx->pc = 0x100C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x100C8Cu;
            // 0x100c90: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x100C98u;
            goto label_100c98;
        }
    }
    ctx->pc = 0x100C94u;
    // 0x100c94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x100c94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_100c98:
    // 0x100c98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x100c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100c9c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x100c9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x100ca0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x100ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x100ca4: 0x8041c66  j           func_107198
    ctx->pc = 0x100CA4u;
    ctx->pc = 0x100CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100CA4u;
    // 0x100ca8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    sub_00107198_0x107198(rdram, ctx, runtime); return;
    ctx->pc = 0x100CACu;
label_100cac:
    // 0x100cac: 0x3c0e0028  lui         $t6, 0x28
    ctx->pc = 0x100cacu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)40 << 16));
    // 0x100cb0: 0x8dcf7a4c  lw          $t7, 0x7A4C($t6)
    ctx->pc = 0x100cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x287A4Cu));
    // 0x100cb4: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x100cb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x100cb8: 0x11e0fff7  beqz        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x100CB8u;
    {
        const bool branch_taken_0x100cb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x100CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100CB8u;
        // 0x100cbc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100cb8) {
            ctx->pc = 0x100C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100c98;
        }
    }
    ctx->pc = 0x100CC0u;
    // 0x100cc0: 0x8e30003c  lw          $s0, 0x3C($s1)
    ctx->pc = 0x100cc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x100cc4: 0x8e2f0040  lw          $t7, 0x40($s1)
    ctx->pc = 0x100cc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x100cc8: 0x20f782a  slt         $t7, $s0, $t7
    ctx->pc = 0x100cc8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x100ccc: 0x51e0fff2  beql        $t7, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x100CCCu;
    {
        const bool branch_taken_0x100ccc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x100ccc) {
            ctx->pc = 0x100CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x100CCCu;
            // 0x100cd0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x100C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100c98;
        }
    }
    ctx->pc = 0x100CD4u;
label_100cd4:
    // 0x100cd4: 0xc04340e  jal         func_10D038
    ctx->pc = 0x100CD4u;
    SET_GPR_U32(ctx, 31, 0x100CDCu);
    ctx->pc = 0x100CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100CD4u;
    // 0x100cd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x100CD4u, 0x100CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100CDCu;
label_100cdc:
    // 0x100cdc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x100cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x100ce0: 0x8e2f0040  lw          $t7, 0x40($s1)
    ctx->pc = 0x100ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x100ce4: 0x20f782a  slt         $t7, $s0, $t7
    ctx->pc = 0x100ce4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x100ce8: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x100CE8u;
    {
        const bool branch_taken_0x100ce8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x100ce8) {
            ctx->pc = 0x100CD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100cd4;
        }
    }
    ctx->pc = 0x100CF0u;
    // 0x100cf0: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x100CF0u;
    {
        const bool branch_taken_0x100cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x100CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100CF0u;
        // 0x100cf4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100cf0) {
            ctx->pc = 0x100C98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100c98;
        }
    }
    ctx->pc = 0x100CF8u;
}
