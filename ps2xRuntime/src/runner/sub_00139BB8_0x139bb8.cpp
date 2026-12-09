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

// Function: sub_00139BB8
// Address: 0x139bb8 - 0x139c40
void sub_00139BB8_0x139bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139BB8_0x139bb8");
#endif

    switch (ctx->pc) {
        case 0x139bb8u: goto label_139bb8;
        case 0x139bbcu: goto label_139bbc;
        case 0x139bc0u: goto label_139bc0;
        case 0x139bc4u: goto label_139bc4;
        case 0x139bc8u: goto label_139bc8;
        case 0x139bccu: goto label_139bcc;
        case 0x139bd0u: goto label_139bd0;
        case 0x139bd4u: goto label_139bd4;
        case 0x139bd8u: goto label_139bd8;
        case 0x139bdcu: goto label_139bdc;
        case 0x139be0u: goto label_139be0;
        case 0x139be4u: goto label_139be4;
        case 0x139be8u: goto label_139be8;
        case 0x139becu: goto label_139bec;
        case 0x139bf0u: goto label_139bf0;
        case 0x139bf4u: goto label_139bf4;
        case 0x139bf8u: goto label_139bf8;
        case 0x139bfcu: goto label_139bfc;
        case 0x139c00u: goto label_139c00;
        case 0x139c04u: goto label_139c04;
        case 0x139c08u: goto label_139c08;
        case 0x139c0cu: goto label_139c0c;
        case 0x139c10u: goto label_139c10;
        case 0x139c14u: goto label_139c14;
        case 0x139c18u: goto label_139c18;
        case 0x139c1cu: goto label_139c1c;
        case 0x139c20u: goto label_139c20;
        case 0x139c24u: goto label_139c24;
        case 0x139c28u: goto label_139c28;
        case 0x139c2cu: goto label_139c2c;
        case 0x139c30u: goto label_139c30;
        case 0x139c34u: goto label_139c34;
        case 0x139c38u: goto label_139c38;
        case 0x139c3cu: goto label_139c3c;
        default: break;
    }

    ctx->pc = 0x139bb8u;

label_139bb8:
    // 0x139bb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x139bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_139bbc:
    // 0x139bbc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x139bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_139bc0:
    // 0x139bc0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x139bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_139bc4:
    // 0x139bc4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x139bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_139bc8:
    // 0x139bc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x139bc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_139bcc:
    // 0x139bcc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x139bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_139bd0:
    // 0x139bd0: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x139bd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_139bd4:
    // 0x139bd4: 0xc04dd68  jal         func_1375A0
label_139bd8:
    if (ctx->pc == 0x139BD8u) {
        ctx->pc = 0x139BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BD4u;
        // 0x139bd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139BDCu;
        goto label_139bdc;
    }
    ctx->pc = 0x139BD4u;
    SET_GPR_U32(ctx, 31, 0x139BDCu);
    ctx->pc = 0x139BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139BD4u;
    // 0x139bd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375A0u, 0x139BD4u, 0x139BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139BDCu;
label_139bdc:
    // 0x139bdc: 0x38450001  xori        $a1, $v0, 0x1
    ctx->pc = 0x139bdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_139be0:
    // 0x139be0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x139be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_139be4:
    // 0x139be4: 0xc04dd64  jal         func_137590
label_139be8:
    if (ctx->pc == 0x139BE8u) {
        ctx->pc = 0x139BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BE4u;
        // 0x139be8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x139BECu;
        goto label_139bec;
    }
    ctx->pc = 0x139BE4u;
    SET_GPR_U32(ctx, 31, 0x139BECu);
    ctx->pc = 0x139BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139BE4u;
    // 0x139be8: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137590u, 0x139BE4u, 0x139BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139BECu;
label_139bec:
    // 0x139bec: 0xc04e6c6  jal         func_139B18
label_139bf0:
    if (ctx->pc == 0x139BF0u) {
        ctx->pc = 0x139BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BECu;
        // 0x139bf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139BF4u;
        goto label_139bf4;
    }
    ctx->pc = 0x139BECu;
    SET_GPR_U32(ctx, 31, 0x139BF4u);
    ctx->pc = 0x139BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139BECu;
    // 0x139bf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139B18u, 0x139BECu, 0x139BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139BF4u;
label_139bf4:
    // 0x139bf4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x139bf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139bf8:
    // 0x139bf8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_139bfc:
    if (ctx->pc == 0x139BFCu) {
        ctx->pc = 0x139BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BF8u;
        // 0x139bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139C00u;
        goto label_139c00;
    }
    ctx->pc = 0x139BF8u;
    {
        const bool branch_taken_0x139bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x139BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139BF8u;
        // 0x139bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139bf8) {
            ctx->pc = 0x139C20u;
            goto label_139c20;
        }
    }
    ctx->pc = 0x139C00u;
label_139c00:
    // 0x139c00: 0xc04e254  jal         func_138950
label_139c04:
    if (ctx->pc == 0x139C04u) {
        ctx->pc = 0x139C08u;
        goto label_139c08;
    }
    ctx->pc = 0x139C00u;
    SET_GPR_U32(ctx, 31, 0x139C08u);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139C00u, 0x139C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139C08u;
label_139c08:
    // 0x139c08: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x139c08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_139c0c:
    // 0x139c0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x139c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139c10:
    // 0x139c10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x139c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_139c14:
    // 0x139c14: 0x8dee001c  lw          $t6, 0x1C($t7)
    ctx->pc = 0x139c14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_139c18:
    // 0x139c18: 0x1c0f809  jalr        $t6
label_139c1c:
    if (ctx->pc == 0x139C1Cu) {
        ctx->pc = 0x139C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C18u;
        // 0x139c1c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139C20u;
        goto label_139c20;
    }
    ctx->pc = 0x139C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x139C20u);
        ctx->pc = 0x139C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C18u;
        // 0x139c1c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139C18u, 0x139C20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139C20u;
label_139c20:
    // 0x139c20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x139c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_139c24:
    // 0x139c24: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x139c24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_139c28:
    // 0x139c28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x139c28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_139c2c:
    // 0x139c2c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x139c2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_139c30:
    // 0x139c30: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x139c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_139c34:
    // 0x139c34: 0x804e34e  j           func_138D38
label_139c38:
    if (ctx->pc == 0x139C38u) {
        ctx->pc = 0x139C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139C34u;
        // 0x139c38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139C3Cu;
        goto label_139c3c;
    }
    ctx->pc = 0x139C34u;
    ctx->pc = 0x139C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139C34u;
    // 0x139c38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138D38u;
    sub_00138D38_0x138d38(rdram, ctx, runtime); return;
    ctx->pc = 0x139C3Cu;
label_139c3c:
    // 0x139c3c: 0x0  nop
    ctx->pc = 0x139c3cu;
    // NOP
    ctx->pc = 0x139c40u;
}
