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

// Function: sub_00124E20
// Address: 0x124e20 - 0x124ef0
void sub_00124E20_0x124e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124E20_0x124e20");
#endif

    switch (ctx->pc) {
        case 0x124e54u: goto label_124e54;
        case 0x124e8cu: goto label_124e8c;
        case 0x124e94u: goto label_124e94;
        case 0x124ec0u: goto label_124ec0;
        case 0x124eccu: goto label_124ecc;
        case 0x124ee0u: goto label_124ee0;
        default: break;
    }

    ctx->pc = 0x124e20u;

    // 0x124e20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x124e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x124e24: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x124e24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x124e28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x124e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x124e2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x124e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x124e30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x124e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x124e34: 0x24110020  addiu       $s1, $zero, 0x20
    ctx->pc = 0x124e34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x124e38: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x124e38u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x124e3c: 0x8dd00040  lw          $s0, 0x40($t6)
    ctx->pc = 0x124e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x124e40: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x124e40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x124e44: 0x8e0f0064  lw          $t7, 0x64($s0)
    ctx->pc = 0x124e44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x124e48: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x124e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124e4c: 0xc049150  jal         func_124540
    ctx->pc = 0x124E4Cu;
    SET_GPR_U32(ctx, 31, 0x124E54u);
    ctx->pc = 0x124E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124E4Cu;
    // 0x124e50: 0xf880a  movz        $s1, $zero, $t7 (Delay Slot)
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124540u, 0x124E4Cu, 0x124E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124E54u;
label_124e54:
    // 0x124e54: 0x8e0f0064  lw          $t7, 0x64($s0)
    ctx->pc = 0x124e54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x124e58: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x124e58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x124e5c: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x124e5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x124e60: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x124e60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x124e64: 0x8def0238  lw          $t7, 0x238($t7)
    ctx->pc = 0x124e64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 568)));
    // 0x124e68: 0x2dee000c  sltiu       $t6, $t7, 0xC
    ctx->pc = 0x124e68u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x124e6c: 0x11c00017  beqz        $t6, . + 4 + (0x17 << 2)
    ctx->pc = 0x124E6Cu;
    {
        const bool branch_taken_0x124e6c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x124E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124E6Cu;
        // 0x124e70: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124e6c) {
            ctx->pc = 0x124ECCu;
            goto label_124ecc;
        }
    }
    ctx->pc = 0x124E74u;
    // 0x124e74: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x124e74u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x124e78: 0x25ce8a58  addiu       $t6, $t6, -0x75A8
    ctx->pc = 0x124e78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937176));
    // 0x124e7c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x124e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x124e80: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x124e80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x124e84: 0x1a00008  jr          $t5
    ctx->pc = 0x124E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x124E8Cu: goto label_124e8c;
            case 0x124EC0u: goto label_124ec0;
            case 0x124ECCu: goto label_124ecc;
            case 0x124EE0u: goto label_124ee0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124E84u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x124E8Cu;
label_124e8c:
    // 0x124e8c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124e90: 0x248489e0  addiu       $a0, $a0, -0x7620
    ctx->pc = 0x124e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937056));
label_124e94:
    // 0x124e94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x124e94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124e98: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x124e98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124e9c: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x124e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x124ea0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x124ea0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x124ea4: 0x3c080012  lui         $t0, 0x12
    ctx->pc = 0x124ea4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18 << 16));
    // 0x124ea8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x124ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x124eac: 0x24c6a248  addiu       $a2, $a2, -0x5DB8
    ctx->pc = 0x124eacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943304));
    // 0x124eb0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x124eb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124eb4: 0x25084438  addiu       $t0, $t0, 0x4438
    ctx->pc = 0x124eb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17464));
    // 0x124eb8: 0x8050744  j           func_141D10
    ctx->pc = 0x124EB8u;
    ctx->pc = 0x124EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124EB8u;
    // 0x124ebc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    sub_00141D10_0x141d10(rdram, ctx, runtime); return;
    ctx->pc = 0x124EC0u;
label_124ec0:
    // 0x124ec0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124ec4: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x124EC4u;
    {
        const bool branch_taken_0x124ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124EC4u;
        // 0x124ec8: 0x24848a08  addiu       $a0, $a0, -0x75F8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124ec4) {
            ctx->pc = 0x124E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124e94;
        }
    }
    ctx->pc = 0x124ECCu;
label_124ecc:
    // 0x124ecc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x124eccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x124ed0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x124ed0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x124ed4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x124ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x124ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x124ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124ED8u;
        // 0x124edc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124EE0u;
label_124ee0:
    // 0x124ee0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124ee4: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x124EE4u;
    {
        const bool branch_taken_0x124ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124EE4u;
        // 0x124ee8: 0x24848a30  addiu       $a0, $a0, -0x75D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124ee4) {
            ctx->pc = 0x124E94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124e94;
        }
    }
    ctx->pc = 0x124EECu;
    // 0x124eec: 0x0  nop
    ctx->pc = 0x124eecu;
    // NOP
    ctx->pc = 0x124ef0u;
}
