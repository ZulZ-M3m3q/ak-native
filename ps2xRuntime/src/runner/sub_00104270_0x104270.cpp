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

// Function: sub_00104270
// Address: 0x104270 - 0x104330
void sub_00104270_0x104270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104270_0x104270");
#endif

    switch (ctx->pc) {
        case 0x10428cu: goto label_10428c;
        case 0x1042a8u: goto label_1042a8;
        case 0x1042b8u: goto label_1042b8;
        case 0x1042c8u: goto label_1042c8;
        case 0x1042e0u: goto label_1042e0;
        case 0x1042e8u: goto label_1042e8;
        case 0x1042f4u: goto label_1042f4;
        case 0x104308u: goto label_104308;
        case 0x104314u: goto label_104314;
        default: break;
    }

    ctx->pc = 0x104270u;

    // 0x104270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x104270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x104274: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x104274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x104278: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10427c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x10427cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x104280: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x104280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x104284: 0xc04125c  jal         func_104970
    ctx->pc = 0x104284u;
    SET_GPR_U32(ctx, 31, 0x10428Cu);
    ctx->pc = 0x104288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104284u;
    // 0x104288: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104970u, 0x104284u, 0x10428Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10428Cu;
label_10428c:
    // 0x10428c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x10428Cu;
    {
        const bool branch_taken_0x10428c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x104290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10428Cu;
        // 0x104290: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10428c) {
            ctx->pc = 0x1042E0u;
            goto label_1042e0;
        }
    }
    ctx->pc = 0x104294u;
    // 0x104294: 0x922f0024  lbu         $t7, 0x24($s1)
    ctx->pc = 0x104294u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x104298: 0x15e00009  bnez        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x104298u;
    {
        const bool branch_taken_0x104298 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x10429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104298u;
        // 0x10429c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104298) {
            ctx->pc = 0x1042C0u;
            goto label_1042c0;
        }
    }
    ctx->pc = 0x1042A0u;
    // 0x1042a0: 0xc041270  jal         func_1049C0
    ctx->pc = 0x1042A0u;
    SET_GPR_U32(ctx, 31, 0x1042A8u);
    ctx->pc = 0x1042A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1042A0u;
    // 0x1042a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1049C0u, 0x1042A0u, 0x1042A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1042A8u;
label_1042a8:
    // 0x1042a8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1042A8u;
    {
        const bool branch_taken_0x1042a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1042a8) {
            ctx->pc = 0x1042ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1042A8u;
            // 0x1042ac: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1042C4u;
            goto label_1042c4;
        }
    }
    ctx->pc = 0x1042B0u;
    // 0x1042b0: 0xc041260  jal         func_104980
    ctx->pc = 0x1042B0u;
    SET_GPR_U32(ctx, 31, 0x1042B8u);
    ctx->pc = 0x1042B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1042B0u;
    // 0x1042b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104980u, 0x1042B0u, 0x1042B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1042B8u;
label_1042b8:
    // 0x1042b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1042B8u;
    {
        const bool branch_taken_0x1042b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1042BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1042B8u;
        // 0x1042bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1042b8) {
            ctx->pc = 0x1042C8u;
            goto label_1042c8;
        }
    }
    ctx->pc = 0x1042C0u;
label_1042c0:
    // 0x1042c0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1042c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1042c4:
    // 0x1042c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1042c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1042c8:
    // 0x1042c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1042c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1042cc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1042ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1042d0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1042d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1042d4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1042d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1042d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1042D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1042DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1042D8u;
        // 0x1042dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1042D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1042E0u;
label_1042e0:
    // 0x1042e0: 0xc041270  jal         func_1049C0
    ctx->pc = 0x1042E0u;
    SET_GPR_U32(ctx, 31, 0x1042E8u);
    ctx->pc = 0x1042E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1042E0u;
    // 0x1042e4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1049C0u, 0x1042E0u, 0x1042E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1042E8u;
label_1042e8:
    // 0x1042e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1042e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1042ec: 0xc041298  jal         func_104A60
    ctx->pc = 0x1042ECu;
    SET_GPR_U32(ctx, 31, 0x1042F4u);
    ctx->pc = 0x1042F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1042ECu;
    // 0x1042f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104A60u, 0x1042ECu, 0x1042F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1042F4u;
label_1042f4:
    // 0x1042f4: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x1042f4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1042f8: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1042F8u;
    {
        const bool branch_taken_0x1042f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1042f8) {
            ctx->pc = 0x1042FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1042F8u;
            // 0x1042fc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x104324u;
            goto label_104324;
        }
    }
    ctx->pc = 0x104300u;
    // 0x104300: 0xc041270  jal         func_1049C0
    ctx->pc = 0x104300u;
    SET_GPR_U32(ctx, 31, 0x104308u);
    ctx->pc = 0x104304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104300u;
    // 0x104304: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1049C0u, 0x104300u, 0x104308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104308u;
label_104308:
    // 0x104308: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x104308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10430c: 0xc04129a  jal         func_104A68
    ctx->pc = 0x10430Cu;
    SET_GPR_U32(ctx, 31, 0x104314u);
    ctx->pc = 0x104310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10430Cu;
    // 0x104310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104A68u, 0x10430Cu, 0x104314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104314u;
label_104314:
    // 0x104314: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x104314u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x104318: 0x5600ffeb  bnel        $s0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x104318u;
    {
        const bool branch_taken_0x104318 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x104318) {
            ctx->pc = 0x10431Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x104318u;
            // 0x10431c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1042C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1042c8;
        }
    }
    ctx->pc = 0x104320u;
    // 0x104320: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x104320u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_104324:
    // 0x104324: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x104324u;
    {
        const bool branch_taken_0x104324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104324u;
        // 0x104328: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104324) {
            ctx->pc = 0x1042C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1042c8;
        }
    }
    ctx->pc = 0x10432Cu;
    // 0x10432c: 0x0  nop
    ctx->pc = 0x10432cu;
    // NOP
    ctx->pc = 0x104330u;
}
