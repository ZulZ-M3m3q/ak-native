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

// Function: sub_00141B40
// Address: 0x141b40 - 0x141c28
void sub_00141B40_0x141b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00141B40_0x141b40");
#endif

    switch (ctx->pc) {
        case 0x141bc4u: goto label_141bc4;
        case 0x141bd8u: goto label_141bd8;
        case 0x141be0u: goto label_141be0;
        case 0x141c04u: goto label_141c04;
        case 0x141c0cu: goto label_141c0c;
        case 0x141c14u: goto label_141c14;
        default: break;
    }

    ctx->pc = 0x141b40u;

    // 0x141b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x141b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x141b44: 0x8f8e8c88  lw          $t6, -0x7378($gp)
    ctx->pc = 0x141b44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937736)));
    // 0x141b48: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x141b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x141b4c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x141b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x141b50: 0x11c00031  beqz        $t6, . + 4 + (0x31 << 2)
    ctx->pc = 0x141B50u;
    {
        const bool branch_taken_0x141b50 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x141B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141B50u;
        // 0x141b54: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141b50) {
            ctx->pc = 0x141C18u;
            goto label_141c18;
        }
    }
    ctx->pc = 0x141B58u;
    // 0x141b58: 0x8dcd004c  lw          $t5, 0x4C($t6)
    ctx->pc = 0x141b58u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 76)));
    // 0x141b5c: 0x2daf000a  sltiu       $t7, $t5, 0xA
    ctx->pc = 0x141b5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x141b60: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x141B60u;
    {
        const bool branch_taken_0x141b60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141B60u;
        // 0x141b64: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141b60) {
            ctx->pc = 0x141B78u;
            goto label_141b78;
        }
    }
    ctx->pc = 0x141B68u;
    // 0x141b68: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x141b68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
    // 0x141b6c: 0x240e0234  addiu       $t6, $zero, 0x234
    ctx->pc = 0x141b6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
    // 0x141b70: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x141b70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x141b74: 0x1ee8021  addu        $s0, $t7, $t6
    ctx->pc = 0x141b74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_141b78:
    // 0x141b78: 0x52000027  beql        $s0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x141B78u;
    {
        const bool branch_taken_0x141b78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x141b78) {
            ctx->pc = 0x141B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141B78u;
            // 0x141b7c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141C18u;
            goto label_141c18;
        }
    }
    ctx->pc = 0x141B80u;
    // 0x141b80: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x141b80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x141b84: 0x11e00023  beqz        $t7, . + 4 + (0x23 << 2)
    ctx->pc = 0x141B84u;
    {
        const bool branch_taken_0x141b84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141B84u;
        // 0x141b88: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141b84) {
            ctx->pc = 0x141C14u;
            goto label_141c14;
        }
    }
    ctx->pc = 0x141B8Cu;
    // 0x141b8c: 0xae04021c  sw          $a0, 0x21C($s0)
    ctx->pc = 0x141b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 540), GPR_U32(ctx, 4));
    // 0x141b90: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x141b90u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942848)));
    // 0x141b94: 0x8dcd0040  lw          $t5, 0x40($t6)
    ctx->pc = 0x141b94u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x141b98: 0x8daf0024  lw          $t7, 0x24($t5)
    ctx->pc = 0x141b98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
    // 0x141b9c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x141b9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x141ba0: 0x11c0001a  beqz        $t6, . + 4 + (0x1A << 2)
    ctx->pc = 0x141BA0u;
    {
        const bool branch_taken_0x141ba0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x141BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141BA0u;
        // 0x141ba4: 0x8e0c0214  lw          $t4, 0x214($s0) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 532)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141ba0) {
            ctx->pc = 0x141C0Cu;
            goto label_141c0c;
        }
    }
    ctx->pc = 0x141BA8u;
    // 0x141ba8: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x141ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x141bac: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x141bacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x141bb0: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x141BB0u;
    {
        const bool branch_taken_0x141bb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x141bb0) {
            ctx->pc = 0x141BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141BB0u;
            // 0x141bb4: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141BC4u;
            goto label_141bc4;
        }
    }
    ctx->pc = 0x141BB8u;
    // 0x141bb8: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x141bb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x141bbc: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x141bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
    // 0x141bc0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x141bc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_141bc4:
    // 0x141bc4: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x141BC4u;
    {
        const bool branch_taken_0x141bc4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x141BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141BC4u;
        // 0x141bc8: 0x240f0130  addiu       $t7, $zero, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141bc4) {
            ctx->pc = 0x141C04u;
            goto label_141c04;
        }
    }
    ctx->pc = 0x141BCCu;
    // 0x141bcc: 0x18f7818  mult        $t7, $t4, $t7
    ctx->pc = 0x141bccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x141bd0: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x141bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x141bd4: 0x25e40008  addiu       $a0, $t7, 0x8
    ctx->pc = 0x141bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
label_141bd8:
    // 0x141bd8: 0xc053326  jal         func_14CC98
    ctx->pc = 0x141BD8u;
    SET_GPR_U32(ctx, 31, 0x141BE0u);
    ctx->pc = 0x141BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141BD8u;
    // 0x141bdc: 0x248400a0  addiu       $a0, $a0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CC98u, 0x141BD8u, 0x141BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141BE0u;
label_141be0:
    // 0x141be0: 0x8e07021c  lw          $a3, 0x21C($s0)
    ctx->pc = 0x141be0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 540)));
    // 0x141be4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x141be4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x141be8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x141be8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x141bec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x141becu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141bf0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x141bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x141bf4: 0x24a5fbc0  addiu       $a1, $a1, -0x440
    ctx->pc = 0x141bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966208));
    // 0x141bf8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x141bf8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141bfc: 0x805346a  j           func_14D1A8
    ctx->pc = 0x141BFCu;
    ctx->pc = 0x141C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141BFCu;
    // 0x141c00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D1A8u, 0x141BFCu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x141C04u;
label_141c04:
    // 0x141c04: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x141C04u;
    {
        const bool branch_taken_0x141c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141C04u;
        // 0x141c08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141c04) {
            ctx->pc = 0x141BD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141bd8;
        }
    }
    ctx->pc = 0x141C0Cu;
label_141c0c:
    // 0x141c0c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x141C0Cu;
    {
        const bool branch_taken_0x141c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x141C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141C0Cu;
        // 0x141c10: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141c0c) {
            ctx->pc = 0x141BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141bc4;
        }
    }
    ctx->pc = 0x141C14u;
label_141c14:
    // 0x141c14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x141c14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_141c18:
    // 0x141c18: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x141c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x141c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x141C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x141C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141C1Cu;
        // 0x141c20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141C24u;
    // 0x141c24: 0x0  nop
    ctx->pc = 0x141c24u;
    // NOP
    ctx->pc = 0x141c28u;
}
