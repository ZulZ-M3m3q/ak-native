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

// Function: sub_001AFE70
// Address: 0x1afe70 - 0x1afef0
void sub_001AFE70_0x1afe70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AFE70_0x1afe70");
#endif

    switch (ctx->pc) {
        case 0x1afe70u: goto label_1afe70;
        case 0x1afe74u: goto label_1afe74;
        case 0x1afe78u: goto label_1afe78;
        case 0x1afe7cu: goto label_1afe7c;
        case 0x1afe80u: goto label_1afe80;
        case 0x1afe84u: goto label_1afe84;
        case 0x1afe88u: goto label_1afe88;
        case 0x1afe8cu: goto label_1afe8c;
        case 0x1afe90u: goto label_1afe90;
        case 0x1afe94u: goto label_1afe94;
        case 0x1afe98u: goto label_1afe98;
        case 0x1afe9cu: goto label_1afe9c;
        case 0x1afea0u: goto label_1afea0;
        case 0x1afea4u: goto label_1afea4;
        case 0x1afea8u: goto label_1afea8;
        case 0x1afeacu: goto label_1afeac;
        case 0x1afeb0u: goto label_1afeb0;
        case 0x1afeb4u: goto label_1afeb4;
        case 0x1afeb8u: goto label_1afeb8;
        case 0x1afebcu: goto label_1afebc;
        case 0x1afec0u: goto label_1afec0;
        case 0x1afec4u: goto label_1afec4;
        case 0x1afec8u: goto label_1afec8;
        case 0x1afeccu: goto label_1afecc;
        case 0x1afed0u: goto label_1afed0;
        case 0x1afed4u: goto label_1afed4;
        case 0x1afed8u: goto label_1afed8;
        case 0x1afedcu: goto label_1afedc;
        case 0x1afee0u: goto label_1afee0;
        case 0x1afee4u: goto label_1afee4;
        case 0x1afee8u: goto label_1afee8;
        case 0x1afeecu: goto label_1afeec;
        default: break;
    }

    ctx->pc = 0x1afe70u;

label_1afe70:
    // 0x1afe70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1afe70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1afe74:
    // 0x1afe74: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1afe74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1afe78:
    // 0x1afe78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1afe78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1afe7c:
    // 0x1afe7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1afe7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1afe80:
    // 0x1afe80: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1afe80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1afe84:
    // 0x1afe84: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1afe84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1afe88:
    // 0x1afe88: 0xae450004  sw          $a1, 0x4($s2)
    ctx->pc = 0x1afe88u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 5));
label_1afe8c:
    // 0x1afe8c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1afe8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1afe90:
    // 0x1afe90: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1afe90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1afe94:
    // 0x1afe94: 0x40f809  jalr        $v0
label_1afe98:
    if (ctx->pc == 0x1AFE98u) {
        ctx->pc = 0x1AFE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE94u;
        // 0x1afe98: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFE9Cu;
        goto label_1afe9c;
    }
    ctx->pc = 0x1AFE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AFE9Cu);
        ctx->pc = 0x1AFE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE94u;
        // 0x1afe98: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFE94u, 0x1AFE9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AFE9Cu;
label_1afe9c:
    // 0x1afe9c: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1afe9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
label_1afea0:
    // 0x1afea0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1afea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1afea4:
    // 0x1afea4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1afea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1afea8:
    // 0x1afea8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1afea8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1afeac:
    // 0x1afeac: 0x24a5fe08  addiu       $a1, $a1, -0x1F8
    ctx->pc = 0x1afeacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966792));
label_1afeb0:
    // 0x1afeb0: 0xc082844  jal         func_20A110
label_1afeb4:
    if (ctx->pc == 0x1AFEB4u) {
        ctx->pc = 0x1AFEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFEB0u;
        // 0x1afeb4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFEB8u;
        goto label_1afeb8;
    }
    ctx->pc = 0x1AFEB0u;
    SET_GPR_U32(ctx, 31, 0x1AFEB8u);
    ctx->pc = 0x1AFEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFEB0u;
    // 0x1afeb4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A110u, 0x1AFEB0u, 0x1AFEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFEB8u;
label_1afeb8:
    // 0x1afeb8: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x1afeb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_1afebc:
    // 0x1afebc: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_1afec0:
    if (ctx->pc == 0x1AFEC0u) {
        ctx->pc = 0x1AFEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFEBCu;
        // 0x1afec0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFEC4u;
        goto label_1afec4;
    }
    ctx->pc = 0x1AFEBCu;
    {
        const bool branch_taken_0x1afebc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFEBCu;
        // 0x1afec0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afebc) {
            ctx->pc = 0x1AFED4u;
            goto label_1afed4;
        }
    }
    ctx->pc = 0x1AFEC4u;
label_1afec4:
    // 0x1afec4: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1afec4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1afec8:
    // 0x1afec8: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x1afec8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1afecc:
    // 0x1afecc: 0x1c0f809  jalr        $t6
label_1afed0:
    if (ctx->pc == 0x1AFED0u) {
        ctx->pc = 0x1AFED4u;
        goto label_1afed4;
    }
    ctx->pc = 0x1AFECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1AFED4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFECCu, 0x1AFED4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AFED4u;
label_1afed4:
    // 0x1afed4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1afed4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1afed8:
    // 0x1afed8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1afed8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1afedc:
    // 0x1afedc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1afedcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1afee0:
    // 0x1afee0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1afee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1afee4:
    // 0x1afee4: 0x3e00008  jr          $ra
label_1afee8:
    if (ctx->pc == 0x1AFEE8u) {
        ctx->pc = 0x1AFEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFEE4u;
        // 0x1afee8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AFEECu;
        goto label_1afeec;
    }
    ctx->pc = 0x1AFEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AFEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFEE4u;
        // 0x1afee8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFEE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AFEECu;
label_1afeec:
    // 0x1afeec: 0x0  nop
    ctx->pc = 0x1afeecu;
    // NOP
    ctx->pc = 0x1afef0u;
}
