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

// Function: sub_00193BB8
// Address: 0x193bb8 - 0x193c40
void sub_00193BB8_0x193bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193BB8_0x193bb8");
#endif

    switch (ctx->pc) {
        case 0x193bb8u: goto label_193bb8;
        case 0x193bbcu: goto label_193bbc;
        case 0x193bc0u: goto label_193bc0;
        case 0x193bc4u: goto label_193bc4;
        case 0x193bc8u: goto label_193bc8;
        case 0x193bccu: goto label_193bcc;
        case 0x193bd0u: goto label_193bd0;
        case 0x193bd4u: goto label_193bd4;
        case 0x193bd8u: goto label_193bd8;
        case 0x193bdcu: goto label_193bdc;
        case 0x193be0u: goto label_193be0;
        case 0x193be4u: goto label_193be4;
        case 0x193be8u: goto label_193be8;
        case 0x193becu: goto label_193bec;
        case 0x193bf0u: goto label_193bf0;
        case 0x193bf4u: goto label_193bf4;
        case 0x193bf8u: goto label_193bf8;
        case 0x193bfcu: goto label_193bfc;
        case 0x193c00u: goto label_193c00;
        case 0x193c04u: goto label_193c04;
        case 0x193c08u: goto label_193c08;
        case 0x193c0cu: goto label_193c0c;
        case 0x193c10u: goto label_193c10;
        case 0x193c14u: goto label_193c14;
        case 0x193c18u: goto label_193c18;
        case 0x193c1cu: goto label_193c1c;
        case 0x193c20u: goto label_193c20;
        case 0x193c24u: goto label_193c24;
        case 0x193c28u: goto label_193c28;
        case 0x193c2cu: goto label_193c2c;
        case 0x193c30u: goto label_193c30;
        case 0x193c34u: goto label_193c34;
        case 0x193c38u: goto label_193c38;
        case 0x193c3cu: goto label_193c3c;
        default: break;
    }

    ctx->pc = 0x193bb8u;

label_193bb8:
    // 0x193bb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x193bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_193bbc:
    // 0x193bbc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x193bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_193bc0:
    // 0x193bc0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x193bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_193bc4:
    // 0x193bc4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x193bc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_193bc8:
    // 0x193bc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x193bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_193bcc:
    // 0x193bcc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x193bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_193bd0:
    // 0x193bd0: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
label_193bd4:
    if (ctx->pc == 0x193BD4u) {
        ctx->pc = 0x193BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193BD0u;
        // 0x193bd4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193BD8u;
        goto label_193bd8;
    }
    ctx->pc = 0x193BD0u;
    {
        const bool branch_taken_0x193bd0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x193BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193BD0u;
        // 0x193bd4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193bd0) {
            ctx->pc = 0x193C18u;
            goto label_193c18;
        }
    }
    ctx->pc = 0x193BD8u;
label_193bd8:
    // 0x193bd8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x193bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_193bdc:
    // 0x193bdc: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x193bdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_193be0:
    // 0x193be0: 0x1c0f809  jalr        $t6
label_193be4:
    if (ctx->pc == 0x193BE4u) {
        ctx->pc = 0x193BE8u;
        goto label_193be8;
    }
    ctx->pc = 0x193BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x193BE8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193BE0u, 0x193BE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193BE8u;
label_193be8:
    // 0x193be8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x193be8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_193bec:
    // 0x193bec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x193becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_193bf0:
    // 0x193bf0: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x193bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_193bf4:
    // 0x193bf4: 0x40f809  jalr        $v0
label_193bf8:
    if (ctx->pc == 0x193BF8u) {
        ctx->pc = 0x193BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193BF4u;
        // 0x193bf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193BFCu;
        goto label_193bfc;
    }
    ctx->pc = 0x193BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x193BFCu);
        ctx->pc = 0x193BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193BF4u;
        // 0x193bf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193BF4u, 0x193BFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193BFCu;
label_193bfc:
    // 0x193bfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x193bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_193c00:
    // 0x193c00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_193c04:
    if (ctx->pc == 0x193C04u) {
        ctx->pc = 0x193C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193C00u;
        // 0x193c04: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193C08u;
        goto label_193c08;
    }
    ctx->pc = 0x193C00u;
    {
        const bool branch_taken_0x193c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x193C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193C00u;
        // 0x193c04: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193c00) {
            ctx->pc = 0x193C18u;
            goto label_193c18;
        }
    }
    ctx->pc = 0x193C08u;
label_193c08:
    // 0x193c08: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x193c08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_193c0c:
    // 0x193c0c: 0x8dee0014  lw          $t6, 0x14($t7)
    ctx->pc = 0x193c0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_193c10:
    // 0x193c10: 0x1c0f809  jalr        $t6
label_193c14:
    if (ctx->pc == 0x193C14u) {
        ctx->pc = 0x193C18u;
        goto label_193c18;
    }
    ctx->pc = 0x193C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x193C18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193C10u, 0x193C18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193C18u;
label_193c18:
    // 0x193c18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x193c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_193c1c:
    // 0x193c1c: 0xc06cfe8  jal         func_1B3FA0
label_193c20:
    if (ctx->pc == 0x193C20u) {
        ctx->pc = 0x193C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193C1Cu;
        // 0x193c20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193C24u;
        goto label_193c24;
    }
    ctx->pc = 0x193C1Cu;
    SET_GPR_U32(ctx, 31, 0x193C24u);
    ctx->pc = 0x193C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C1Cu;
    // 0x193c20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3FA0u, 0x193C1Cu, 0x193C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C24u;
label_193c24:
    // 0x193c24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x193c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_193c28:
    // 0x193c28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x193c28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_193c2c:
    // 0x193c2c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x193c2cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_193c30:
    // 0x193c30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x193c30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193c34:
    // 0x193c34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x193c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_193c38:
    // 0x193c38: 0x80650fa  j           func_1943E8
label_193c3c:
    if (ctx->pc == 0x193C3Cu) {
        ctx->pc = 0x193C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193C38u;
        // 0x193c3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193C40u;
        goto label_fallthrough_0x193c38;
    }
    ctx->pc = 0x193C38u;
    ctx->pc = 0x193C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C38u;
    // 0x193c3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1943E8u;
    sub_001943E8_0x1943e8(rdram, ctx, runtime); return;
label_fallthrough_0x193c38:
    ctx->pc = 0x193C40u;
}
