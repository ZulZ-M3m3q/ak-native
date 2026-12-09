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

// Function: sub_00241950
// Address: 0x241950 - 0x241990
void sub_00241950_0x241950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241950_0x241950");
#endif

    switch (ctx->pc) {
        case 0x241950u: goto label_241950;
        case 0x241954u: goto label_241954;
        case 0x241958u: goto label_241958;
        case 0x24195cu: goto label_24195c;
        case 0x241960u: goto label_241960;
        case 0x241964u: goto label_241964;
        case 0x241968u: goto label_241968;
        case 0x24196cu: goto label_24196c;
        case 0x241970u: goto label_241970;
        case 0x241974u: goto label_241974;
        case 0x241978u: goto label_241978;
        case 0x24197cu: goto label_24197c;
        case 0x241980u: goto label_241980;
        case 0x241984u: goto label_241984;
        case 0x241988u: goto label_241988;
        case 0x24198cu: goto label_24198c;
        default: break;
    }

    ctx->pc = 0x241950u;

label_241950:
    // 0x241950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_241954:
    // 0x241954: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x241954u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241958:
    // 0x241958: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x241958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_24195c:
    // 0x24195c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24195cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_241960:
    // 0x241960: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x241960u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_241964:
    // 0x241964: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x241964u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_241968:
    // 0x241968: 0x1e0f809  jalr        $t7
label_24196c:
    if (ctx->pc == 0x24196Cu) {
        ctx->pc = 0x24196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241968u;
        // 0x24196c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241970u;
        goto label_241970;
    }
    ctx->pc = 0x241968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x241970u);
        ctx->pc = 0x24196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241968u;
        // 0x24196c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241968u, 0x241970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241970u;
label_241970:
    // 0x241970: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x241970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_241974:
    // 0x241974: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x241974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_241978:
    // 0x241978: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x241978u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_24197c:
    // 0x24197c: 0xe601000c  swc1        $f1, 0xC($s0)
    ctx->pc = 0x24197cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_241980:
    // 0x241980: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x241980u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241984:
    // 0x241984: 0x3e00008  jr          $ra
label_241988:
    if (ctx->pc == 0x241988u) {
        ctx->pc = 0x241988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241984u;
        // 0x241988: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24198Cu;
        goto label_24198c;
    }
    ctx->pc = 0x241984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241984u;
        // 0x241988: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24198Cu;
label_24198c:
    // 0x24198c: 0x0  nop
    ctx->pc = 0x24198cu;
    // NOP
    ctx->pc = 0x241990u;
}
