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

// Function: sub_0013A220
// Address: 0x13a220 - 0x13a288
void sub_0013A220_0x13a220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A220_0x13a220");
#endif

    switch (ctx->pc) {
        case 0x13a238u: goto label_13a238;
        case 0x13a258u: goto label_13a258;
        case 0x13a264u: goto label_13a264;
        case 0x13a270u: goto label_13a270;
        default: break;
    }

    ctx->pc = 0x13a220u;

    // 0x13a220: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13a220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13a224: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x13a224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x13a228: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13a228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x13a22c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x13a22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x13a230: 0xc04e7d2  jal         func_139F48
    ctx->pc = 0x13A230u;
    SET_GPR_U32(ctx, 31, 0x13A238u);
    ctx->pc = 0x13A234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A230u;
    // 0x13a234: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139F48u, 0x13A230u, 0x13A238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A238u;
label_13a238:
    // 0x13a238: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x13a238u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x13a23c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x13a23cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x13a240: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13a240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a244: 0x25ef6398  addiu       $t7, $t7, 0x6398
    ctx->pc = 0x13a244u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25496));
    // 0x13a248: 0x25ee004c  addiu       $t6, $t7, 0x4C
    ctx->pc = 0x13a248u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 76));
    // 0x13a24c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x13a24cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x13a250: 0xc04e8a2  jal         func_13A288
    ctx->pc = 0x13A250u;
    SET_GPR_U32(ctx, 31, 0x13A258u);
    ctx->pc = 0x13A254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A250u;
    // 0x13a254: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A288u, 0x13A250u, 0x13A258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A258u;
label_13a258:
    // 0x13a258: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13a258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a25c: 0xc04dd58  jal         func_137560
    ctx->pc = 0x13A25Cu;
    SET_GPR_U32(ctx, 31, 0x13A264u);
    ctx->pc = 0x13A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A25Cu;
    // 0x13a260: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137560u, 0x13A25Cu, 0x13A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A264u;
label_13a264:
    // 0x13a264: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13a264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a268: 0xc04e80c  jal         func_13A030
    ctx->pc = 0x13A268u;
    SET_GPR_U32(ctx, 31, 0x13A270u);
    ctx->pc = 0x13A26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A268u;
    // 0x13a26c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A030u, 0x13A268u, 0x13A270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A270u;
label_13a270:
    // 0x13a270: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x13a270u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13a274: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x13a274u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x13a278: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13a278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13a27c: 0x3e00008  jr          $ra
    ctx->pc = 0x13A27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A27Cu;
        // 0x13a280: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A284u;
    // 0x13a284: 0x0  nop
    ctx->pc = 0x13a284u;
    // NOP
    ctx->pc = 0x13a288u;
}
