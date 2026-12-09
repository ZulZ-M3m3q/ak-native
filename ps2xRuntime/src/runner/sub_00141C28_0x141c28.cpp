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

// Function: sub_00141C28
// Address: 0x141c28 - 0x141d10
void sub_00141C28_0x141c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141C28_0x141c28");
#endif

    switch (ctx->pc) {
        case 0x141cacu: goto label_141cac;
        case 0x141cc0u: goto label_141cc0;
        case 0x141cc8u: goto label_141cc8;
        case 0x141cecu: goto label_141cec;
        case 0x141cf4u: goto label_141cf4;
        case 0x141cfcu: goto label_141cfc;
        default: break;
    }

    ctx->pc = 0x141c28u;

    // 0x141c28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x141c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x141c2c: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x141c2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141c30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x141c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x141c34: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x141c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x141c38: 0x11c00031  beqz        $t6, . + 4 + (0x31 << 2)
    ctx->pc = 0x141C38u;
    {
        const bool branch_taken_0x141c38 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x141C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141C38u;
        // 0x141c3c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141c38) {
            ctx->pc = 0x141D00u;
            goto label_141d00;
        }
    }
    ctx->pc = 0x141C40u;
    // 0x141c40: 0x8dcd004c  lw          $t5, 0x4C($t6)
    ctx->pc = 0x141c40u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
    // 0x141c44: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x141c44u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x141c48: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x141C48u;
    {
        const bool branch_taken_0x141c48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141C48u;
        // 0x141c4c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141c48) {
            ctx->pc = 0x141C60u;
            goto label_141c60;
        }
    }
    ctx->pc = 0x141C50u;
    // 0x141c50: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x141c50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
    // 0x141c54: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x141c54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
    // 0x141c58: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x141c58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x141c5c: 0x1ee8021  addu        $s0, $t7, $t6
    ctx->pc = 0x141c5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_141c60:
    // 0x141c60: 0x52000027  beql        $s0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x141C60u;
    {
        const bool branch_taken_0x141c60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x141c60) {
            ctx->pc = 0x141C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141C60u;
            // 0x141c64: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141D00u;
            goto label_141d00;
        }
    }
    ctx->pc = 0x141C68u;
    // 0x141c68: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x141c68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x141c6c: 0x11e00023  beqz        $t7, . + 4 + (0x23 << 2)
    ctx->pc = 0x141C6Cu;
    {
        const bool branch_taken_0x141c6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141C6Cu;
        // 0x141c70: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141c6c) {
            ctx->pc = 0x141CFCu;
            goto label_141cfc;
        }
    }
    ctx->pc = 0x141C74u;
    // 0x141c74: 0xae040220  sw          $a0, 0x220($s0)
    ctx->pc = 0x141c74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 544), GPR_U32(ctx, 4));
    // 0x141c78: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x141c78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
    // 0x141c7c: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x141c7cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x141c80: 0x8daf0024  lw          $t7, 0x24($t5)
    ctx->pc = 0x141c80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
    // 0x141c84: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x141c84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x141c88: 0x11c0001a  beqz        $t6, . + 4 + (0x1A << 2)
    ctx->pc = 0x141C88u;
    {
        const bool branch_taken_0x141c88 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x141C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141C88u;
        // 0x141c8c: 0x8e0c0218  lw          $t4, 0x218($s0) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141c88) {
            ctx->pc = 0x141CF4u;
            goto label_141cf4;
        }
    }
    ctx->pc = 0x141C90u;
    // 0x141c90: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x141c90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x141c94: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x141c94u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x141c98: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x141C98u;
    {
        const bool branch_taken_0x141c98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x141c98) {
            ctx->pc = 0x141C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141C98u;
            // 0x141c9c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141CACu;
            goto label_141cac;
        }
    }
    ctx->pc = 0x141CA0u;
    // 0x141ca0: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x141ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x141ca4: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x141ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x141ca8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x141ca8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_141cac:
    // 0x141cac: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x141CACu;
    {
        const bool branch_taken_0x141cac = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x141CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141CACu;
        // 0x141cb0: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141cac) {
            ctx->pc = 0x141CECu;
            goto label_141cec;
        }
    }
    ctx->pc = 0x141CB4u;
    // 0x141cb4: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x141cb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x141cb8: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x141cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x141cbc: 0x25e40008  addiu       $a0, $t7, 0x8
    ctx->pc = 0x141cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_141cc0:
    // 0x141cc0: 0xc053326  jal         func_14CC98
    ctx->pc = 0x141CC0u;
    SET_GPR_U32(ctx, 31, 0x141CC8u);
    ctx->pc = 0x141CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141CC0u;
    // 0x141cc4: 0x248400a0  addiu       $a0, $a0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CC98u, 0x141CC0u, 0x141CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141CC8u;
label_141cc8:
    // 0x141cc8: 0x8e070220  lw          $a3, 0x220($s0)
    ctx->pc = 0x141cc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 544)));
    // 0x141ccc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x141cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x141cd0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x141cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x141cd4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x141cd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141cd8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x141cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x141cdc: 0x24a5fbe0  addiu       $a1, $a1, -0x420
    ctx->pc = 0x141cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966240));
    // 0x141ce0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x141ce0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141ce4: 0x805346a  j           func_14D1A8
    ctx->pc = 0x141CE4u;
    ctx->pc = 0x141CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141CE4u;
    // 0x141ce8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D1A8u, 0x141CE4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x141CECu;
label_141cec:
    // 0x141cec: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x141CECu;
    {
        const bool branch_taken_0x141cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141CECu;
        // 0x141cf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141cec) {
            ctx->pc = 0x141CC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141cc0;
        }
    }
    ctx->pc = 0x141CF4u;
label_141cf4:
    // 0x141cf4: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x141CF4u;
    {
        const bool branch_taken_0x141cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141CF4u;
        // 0x141cf8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141cf4) {
            ctx->pc = 0x141CACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141cac;
        }
    }
    ctx->pc = 0x141CFCu;
label_141cfc:
    // 0x141cfc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x141cfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_141d00:
    // 0x141d00: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x141d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x141d04: 0x3e00008  jr          $ra
    ctx->pc = 0x141D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x141D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141D04u;
        // 0x141d08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141D0Cu;
    // 0x141d0c: 0x0  nop
    ctx->pc = 0x141d0cu;
    // NOP
    ctx->pc = 0x141d10u;
}
