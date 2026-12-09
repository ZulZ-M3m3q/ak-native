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

// Function: sub_00116718
// Address: 0x116718 - 0x1167a8
void sub_00116718_0x116718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00116718_0x116718");
#endif

    switch (ctx->pc) {
        case 0x11673cu: goto label_11673c;
        case 0x116750u: goto label_116750;
        case 0x116764u: goto label_116764;
        case 0x116774u: goto label_116774;
        default: break;
    }

    ctx->pc = 0x116718u;

    // 0x116718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x116718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11671c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x11671cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116720: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x116720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x116724: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x116724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x116728: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x116728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x11672c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11672cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116730: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x116730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x116734: 0xc04585c  jal         func_116170
    ctx->pc = 0x116734u;
    SET_GPR_U32(ctx, 31, 0x11673Cu);
    ctx->pc = 0x116738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116734u;
    // 0x116738: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x116734u, 0x11673Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11673Cu;
label_11673c:
    // 0x11673c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11673cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116740: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x116740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116744: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x116744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116748: 0xc04585c  jal         func_116170
    ctx->pc = 0x116748u;
    SET_GPR_U32(ctx, 31, 0x116750u);
    ctx->pc = 0x11674Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116748u;
    // 0x11674c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x116748u, 0x116750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116750u;
label_116750:
    // 0x116750: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x116750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116754: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x116754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116758: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x116758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11675c: 0xc04585c  jal         func_116170
    ctx->pc = 0x11675Cu;
    SET_GPR_U32(ctx, 31, 0x116764u);
    ctx->pc = 0x116760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11675Cu;
    // 0x116760: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x11675Cu, 0x116764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116764u;
label_116764:
    // 0x116764: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x116764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116768: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x116768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11676c: 0xc04542e  jal         func_1150B8
    ctx->pc = 0x11676Cu;
    SET_GPR_U32(ctx, 31, 0x116774u);
    ctx->pc = 0x116770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11676Cu;
    // 0x116770: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1150B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1150B8u, 0x11676Cu, 0x116774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116774u;
label_116774:
    // 0x116774: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x116774u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x116778: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x116778u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11677c: 0x260e0003  addiu       $t6, $s0, 0x3
    ctx->pc = 0x11677cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x116780: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x116780u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x116784: 0x2a0f0000  slti        $t7, $s0, 0x0
    ctx->pc = 0x116784u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x116788: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x116788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11678c: 0x1cf800b  movn        $s0, $t6, $t7
    ctx->pc = 0x11678cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
    // 0x116790: 0x108083  sra         $s0, $s0, 2
    ctx->pc = 0x116790u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
    // 0x116794: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x116794u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116798: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x116798u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11679c: 0x3e00008  jr          $ra
    ctx->pc = 0x11679Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1167A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11679Cu;
        // 0x1167a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11679Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1167A4u;
    // 0x1167a4: 0x0  nop
    ctx->pc = 0x1167a4u;
    // NOP
    ctx->pc = 0x1167a8u;
}
