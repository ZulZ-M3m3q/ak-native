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

// Function: sub_002474E8
// Address: 0x2474e8 - 0x247550
void sub_002474E8_0x2474e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002474E8_0x2474e8");
#endif

    switch (ctx->pc) {
        case 0x2474e8u: goto label_2474e8;
        case 0x2474ecu: goto label_2474ec;
        case 0x2474f0u: goto label_2474f0;
        case 0x2474f4u: goto label_2474f4;
        case 0x2474f8u: goto label_2474f8;
        case 0x2474fcu: goto label_2474fc;
        case 0x247500u: goto label_247500;
        case 0x247504u: goto label_247504;
        case 0x247508u: goto label_247508;
        case 0x24750cu: goto label_24750c;
        case 0x247510u: goto label_247510;
        case 0x247514u: goto label_247514;
        case 0x247518u: goto label_247518;
        case 0x24751cu: goto label_24751c;
        case 0x247520u: goto label_247520;
        case 0x247524u: goto label_247524;
        case 0x247528u: goto label_247528;
        case 0x24752cu: goto label_24752c;
        case 0x247530u: goto label_247530;
        case 0x247534u: goto label_247534;
        case 0x247538u: goto label_247538;
        case 0x24753cu: goto label_24753c;
        case 0x247540u: goto label_247540;
        case 0x247544u: goto label_247544;
        case 0x247548u: goto label_247548;
        case 0x24754cu: goto label_24754c;
        default: break;
    }

    ctx->pc = 0x2474e8u;

label_2474e8:
    // 0x2474e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2474e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2474ec:
    // 0x2474ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2474ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_2474f0:
    // 0x2474f0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2474f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_2474f4:
    // 0x2474f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2474f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2474f8:
    // 0x2474f8: 0xc08f07c  jal         func_23C1F0
label_2474fc:
    if (ctx->pc == 0x2474FCu) {
        ctx->pc = 0x2474FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2474F8u;
        // 0x2474fc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247500u;
        goto label_247500;
    }
    ctx->pc = 0x2474F8u;
    SET_GPR_U32(ctx, 31, 0x247500u);
    ctx->pc = 0x2474FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2474F8u;
    // 0x2474fc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2474F8u, 0x247500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247500u;
label_247500:
    // 0x247500: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x247500u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_247504:
    // 0x247504: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x247504u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_247508:
    // 0x247508: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x247508u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_24750c:
    // 0x24750c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x24750cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_247510:
    // 0x247510: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x247510u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_247514:
    // 0x247514: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x247514u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_247518:
    // 0x247518: 0x25efb4bc  addiu       $t7, $t7, -0x4B44
    ctx->pc = 0x247518u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948028));
label_24751c:
    // 0x24751c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x24751cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_247520:
    // 0x247520: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x247520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_247524:
    // 0x247524: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x247524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_247528:
    // 0x247528: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x247528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24752c:
    // 0x24752c: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x24752cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_247530:
    // 0x247530: 0x1c0f809  jalr        $t6
label_247534:
    if (ctx->pc == 0x247534u) {
        ctx->pc = 0x247534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247530u;
        // 0x247534: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247538u;
        goto label_247538;
    }
    ctx->pc = 0x247530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x247538u);
        ctx->pc = 0x247534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247530u;
        // 0x247534: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247530u, 0x247538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247538u;
label_247538:
    // 0x247538: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x247538u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24753c:
    // 0x24753c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24753cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_247540:
    // 0x247540: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x247540u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247544:
    // 0x247544: 0x3e00008  jr          $ra
label_247548:
    if (ctx->pc == 0x247548u) {
        ctx->pc = 0x247548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247544u;
        // 0x247548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24754Cu;
        goto label_24754c;
    }
    ctx->pc = 0x247544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247544u;
        // 0x247548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24754Cu;
label_24754c:
    // 0x24754c: 0x0  nop
    ctx->pc = 0x24754cu;
    // NOP
    ctx->pc = 0x247550u;
}
