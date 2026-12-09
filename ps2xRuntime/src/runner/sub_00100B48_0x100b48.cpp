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

// Function: sub_00100B48
// Address: 0x100b48 - 0x100c40
void sub_00100B48_0x100b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100B48_0x100b48");
#endif

    switch (ctx->pc) {
        case 0x100b68u: goto label_100b68;
        case 0x100b80u: goto label_100b80;
        case 0x100b9cu: goto label_100b9c;
        case 0x100ba4u: goto label_100ba4;
        case 0x100bacu: goto label_100bac;
        case 0x100bb8u: goto label_100bb8;
        case 0x100bccu: goto label_100bcc;
        case 0x100bd4u: goto label_100bd4;
        case 0x100be0u: goto label_100be0;
        case 0x100be8u: goto label_100be8;
        case 0x100bf0u: goto label_100bf0;
        case 0x100c04u: goto label_100c04;
        case 0x100c18u: goto label_100c18;
        case 0x100c20u: goto label_100c20;
        default: break;
    }

    ctx->pc = 0x100b48u;

    // 0x100b48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x100b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x100b4c: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x100b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x100b50: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x100b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x100b54: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x100b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x100b58: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x100b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x100b5c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x100b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x100b60: 0xc0500da  jal         func_140368
    ctx->pc = 0x100B60u;
    SET_GPR_U32(ctx, 31, 0x100B68u);
    ctx->pc = 0x100B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100B60u;
    // 0x100b64: 0x24843030  addiu       $a0, $a0, 0x3030 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140368u, 0x100B60u, 0x100B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100B68u;
label_100b68:
    // 0x100b68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x100b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100b6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x100b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x100b70: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x100b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x100b74: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x100b74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x100b78: 0xc071336  jal         func_1C4CD8
    ctx->pc = 0x100B78u;
    SET_GPR_U32(ctx, 31, 0x100B80u);
    ctx->pc = 0x100B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100B78u;
    // 0x100b7c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4CD8u, 0x100B78u, 0x100B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100B80u;
label_100b80:
    // 0x100b80: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x100B80u;
    {
        const bool branch_taken_0x100b80 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x100B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100B80u;
        // 0x100b84: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100b80) {
            ctx->pc = 0x100BA4u;
            goto label_100ba4;
        }
    }
    ctx->pc = 0x100B88u;
    // 0x100b88: 0x0  nop
    ctx->pc = 0x100b88u;
    // NOP
    // 0x100b8c: 0x0  nop
    ctx->pc = 0x100b8cu;
    // NOP
    // 0x100b90: 0x0  nop
    ctx->pc = 0x100b90u;
    // NOP
    // 0x100b94: 0x0  nop
    ctx->pc = 0x100b94u;
    // NOP
    // 0x100b98: 0x0  nop
    ctx->pc = 0x100b98u;
    // NOP
label_100b9c:
    // 0x100b9c: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x100B9Cu;
    {
        const bool branch_taken_0x100b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x100b9c) {
            ctx->pc = 0x100B9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100b9c;
        }
    }
    ctx->pc = 0x100BA4u;
label_100ba4:
    // 0x100ba4: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x100BA4u;
    SET_GPR_U32(ctx, 31, 0x100BACu);
    ctx->pc = 0x100BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100BA4u;
    // 0x100ba8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x100BA4u, 0x100BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100BACu;
label_100bac:
    // 0x100bac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x100bacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100bb0: 0xc068ba6  jal         func_1A2E98
    ctx->pc = 0x100BB0u;
    SET_GPR_U32(ctx, 31, 0x100BB8u);
    ctx->pc = 0x100BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100BB0u;
    // 0x100bb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2E98u, 0x100BB0u, 0x100BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100BB8u;
label_100bb8:
    // 0x100bb8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x100bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100bbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x100bbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100bc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x100bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100bc4: 0xc07139f  jal         func_1C4E7C
    ctx->pc = 0x100BC4u;
    SET_GPR_U32(ctx, 31, 0x100BCCu);
    ctx->pc = 0x100BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100BC4u;
    // 0x100bc8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4E7Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4E7Cu, 0x100BC4u, 0x100BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100BCCu;
label_100bcc:
    // 0x100bcc: 0xc07137f  jal         func_1C4DFC
    ctx->pc = 0x100BCCu;
    SET_GPR_U32(ctx, 31, 0x100BD4u);
    ctx->pc = 0x100BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100BCCu;
    // 0x100bd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4DFCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4DFCu, 0x100BCCu, 0x100BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100BD4u;
label_100bd4:
    // 0x100bd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x100bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100bd8: 0xc06036e  jal         func_180DB8
    ctx->pc = 0x100BD8u;
    SET_GPR_U32(ctx, 31, 0x100BE0u);
    ctx->pc = 0x100BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100BD8u;
    // 0x100bdc: 0x3c040004  lui         $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180DB8u, 0x100BD8u, 0x100BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100BE0u;
label_100be0:
    // 0x100be0: 0xc068bae  jal         func_1A2EB8
    ctx->pc = 0x100BE0u;
    SET_GPR_U32(ctx, 31, 0x100BE8u);
    ctx->pc = 0x100BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100BE0u;
    // 0x100be4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A2EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2EB8u, 0x100BE0u, 0x100BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100BE8u;
label_100be8:
    // 0x100be8: 0xc0606e2  jal         func_181B88
    ctx->pc = 0x100BE8u;
    SET_GPR_U32(ctx, 31, 0x100BF0u);
    ctx->pc = 0x100BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100BE8u;
    // 0x100bec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181B88u, 0x100BE8u, 0x100BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100BF0u;
label_100bf0:
    // 0x100bf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x100bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100bf4: 0x3c050003  lui         $a1, 0x3
    ctx->pc = 0x100bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)3 << 16));
    // 0x100bf8: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x100bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x100bfc: 0xc06071a  jal         func_181C68
    ctx->pc = 0x100BFCu;
    SET_GPR_U32(ctx, 31, 0x100C04u);
    ctx->pc = 0x100C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100BFCu;
    // 0x100c00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181C68u, 0x100BFCu, 0x100C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100C04u;
label_100c04:
    // 0x100c04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x100c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x100c08: 0x3c050003  lui         $a1, 0x3
    ctx->pc = 0x100c08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)3 << 16));
    // 0x100c0c: 0x24062000  addiu       $a2, $zero, 0x2000
    ctx->pc = 0x100c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x100c10: 0xc06071a  jal         func_181C68
    ctx->pc = 0x100C10u;
    SET_GPR_U32(ctx, 31, 0x100C18u);
    ctx->pc = 0x100C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100C10u;
    // 0x100c14: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181C68u, 0x100C10u, 0x100C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100C18u;
label_100c18:
    // 0x100c18: 0xc06093a  jal         func_1824E8
    ctx->pc = 0x100C18u;
    SET_GPR_U32(ctx, 31, 0x100C20u);
    ctx->pc = 0x1824E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1824E8u, 0x100C18u, 0x100C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100C20u;
label_100c20:
    // 0x100c20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x100c20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x100c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x100c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100c28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x100c28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x100c2c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x100c2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x100c30: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x100c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x100c34: 0x80606f4  j           func_181BD0
    ctx->pc = 0x100C34u;
    ctx->pc = 0x100C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100C34u;
    // 0x100c38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181BD0u, 0x100C34u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x100C3Cu;
    // 0x100c3c: 0x0  nop
    ctx->pc = 0x100c3cu;
    // NOP
    ctx->pc = 0x100c40u;
}
