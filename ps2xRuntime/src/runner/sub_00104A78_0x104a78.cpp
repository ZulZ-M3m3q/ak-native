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

// Function: sub_00104A78
// Address: 0x104a78 - 0x104b00
void sub_00104A78_0x104a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104A78_0x104a78");
#endif

    switch (ctx->pc) {
        case 0x104a98u: goto label_104a98;
        case 0x104ab4u: goto label_104ab4;
        case 0x104ac0u: goto label_104ac0;
        case 0x104ad4u: goto label_104ad4;
        case 0x104aecu: goto label_104aec;
        case 0x104af4u: goto label_104af4;
        default: break;
    }

    ctx->pc = 0x104a78u;

    // 0x104a78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x104a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x104a7c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x104a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x104a80: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x104a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x104a84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x104a88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x104a88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104a8c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x104a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x104a90: 0xc04125c  jal         func_104970
    ctx->pc = 0x104A90u;
    SET_GPR_U32(ctx, 31, 0x104A98u);
    ctx->pc = 0x104A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104A90u;
    // 0x104a94: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x104A90u, 0x104A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104A98u;
label_104a98:
    // 0x104a98: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x104A98u;
    {
        const bool branch_taken_0x104a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x104A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104A98u;
        // 0x104a9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104a98) {
            ctx->pc = 0x104AECu;
            goto label_104aec;
        }
    }
    ctx->pc = 0x104AA0u;
    // 0x104aa0: 0x8e2f005c  lw          $t7, 0x5C($s1)
    ctx->pc = 0x104aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x104aa4: 0x51e00013  beql        $t7, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x104AA4u;
    {
        const bool branch_taken_0x104aa4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x104aa4) {
            ctx->pc = 0x104AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104AA4u;
            // 0x104aa8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104AF4u;
            goto label_104af4;
        }
    }
    ctx->pc = 0x104AACu;
    // 0x104aac: 0xc041270  jal         func_1049C0
    ctx->pc = 0x104AACu;
    SET_GPR_U32(ctx, 31, 0x104AB4u);
    ctx->pc = 0x104AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104AACu;
    // 0x104ab0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1049C0u, 0x104AACu, 0x104AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104AB4u;
label_104ab4:
    // 0x104ab4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x104ab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104ab8: 0xc041298  jal         func_104A60
    ctx->pc = 0x104AB8u;
    SET_GPR_U32(ctx, 31, 0x104AC0u);
    ctx->pc = 0x104ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104AB8u;
    // 0x104abc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104A60u, 0x104AB8u, 0x104AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104AC0u;
label_104ac0:
    // 0x104ac0: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x104ac0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x104ac4: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x104AC4u;
    {
        const bool branch_taken_0x104ac4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x104AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104AC4u;
        // 0x104ac8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104ac4) {
            ctx->pc = 0x104AECu;
            goto label_104aec;
        }
    }
    ctx->pc = 0x104ACCu;
    // 0x104acc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x104accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x104ad0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x104ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_104ad4:
    // 0x104ad4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104ad4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104ad8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x104ad8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x104adc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x104adcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x104ae0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x104ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x104ae4: 0x8040d9e  j           func_103678
    ctx->pc = 0x104AE4u;
    ctx->pc = 0x104AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104AE4u;
    // 0x104ae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103678u;
    sub_00103678_0x103678(rdram, ctx, runtime); return;
    ctx->pc = 0x104AECu;
label_104aec:
    // 0x104aec: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x104AECu;
    {
        const bool branch_taken_0x104aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104AECu;
        // 0x104af0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104aec) {
            ctx->pc = 0x104AD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104ad4;
        }
    }
    ctx->pc = 0x104AF4u;
label_104af4:
    // 0x104af4: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x104AF4u;
    {
        const bool branch_taken_0x104af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104AF4u;
        // 0x104af8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104af4) {
            ctx->pc = 0x104AD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104ad4;
        }
    }
    ctx->pc = 0x104AFCu;
    // 0x104afc: 0x0  nop
    ctx->pc = 0x104afcu;
    // NOP
    ctx->pc = 0x104b00u;
}
