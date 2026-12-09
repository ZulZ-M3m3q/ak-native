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

// Function: sub_00125BC0
// Address: 0x125bc0 - 0x125d30
void sub_00125BC0_0x125bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125BC0_0x125bc0");
#endif

    switch (ctx->pc) {
        case 0x125bf4u: goto label_125bf4;
        case 0x125c34u: goto label_125c34;
        case 0x125c44u: goto label_125c44;
        case 0x125c4cu: goto label_125c4c;
        case 0x125c58u: goto label_125c58;
        case 0x125c90u: goto label_125c90;
        case 0x125c9cu: goto label_125c9c;
        case 0x125cb0u: goto label_125cb0;
        case 0x125cbcu: goto label_125cbc;
        case 0x125cc8u: goto label_125cc8;
        case 0x125ce4u: goto label_125ce4;
        case 0x125cf4u: goto label_125cf4;
        case 0x125d00u: goto label_125d00;
        case 0x125d10u: goto label_125d10;
        case 0x125d20u: goto label_125d20;
        default: break;
    }

    ctx->pc = 0x125bc0u;

    // 0x125bc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x125bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x125bc4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x125bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x125bc8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x125bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x125bcc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x125bccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125bd0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x125bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x125bd4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x125bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x125bd8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x125bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125bdc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x125bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x125be0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x125be0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125be4: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x125be4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x125be8: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x125be8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x125bec: 0x25f10020  addiu       $s1, $t7, 0x20
    ctx->pc = 0x125becu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x125bf0: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x125bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
label_125bf4:
    // 0x125bf4: 0x20f7818  mult        $t7, $s0, $t7
    ctx->pc = 0x125bf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x125bf8: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x125bf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x125bfc: 0x91ee0368  lbu         $t6, 0x368($t7)
    ctx->pc = 0x125bfcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 872)));
    // 0x125c00: 0x51c00017  beql        $t6, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x125C00u;
    {
        const bool branch_taken_0x125c00 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x125c00) {
            ctx->pc = 0x125C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125C00u;
            // 0x125c04: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125C60u;
            goto label_125c60;
        }
    }
    ctx->pc = 0x125C08u;
    // 0x125c08: 0x8def04c8  lw          $t7, 0x4C8($t7)
    ctx->pc = 0x125c08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 1224)));
    // 0x125c0c: 0x25effffb  addiu       $t7, $t7, -0x5
    ctx->pc = 0x125c0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967291));
    // 0x125c10: 0x2dee0007  sltiu       $t6, $t7, 0x7
    ctx->pc = 0x125c10u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x125c14: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x125C14u;
    {
        const bool branch_taken_0x125c14 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x125C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125C14u;
        // 0x125c18: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125c14) {
            ctx->pc = 0x125C5Cu;
            goto label_125c5c;
        }
    }
    ctx->pc = 0x125C1Cu;
    // 0x125c1c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x125c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x125c20: 0x25ce90f8  addiu       $t6, $t6, -0x6F08
    ctx->pc = 0x125c20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938872));
    // 0x125c24: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x125c24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x125c28: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x125c28u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x125c2c: 0x1a00008  jr          $t5
    ctx->pc = 0x125C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x125C34u: goto label_125c34;
            case 0x125C9Cu: goto label_125c9c;
            case 0x125CBCu: goto label_125cbc;
            case 0x125CF4u: goto label_125cf4;
            case 0x125D20u: goto label_125d20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125C2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x125C34u;
label_125c34:
    // 0x125c34: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x125C34u;
    {
        const bool branch_taken_0x125c34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x125C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125C34u;
        // 0x125c38: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125c34) {
            ctx->pc = 0x125C88u;
            goto label_125c88;
        }
    }
    ctx->pc = 0x125C3Cu;
    // 0x125c3c: 0x8e4400b4  lw          $a0, 0xB4($s2)
    ctx->pc = 0x125c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
    // 0x125c40: 0x24a59018  addiu       $a1, $a1, -0x6FE8
    ctx->pc = 0x125c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938648));
label_125c44:
    // 0x125c44: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x125c44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x125c48: 0x24c6a298  addiu       $a2, $a2, -0x5D68
    ctx->pc = 0x125c48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943384));
label_125c4c:
    // 0x125c4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x125c4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125c50: 0xc05cf02  jal         func_173C08
    ctx->pc = 0x125C50u;
    SET_GPR_U32(ctx, 31, 0x125C58u);
    ctx->pc = 0x125C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125C50u;
    // 0x125c54: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C08u, 0x125C50u, 0x125C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125C58u;
label_125c58:
    // 0x125c58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x125c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_125c5c:
    // 0x125c5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x125c5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_125c60:
    // 0x125c60: 0x2a0f0002  slti        $t7, $s0, 0x2
    ctx->pc = 0x125c60u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x125c64: 0x55e0ffe3  bnel        $t7, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x125C64u;
    {
        const bool branch_taken_0x125c64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x125c64) {
            ctx->pc = 0x125C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125C64u;
            // 0x125c68: 0x240f053c  addiu       $t7, $zero, 0x53C (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125BF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125bf4;
        }
    }
    ctx->pc = 0x125C6Cu;
    // 0x125c6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x125c6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125c70: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x125c70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x125c74: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x125c74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125c78: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x125c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x125c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x125C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125C7Cu;
        // 0x125c80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125C84u;
    // 0x125c84: 0x0  nop
    ctx->pc = 0x125c84u;
    // NOP
