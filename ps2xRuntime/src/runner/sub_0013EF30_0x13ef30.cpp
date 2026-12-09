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

// Function: sub_0013EF30
// Address: 0x13ef30 - 0x13eff8
void sub_0013EF30_0x13ef30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013EF30_0x13ef30");
#endif

    switch (ctx->pc) {
        case 0x13ef5cu: goto label_13ef5c;
        case 0x13ef7cu: goto label_13ef7c;
        case 0x13ef80u: goto label_13ef80;
        case 0x13ef98u: goto label_13ef98;
        case 0x13efc4u: goto label_13efc4;
        case 0x13efdcu: goto label_13efdc;
        case 0x13efe4u: goto label_13efe4;
        case 0x13efecu: goto label_13efec;
        default: break;
    }

    ctx->pc = 0x13ef30u;

    // 0x13ef30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13ef30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13ef34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13ef34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13ef38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13ef38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13ef3c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13ef3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13ef40: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13ef40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x13ef44: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x13EF44u;
    {
        const bool branch_taken_0x13ef44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EF44u;
        // 0x13ef48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ef44) {
            ctx->pc = 0x13EFC4u;
            goto label_13efc4;
        }
    }
    ctx->pc = 0x13EF4Cu;
    // 0x13ef4c: 0x8f8d8c08  lw          $t5, -0x73F8($gp)
    ctx->pc = 0x13ef4cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13ef50: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x13ef50u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ef54: 0x25ae00f8  addiu       $t6, $t5, 0xF8
    ctx->pc = 0x13ef54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 248));
    // 0x13ef58: 0x25ac00ec  addiu       $t4, $t5, 0xEC
    ctx->pc = 0x13ef58u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 236));
label_13ef5c:
    // 0x13ef5c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x13ef5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x13ef60: 0x11e40022  beq         $t7, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x13EF60u;
    {
        const bool branch_taken_0x13ef60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        ctx->pc = 0x13EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EF60u;
        // 0x13ef64: 0x25ce0010  addiu       $t6, $t6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ef60) {
            ctx->pc = 0x13EFECu;
            goto label_13efec;
        }
    }
    ctx->pc = 0x13EF68u;
    // 0x13ef68: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x13ef68u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x13ef6c: 0x296f0008  slti        $t7, $t3, 0x8
    ctx->pc = 0x13ef6cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x13ef70: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13EF70u;
    {
        const bool branch_taken_0x13ef70 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EF70u;
        // 0x13ef74: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ef70) {
            ctx->pc = 0x13EF5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ef5c;
        }
    }
    ctx->pc = 0x13EF78u;
    // 0x13ef78: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13ef78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13ef7c:
    // 0x13ef7c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x13ef7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13ef80:
    // 0x13ef80: 0x240f0024  addiu       $t7, $zero, 0x24
    ctx->pc = 0x13ef80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x13ef84: 0x8da40178  lw          $a0, 0x178($t5)
    ctx->pc = 0x13ef84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 376)));
    // 0x13ef88: 0x22f8018  mult        $s0, $s1, $t7
    ctx->pc = 0x13ef88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x13ef8c: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x13ef8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x13ef90: 0xc06049e  jal         func_181278
    ctx->pc = 0x13EF90u;
    SET_GPR_U32(ctx, 31, 0x13EF98u);
    ctx->pc = 0x13EF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13EF90u;
    // 0x13ef94: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181278u, 0x13EF90u, 0x13EF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EF98u;
label_13ef98:
    // 0x13ef98: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x13EF98u;
    {
        const bool branch_taken_0x13ef98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EF98u;
        // 0x13ef9c: 0x2a2d0010  slti        $t5, $s1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ef98) {
            ctx->pc = 0x13EFB8u;
            goto label_13efb8;
        }
    }
    ctx->pc = 0x13EFA0u;
    // 0x13efa0: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13efa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13efa4: 0x8dee0178  lw          $t6, 0x178($t7)
    ctx->pc = 0x13efa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 376)));
    // 0x13efa8: 0x20e2021  addu        $a0, $s0, $t6
    ctx->pc = 0x13efa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x13efac: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x13efacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x13efb0: 0x11f2000a  beq         $t7, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x13EFB0u;
    {
        const bool branch_taken_0x13efb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 18));
        if (branch_taken_0x13efb0) {
            ctx->pc = 0x13EFDCu;
            goto label_13efdc;
        }
    }
    ctx->pc = 0x13EFB8u;
label_13efb8:
    // 0x13efb8: 0x15a0fff1  bnez        $t5, . + 4 + (-0xF << 2)
    ctx->pc = 0x13EFB8u;
    {
        const bool branch_taken_0x13efb8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFB8u;
        // 0x13efbc: 0x8f8d8c08  lw          $t5, -0x73F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13efb8) {
            ctx->pc = 0x13EF80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ef80;
        }
    }
    ctx->pc = 0x13EFC0u;
    // 0x13efc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13efc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13efc4:
    // 0x13efc4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13efc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13efc8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13efc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13efcc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13efccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13efd0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13efd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13efd4: 0x3e00008  jr          $ra
    ctx->pc = 0x13EFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13EFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFD4u;
        // 0x13efd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13EFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13EFDCu;
label_13efdc:
    // 0x13efdc: 0xc06044e  jal         func_181138
    ctx->pc = 0x13EFDCu;
    SET_GPR_U32(ctx, 31, 0x13EFE4u);
    ctx->pc = 0x181138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181138u, 0x13EFDCu, 0x13EFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13EFE4u;
label_13efe4:
    // 0x13efe4: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x13EFE4u;
    {
        const bool branch_taken_0x13efe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFE4u;
        // 0x13efe8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13efe4) {
            ctx->pc = 0x13EFC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13efc4;
        }
    }
    ctx->pc = 0x13EFECu;
label_13efec:
    // 0x13efec: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x13EFECu;
    {
        const bool branch_taken_0x13efec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13EFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EFECu;
        // 0x13eff0: 0x8d920010  lw          $s2, 0x10($t4) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13efec) {
            ctx->pc = 0x13EF7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ef7c;
        }
    }
    ctx->pc = 0x13EFF4u;
    // 0x13eff4: 0x0  nop
    ctx->pc = 0x13eff4u;
    // NOP
    ctx->pc = 0x13eff8u;
}
