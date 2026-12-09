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

// Function: sub_00199098
// Address: 0x199098 - 0x199158
void sub_00199098_0x199098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199098_0x199098");
#endif

    switch (ctx->pc) {
        case 0x1990d4u: goto label_1990d4;
        case 0x1990f0u: goto label_1990f0;
        case 0x199100u: goto label_199100;
        case 0x199108u: goto label_199108;
        case 0x199110u: goto label_199110;
        case 0x199134u: goto label_199134;
        case 0x19913cu: goto label_19913c;
        default: break;
    }

    ctx->pc = 0x199098u;

    // 0x199098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x199098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19909c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x19909cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1990a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1990a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1990a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1990a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1990a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1990a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1990ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1990acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1990b0: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x1990b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1990b4: 0x11cf001f  beq         $t6, $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x1990B4u;
    {
        const bool branch_taken_0x1990b4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1990B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1990B4u;
        // 0x1990b8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1990b4) {
            ctx->pc = 0x199134u;
            goto label_199134;
        }
    }
    ctx->pc = 0x1990BCu;
    // 0x1990bc: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
    ctx->pc = 0x1990BCu;
    {
        const bool branch_taken_0x1990bc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1990C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1990BCu;
        // 0x1990c0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1990bc) {
            ctx->pc = 0x199100u;
            goto label_199100;
        }
    }
    ctx->pc = 0x1990C4u;
    // 0x1990c4: 0x55cf000a  bnel        $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1990C4u;
    {
        const bool branch_taken_0x1990c4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1990c4) {
            ctx->pc = 0x1990C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1990C4u;
            // 0x1990c8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1990F0u;
            goto label_1990f0;
        }
    }
    ctx->pc = 0x1990CCu;
    // 0x1990cc: 0xc0674f6  jal         func_19D3D8
    ctx->pc = 0x1990CCu;
    SET_GPR_U32(ctx, 31, 0x1990D4u);
    ctx->pc = 0x1990D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1990CCu;
    // 0x1990d0: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D3D8u, 0x1990CCu, 0x1990D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1990D4u;
label_1990d4:
    // 0x1990d4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1990d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1990d8: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x1990d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x1990dc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1990dcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1990e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1990e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1990e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1990e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1990e8: 0x80675b0  j           func_19D6C0
    ctx->pc = 0x1990E8u;
    ctx->pc = 0x1990ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1990E8u;
    // 0x1990ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D6C0u, 0x1990E8u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1990F0u;
label_1990f0:
    // 0x1990f0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1990f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1990f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1990f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1990f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1990F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1990FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1990F8u;
        // 0x1990fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1990F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199100u;
label_199100:
    // 0x199100: 0xc0674f6  jal         func_19D3D8
    ctx->pc = 0x199100u;
    SET_GPR_U32(ctx, 31, 0x199108u);
    ctx->pc = 0x199104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199100u;
    // 0x199104: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D3D8u, 0x199100u, 0x199108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199108u;
label_199108:
    // 0x199108: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x199108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x19910c: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x19910cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_199110:
    // 0x199110: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x199110u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x199114: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x199114u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x199118: 0x0  nop
    ctx->pc = 0x199118u;
    // NOP
    // 0x19911c: 0x0  nop
    ctx->pc = 0x19911cu;
    // NOP
    // 0x199120: 0x0  nop
    ctx->pc = 0x199120u;
    // NOP
    // 0x199124: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x199124u;
    {
        const bool branch_taken_0x199124 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x199128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199124u;
        // 0x199128: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199124) {
            ctx->pc = 0x199110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_199110;
        }
    }
    ctx->pc = 0x19912Cu;
    // 0x19912c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x19912Cu;
    {
        const bool branch_taken_0x19912c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x199130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19912Cu;
        // 0x199130: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19912c) {
            ctx->pc = 0x1990F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1990f0;
        }
    }
    ctx->pc = 0x199134u;
label_199134:
    // 0x199134: 0xc0674f6  jal         func_19D3D8
    ctx->pc = 0x199134u;
    SET_GPR_U32(ctx, 31, 0x19913Cu);
    ctx->pc = 0x199138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199134u;
    // 0x199138: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D3D8u, 0x199134u, 0x19913Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19913Cu;
label_19913c:
    // 0x19913c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x19913cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x199140: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x199140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x199144: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x199144u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x199148: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199148u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19914c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19914cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199150: 0x8067512  j           func_19D448
    ctx->pc = 0x199150u;
    ctx->pc = 0x199154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199150u;
    // 0x199154: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D448u, 0x199150u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x199158u;
}
