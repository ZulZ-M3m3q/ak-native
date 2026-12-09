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

// Function: sub_00183C10
// Address: 0x183c10 - 0x183cd8
void sub_00183C10_0x183c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183C10_0x183c10");
#endif

    switch (ctx->pc) {
        case 0x183c48u: goto label_183c48;
        case 0x183c64u: goto label_183c64;
        case 0x183c74u: goto label_183c74;
        case 0x183c8cu: goto label_183c8c;
        case 0x183c94u: goto label_183c94;
        default: break;
    }

    ctx->pc = 0x183c10u;

    // 0x183c10: 0x240e006c  addiu       $t6, $zero, 0x6C
    ctx->pc = 0x183c10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x183c14: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x183c14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x183c18: 0x8e2018  mult        $a0, $a0, $t6
    ctx->pc = 0x183c18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x183c1c: 0x25ef8ba0  addiu       $t7, $t7, -0x7460
    ctx->pc = 0x183c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294937504));
    // 0x183c20: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x183c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x183c24: 0x908e0026  lbu         $t6, 0x26($a0)
    ctx->pc = 0x183c24u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 38)));
    // 0x183c28: 0x11c00005  beqz        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x183C28u;
    {
        const bool branch_taken_0x183c28 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x183C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183C28u;
        // 0x183c2c: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183c28) {
            ctx->pc = 0x183C40u;
            goto label_183c40;
        }
    }
    ctx->pc = 0x183C30u;
    // 0x183c30: 0x908f0001  lbu         $t7, 0x1($a0)
    ctx->pc = 0x183c30u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x183c34: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x183C34u;
    {
        const bool branch_taken_0x183c34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x183C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183C34u;
        // 0x183c38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183c34) {
            ctx->pc = 0x183C40u;
            goto label_183c40;
        }
    }
    ctx->pc = 0x183C3Cu;
    // 0x183c3c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x183c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_183c40:
    // 0x183c40: 0x3e00008  jr          $ra
    ctx->pc = 0x183C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183C48u;
label_183c48:
    // 0x183c48: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x183c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x183c4c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x183c4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x183c50: 0xffb00080  sd          $s0, 0x80($sp)
    ctx->pc = 0x183c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 16));
    // 0x183c54: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x183c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x183c58: 0xffb10088  sd          $s1, 0x88($sp)
    ctx->pc = 0x183c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 17));
    // 0x183c5c: 0xc06159a  jal         func_185668
    ctx->pc = 0x183C5Cu;
    SET_GPR_U32(ctx, 31, 0x183C64u);
    ctx->pc = 0x183C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183C5Cu;
    // 0x183c60: 0x30b0ffff  andi        $s0, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x185668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185668u, 0x183C5Cu, 0x183C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183C64u;
label_183c64:
    // 0x183c64: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x183c64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x183c68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x183c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183c6c: 0xc0615b0  jal         func_1856C0
    ctx->pc = 0x183C6Cu;
    SET_GPR_U32(ctx, 31, 0x183C74u);
    ctx->pc = 0x183C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183C6Cu;
    // 0x183c70: 0x27a60070  addiu       $a2, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1856C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1856C0u, 0x183C6Cu, 0x183C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183C74u;
label_183c74:
    // 0x183c74: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x183C74u;
    {
        const bool branch_taken_0x183c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x183C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183C74u;
        // 0x183c78: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183c74) {
            ctx->pc = 0x183CBCu;
            goto label_183cbc;
        }
    }
    ctx->pc = 0x183C7Cu;
    // 0x183c7c: 0x8faf0070  lw          $t7, 0x70($sp)
    ctx->pc = 0x183c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x183c80: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x183c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183c84: 0x8df10034  lw          $s1, 0x34($t7)
    ctx->pc = 0x183c84u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
    // 0x183c88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x183c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_183c8c:
    // 0x183c8c: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x183C8Cu;
    SET_GPR_U32(ctx, 31, 0x183C94u);
    ctx->pc = 0x183C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183C8Cu;
    // 0x183c90: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x183C8Cu, 0x183C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183C94u;
label_183c94:
    // 0x183c94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x183c94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x183c98: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x183c98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x183c9c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x183C9Cu;
    {
        const bool branch_taken_0x183c9c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x183CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183C9Cu;
        // 0x183ca0: 0x2a0e0030  slti        $t6, $s0, 0x30 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x183c9c) {
            ctx->pc = 0x183CB0u;
            goto label_183cb0;
        }
    }
    ctx->pc = 0x183CA4u;
    // 0x183ca4: 0x8def0034  lw          $t7, 0x34($t7)
    ctx->pc = 0x183ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
    // 0x183ca8: 0x11f10004  beq         $t7, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x183CA8u;
    {
        const bool branch_taken_0x183ca8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        ctx->pc = 0x183CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183CA8u;
        // 0x183cac: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183ca8) {
            ctx->pc = 0x183CBCu;
            goto label_183cbc;
        }
    }
    ctx->pc = 0x183CB0u;
label_183cb0:
    // 0x183cb0: 0x15c0fff6  bnez        $t6, . + 4 + (-0xA << 2)
    ctx->pc = 0x183CB0u;
    {
        const bool branch_taken_0x183cb0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x183CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183CB0u;
        // 0x183cb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183cb0) {
            ctx->pc = 0x183C8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_183c8c;
        }
    }
    ctx->pc = 0x183CB8u;
    // 0x183cb8: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x183cb8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_183cbc:
    // 0x183cbc: 0xdfb00080  ld          $s0, 0x80($sp)
    ctx->pc = 0x183cbcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x183cc0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x183cc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183cc4: 0xdfb10088  ld          $s1, 0x88($sp)
    ctx->pc = 0x183cc4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x183cc8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x183cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x183ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x183CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183CCCu;
        // 0x183cd0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183CD4u;
    // 0x183cd4: 0x0  nop
    ctx->pc = 0x183cd4u;
    // NOP
    ctx->pc = 0x183cd8u;
}