label_125c88:
    // 0x125c88: 0x8e4400b4  lw          $a0, 0xB4($s2)
    ctx->pc = 0x125c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
    // 0x125c8c: 0x24a59018  addiu       $a1, $a1, -0x6FE8
    ctx->pc = 0x125c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938648));
label_125c90:
    // 0x125c90: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x125c90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x125c94: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x125C94u;
    {
        const bool branch_taken_0x125c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125C94u;
        // 0x125c98: 0x24c6a2a0  addiu       $a2, $a2, -0x5D60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125c94) {
            ctx->pc = 0x125C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125c4c;
        }
    }
    ctx->pc = 0x125C9Cu;
label_125c9c:
    // 0x125c9c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x125C9Cu;
    {
        const bool branch_taken_0x125c9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x125CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125C9Cu;
        // 0x125ca0: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125c9c) {
            ctx->pc = 0x125CB0u;
            goto label_125cb0;
        }
    }
    ctx->pc = 0x125CA4u;
    // 0x125ca4: 0x8e4400b4  lw          $a0, 0xB4($s2)
    ctx->pc = 0x125ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
    // 0x125ca8: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x125CA8u;
    {
        const bool branch_taken_0x125ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125CA8u;
        // 0x125cac: 0x24a59030  addiu       $a1, $a1, -0x6FD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125ca8) {
            ctx->pc = 0x125C44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125c44;
        }
    }
    ctx->pc = 0x125CB0u;
label_125cb0:
    // 0x125cb0: 0x8e4400b4  lw          $a0, 0xB4($s2)
    ctx->pc = 0x125cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
    // 0x125cb4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x125CB4u;
    {
        const bool branch_taken_0x125cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125CB4u;
        // 0x125cb8: 0x24a59030  addiu       $a1, $a1, -0x6FD0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125cb4) {
            ctx->pc = 0x125C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125c90;
        }
    }
    ctx->pc = 0x125CBCu;
label_125cbc:
    // 0x125cbc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x125cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x125cc0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x125CC0u;
    SET_GPR_U32(ctx, 31, 0x125CC8u);
    ctx->pc = 0x125CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125CC0u;
    // 0x125cc4: 0x24849048  addiu       $a0, $a0, -0x6FB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x125CC0u, 0x125CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125CC8u;
label_125cc8:
    // 0x125cc8: 0x56000006  bnel        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x125CC8u;
    {
        const bool branch_taken_0x125cc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x125cc8) {
            ctx->pc = 0x125CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125CC8u;
            // 0x125ccc: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125CE4u;
            goto label_125ce4;
        }
    }
    ctx->pc = 0x125CD0u;
    // 0x125cd0: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x125cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x125cd4: 0x8e4400b4  lw          $a0, 0xB4($s2)
    ctx->pc = 0x125cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
    // 0x125cd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x125cd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125cdc: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x125CDCu;
    {
        const bool branch_taken_0x125cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125CDCu;
        // 0x125ce0: 0x24a59088  addiu       $a1, $a1, -0x6F78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938760));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125cdc) {
            ctx->pc = 0x125C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125c4c;
        }
    }
    ctx->pc = 0x125CE4u;
label_125ce4:
    // 0x125ce4: 0x8e4400b4  lw          $a0, 0xB4($s2)
    ctx->pc = 0x125ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
    // 0x125ce8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x125ce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125cec: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x125CECu;
    {
        const bool branch_taken_0x125cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125CECu;
        // 0x125cf0: 0x24a59068  addiu       $a1, $a1, -0x6F98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125cec) {
            ctx->pc = 0x125C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125c4c;
        }
    }
    ctx->pc = 0x125CF4u;
label_125cf4:
    // 0x125cf4: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x125CF4u;
    {
        const bool branch_taken_0x125cf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x125cf4) {
            ctx->pc = 0x125CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125CF4u;
            // 0x125cf8: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125D10u;
            goto label_125d10;
        }
    }
    ctx->pc = 0x125CFCu;
    // 0x125cfc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x125cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_125d00:
    // 0x125d00: 0x8e4400b4  lw          $a0, 0xB4($s2)
    ctx->pc = 0x125d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
    // 0x125d04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x125d04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125d08: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x125D08u;
    {
        const bool branch_taken_0x125d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125D08u;
        // 0x125d0c: 0x24a590d0  addiu       $a1, $a1, -0x6F30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125d08) {
            ctx->pc = 0x125C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125c4c;
        }
    }
    ctx->pc = 0x125D10u;
label_125d10:
    // 0x125d10: 0x8e4400b4  lw          $a0, 0xB4($s2)
    ctx->pc = 0x125d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
    // 0x125d14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x125d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125d18: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x125D18u;
    {
        const bool branch_taken_0x125d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125D18u;
        // 0x125d1c: 0x24a590a8  addiu       $a1, $a1, -0x6F58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125d18) {
            ctx->pc = 0x125C4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125c4c;
        }
    }
    ctx->pc = 0x125D20u;
label_125d20:
    // 0x125d20: 0x5600fff7  bnel        $s0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x125D20u;
    {
        const bool branch_taken_0x125d20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x125d20) {
            ctx->pc = 0x125D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125D20u;
            // 0x125d24: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125D00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125d00;
        }
    }
    ctx->pc = 0x125D28u;
    // 0x125d28: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x125D28u;
    {
        const bool branch_taken_0x125d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125D28u;
        // 0x125d2c: 0x3c050036  lui         $a1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125d28) {
            ctx->pc = 0x125D10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_125d10;
        }
    }
    ctx->pc = 0x125D30u;
}
