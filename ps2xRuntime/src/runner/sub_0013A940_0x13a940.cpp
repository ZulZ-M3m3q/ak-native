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

// Function: sub_0013A940
// Address: 0x13a940 - 0x13a9a8
void sub_0013A940_0x13a940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A940_0x13a940");
#endif

    switch (ctx->pc) {
        case 0x13a958u: goto label_13a958;
        case 0x13a978u: goto label_13a978;
        case 0x13a984u: goto label_13a984;
        case 0x13a990u: goto label_13a990;
        default: break;
    }

    ctx->pc = 0x13a940u;

    // 0x13a940: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13a940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13a944: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x13a944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x13a948: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13a948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x13a94c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x13a94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x13a950: 0xc04e7d2  jal         func_139F48
    ctx->pc = 0x13A950u;
    SET_GPR_U32(ctx, 31, 0x13A958u);
    ctx->pc = 0x13A954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A950u;
    // 0x13a954: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139F48u, 0x13A950u, 0x13A958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A958u;
label_13a958:
    // 0x13a958: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x13a958u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13a95c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x13a95cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x13a960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13a960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a964: 0x25ef6340  addiu       $t7, $t7, 0x6340
    ctx->pc = 0x13a964u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25408));
    // 0x13a968: 0x25ee004c  addiu       $t6, $t7, 0x4C
    ctx->pc = 0x13a968u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 76));
    // 0x13a96c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x13a96cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x13a970: 0xc04ea6a  jal         func_13A9A8
    ctx->pc = 0x13A970u;
    SET_GPR_U32(ctx, 31, 0x13A978u);
    ctx->pc = 0x13A974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A970u;
    // 0x13a974: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A9A8u, 0x13A970u, 0x13A978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A978u;
label_13a978:
    // 0x13a978: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13a978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a97c: 0xc04dd58  jal         func_137560
    ctx->pc = 0x13A97Cu;
    SET_GPR_U32(ctx, 31, 0x13A984u);
    ctx->pc = 0x13A980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A97Cu;
    // 0x13a980: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x13A97Cu, 0x13A984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A984u;
label_13a984:
    // 0x13a984: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13a984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a988: 0xc04e80c  jal         func_13A030
    ctx->pc = 0x13A988u;
    SET_GPR_U32(ctx, 31, 0x13A990u);
    ctx->pc = 0x13A98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A988u;
    // 0x13a98c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A030u, 0x13A988u, 0x13A990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A990u;
label_13a990:
    // 0x13a990: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x13a990u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13a994: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x13a994u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13a998: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13a998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13a99c: 0x3e00008  jr          $ra
    ctx->pc = 0x13A99Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A99Cu;
        // 0x13a9a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A99Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A9A4u;
    // 0x13a9a4: 0x0  nop
    ctx->pc = 0x13a9a4u;
    // NOP
    ctx->pc = 0x13a9a8u;
}
