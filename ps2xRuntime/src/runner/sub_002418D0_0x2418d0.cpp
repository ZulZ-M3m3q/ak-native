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

// Function: sub_002418D0
// Address: 0x2418d0 - 0x241910
void sub_002418D0_0x2418d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002418D0_0x2418d0");
#endif

    switch (ctx->pc) {
        case 0x2418d0u: goto label_2418d0;
        case 0x2418d4u: goto label_2418d4;
        case 0x2418d8u: goto label_2418d8;
        case 0x2418dcu: goto label_2418dc;
        case 0x2418e0u: goto label_2418e0;
        case 0x2418e4u: goto label_2418e4;
        case 0x2418e8u: goto label_2418e8;
        case 0x2418ecu: goto label_2418ec;
        case 0x2418f0u: goto label_2418f0;
        case 0x2418f4u: goto label_2418f4;
        case 0x2418f8u: goto label_2418f8;
        case 0x2418fcu: goto label_2418fc;
        case 0x241900u: goto label_241900;
        case 0x241904u: goto label_241904;
        case 0x241908u: goto label_241908;
        case 0x24190cu: goto label_24190c;
        default: break;
    }

    ctx->pc = 0x2418d0u;

label_2418d0:
    // 0x2418d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2418d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2418d4:
    // 0x2418d4: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x2418d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2418d8:
    // 0x2418d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2418d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2418dc:
    // 0x2418dc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2418dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2418e0:
    // 0x2418e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2418e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2418e4:
    // 0x2418e4: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x2418e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_2418e8:
    // 0x2418e8: 0x1e0f809  jalr        $t7
label_2418ec:
    if (ctx->pc == 0x2418ECu) {
        ctx->pc = 0x2418ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2418E8u;
        // 0x2418ec: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2418F0u;
        goto label_2418f0;
    }
    ctx->pc = 0x2418E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2418F0u);
        ctx->pc = 0x2418ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2418E8u;
        // 0x2418ec: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2418E8u, 0x2418F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2418F0u;
label_2418f0:
    // 0x2418f0: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x2418f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2418f4:
    // 0x2418f4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2418f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_2418f8:
    // 0x2418f8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x2418f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_2418fc:
    // 0x2418fc: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x2418fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_241900:
    // 0x241900: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241900u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241904:
    // 0x241904: 0x3e00008  jr          $ra
label_241908:
    if (ctx->pc == 0x241908u) {
        ctx->pc = 0x241908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241904u;
        // 0x241908: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24190Cu;
        goto label_24190c;
    }
    ctx->pc = 0x241904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241904u;
        // 0x241908: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24190Cu;
label_24190c:
    // 0x24190c: 0x0  nop
    ctx->pc = 0x24190cu;
    // NOP
    ctx->pc = 0x241910u;
}
