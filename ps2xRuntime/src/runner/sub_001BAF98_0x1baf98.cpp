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

// Function: sub_001BAF98
// Address: 0x1baf98 - 0x1bb028
void sub_001BAF98_0x1baf98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BAF98_0x1baf98");
#endif

    switch (ctx->pc) {
        case 0x1bafc0u: goto label_1bafc0;
        case 0x1bafccu: goto label_1bafcc;
        case 0x1bafd8u: goto label_1bafd8;
        case 0x1baff4u: goto label_1baff4;
        case 0x1bb00cu: goto label_1bb00c;
        default: break;
    }

    ctx->pc = 0x1baf98u;

    // 0x1baf98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1baf98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1baf9c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1baf9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1bafa0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1bafa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1bafa4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1bafa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1bafa8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bafa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bafac: 0x8caf0010  lw          $t7, 0x10($a1)
    ctx->pc = 0x1bafacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1bafb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bafb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bafb4: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x1bafb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1bafb8: 0xc06ec0a  jal         func_1BB028
    ctx->pc = 0x1BAFB8u;
    SET_GPR_U32(ctx, 31, 0x1BAFC0u);
    ctx->pc = 0x1BAFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAFB8u;
    // 0x1bafbc: 0xacaf0010  sw          $t7, 0x10($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB028u, 0x1BAFB8u, 0x1BAFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFC0u;
label_1bafc0:
    // 0x1bafc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bafc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bafc4: 0xc06ec20  jal         func_1BB080
    ctx->pc = 0x1BAFC4u;
    SET_GPR_U32(ctx, 31, 0x1BAFCCu);
    ctx->pc = 0x1BAFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAFC4u;
    // 0x1bafc8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB080u, 0x1BAFC4u, 0x1BAFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFCCu;
label_1bafcc:
    // 0x1bafcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bafccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bafd0: 0xc06ec3e  jal         func_1BB0F8
    ctx->pc = 0x1BAFD0u;
    SET_GPR_U32(ctx, 31, 0x1BAFD8u);
    ctx->pc = 0x1BAFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAFD0u;
    // 0x1bafd4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB0F8u, 0x1BAFD0u, 0x1BAFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFD8u;
label_1bafd8:
    // 0x1bafd8: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x1bafd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1bafdc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1bafdcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1bafe0: 0x25ef95b8  addiu       $t7, $t7, -0x6A48
    ctx->pc = 0x1bafe0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940088));
    // 0x1bafe4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1bafe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bafe8: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1bafe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1bafec: 0xc06f0be  jal         func_1BC2F8
    ctx->pc = 0x1BAFECu;
    SET_GPR_U32(ctx, 31, 0x1BAFF4u);
    ctx->pc = 0x1BAFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BAFECu;
    // 0x1baff0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC2F8u, 0x1BAFECu, 0x1BAFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BAFF4u;
label_1baff4:
    // 0x1baff4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1baff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baff8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BAFF8u;
    {
        const bool branch_taken_0x1baff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAFF8u;
        // 0x1baffc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baff8) {
            ctx->pc = 0x1BB00Cu;
            goto label_1bb00c;
        }
    }
    ctx->pc = 0x1BB000u;
    // 0x1bb000: 0x96260014  lhu         $a2, 0x14($s1)
    ctx->pc = 0x1bb000u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1bb004: 0xc06ed3a  jal         func_1BB4E8
    ctx->pc = 0x1BB004u;
    SET_GPR_U32(ctx, 31, 0x1BB00Cu);
    ctx->pc = 0x1BB008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB004u;
    // 0x1bb008: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB4E8u, 0x1BB004u, 0x1BB00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB00Cu;
label_1bb00c:
    // 0x1bb00c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1bb00cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb010: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bb010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb014: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1bb014u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bb018: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bb018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb01c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB01Cu;
        // 0x1bb020: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB024u;
    // 0x1bb024: 0x0  nop
    ctx->pc = 0x1bb024u;
    // NOP
    ctx->pc = 0x1bb028u;
}
