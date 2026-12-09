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

// Function: sub_00241910
// Address: 0x241910 - 0x241950
void sub_00241910_0x241910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241910_0x241910");
#endif

    switch (ctx->pc) {
        case 0x241910u: goto label_241910;
        case 0x241914u: goto label_241914;
        case 0x241918u: goto label_241918;
        case 0x24191cu: goto label_24191c;
        case 0x241920u: goto label_241920;
        case 0x241924u: goto label_241924;
        case 0x241928u: goto label_241928;
        case 0x24192cu: goto label_24192c;
        case 0x241930u: goto label_241930;
        case 0x241934u: goto label_241934;
        case 0x241938u: goto label_241938;
        case 0x24193cu: goto label_24193c;
        case 0x241940u: goto label_241940;
        case 0x241944u: goto label_241944;
        case 0x241948u: goto label_241948;
        case 0x24194cu: goto label_24194c;
        default: break;
    }

    ctx->pc = 0x241910u;

label_241910:
    // 0x241910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_241914:
    // 0x241914: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x241914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241918:
    // 0x241918: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_24191c:
    // 0x24191c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24191cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_241920:
    // 0x241920: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241920u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241924:
    // 0x241924: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x241924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_241928:
    // 0x241928: 0x1e0f809  jalr        $t7
label_24192c:
    if (ctx->pc == 0x24192Cu) {
        ctx->pc = 0x24192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241928u;
        // 0x24192c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241930u;
        goto label_241930;
    }
    ctx->pc = 0x241928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x241930u);
        ctx->pc = 0x24192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241928u;
        // 0x24192c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241928u, 0x241930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241930u;
label_241930:
    // 0x241930: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x241930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_241934:
    // 0x241934: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x241934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241938:
    // 0x241938: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x241938u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_24193c:
    // 0x24193c: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x24193cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_241940:
    // 0x241940: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241940u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241944:
    // 0x241944: 0x3e00008  jr          $ra
label_241948:
    if (ctx->pc == 0x241948u) {
        ctx->pc = 0x241948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241944u;
        // 0x241948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24194Cu;
        goto label_24194c;
    }
    ctx->pc = 0x241944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241944u;
        // 0x241948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24194Cu;
label_24194c:
    // 0x24194c: 0x0  nop
    ctx->pc = 0x24194cu;
    // NOP
    ctx->pc = 0x241950u;
}
