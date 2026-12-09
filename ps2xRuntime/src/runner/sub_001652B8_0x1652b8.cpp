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

// Function: sub_001652B8
// Address: 0x1652b8 - 0x165330
void sub_001652B8_0x1652b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001652B8_0x1652b8");
#endif

    switch (ctx->pc) {
        case 0x1652b8u: goto label_1652b8;
        case 0x1652bcu: goto label_1652bc;
        case 0x1652c0u: goto label_1652c0;
        case 0x1652c4u: goto label_1652c4;
        case 0x1652c8u: goto label_1652c8;
        case 0x1652ccu: goto label_1652cc;
        case 0x1652d0u: goto label_1652d0;
        case 0x1652d4u: goto label_1652d4;
        case 0x1652d8u: goto label_1652d8;
        case 0x1652dcu: goto label_1652dc;
        case 0x1652e0u: goto label_1652e0;
        case 0x1652e4u: goto label_1652e4;
        case 0x1652e8u: goto label_1652e8;
        case 0x1652ecu: goto label_1652ec;
        case 0x1652f0u: goto label_1652f0;
        case 0x1652f4u: goto label_1652f4;
        case 0x1652f8u: goto label_1652f8;
        case 0x1652fcu: goto label_1652fc;
        case 0x165300u: goto label_165300;
        case 0x165304u: goto label_165304;
        case 0x165308u: goto label_165308;
        case 0x16530cu: goto label_16530c;
        case 0x165310u: goto label_165310;
        case 0x165314u: goto label_165314;
        case 0x165318u: goto label_165318;
        case 0x16531cu: goto label_16531c;
        case 0x165320u: goto label_165320;
        case 0x165324u: goto label_165324;
        case 0x165328u: goto label_165328;
        case 0x16532cu: goto label_16532c;
        default: break;
    }

    ctx->pc = 0x1652b8u;

label_1652b8:
    // 0x1652b8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1652b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1652bc:
    // 0x1652bc: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x1652bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
label_1652c0:
    // 0x1652c0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1652c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1652c4:
    // 0x1652c4: 0xffa50028  sd          $a1, 0x28($sp)
    ctx->pc = 0x1652c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 5));
label_1652c8:
    // 0x1652c8: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x1652c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
label_1652cc:
    // 0x1652cc: 0x25f1ee70  addiu       $s1, $t7, -0x1190
    ctx->pc = 0x1652ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962800));
label_1652d0:
    // 0x1652d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1652d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1652d4:
    // 0x1652d4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1652d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1652d8:
    // 0x1652d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1652d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1652dc:
    // 0x1652dc: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x1652dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_1652e0:
    // 0x1652e0: 0xffa70038  sd          $a3, 0x38($sp)
    ctx->pc = 0x1652e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 7));
label_1652e4:
    // 0x1652e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1652e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1652e8:
    // 0x1652e8: 0xffa80040  sd          $t0, 0x40($sp)
    ctx->pc = 0x1652e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 8));
label_1652ec:
    // 0x1652ec: 0xffa90048  sd          $t1, 0x48($sp)
    ctx->pc = 0x1652ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 9));
label_1652f0:
    // 0x1652f0: 0xffaa0050  sd          $t2, 0x50($sp)
    ctx->pc = 0x1652f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 10));
label_1652f4:
    // 0x1652f4: 0xc081dc6  jal         func_207718
label_1652f8:
    if (ctx->pc == 0x1652F8u) {
        ctx->pc = 0x1652F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1652F4u;
        // 0x1652f8: 0xffab0058  sd          $t3, 0x58($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1652FCu;
        goto label_1652fc;
    }
    ctx->pc = 0x1652F4u;
    SET_GPR_U32(ctx, 31, 0x1652FCu);
    ctx->pc = 0x1652F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1652F4u;
    // 0x1652f8: 0xffab0058  sd          $t3, 0x58($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x207718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207718u, 0x1652F4u, 0x1652FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1652FCu;
label_1652fc:
    // 0x1652fc: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
label_165300:
    if (ctx->pc == 0x165300u) {
        ctx->pc = 0x165300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1652FCu;
        // 0x165300: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165304u;
        goto label_165304;
    }
    ctx->pc = 0x1652FCu;
    {
        const bool branch_taken_0x1652fc = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x165300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1652FCu;
        // 0x165300: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1652fc) {
            ctx->pc = 0x165318u;
            goto label_165318;
        }
    }
    ctx->pc = 0x165304u;
label_165304:
    // 0x165304: 0x8f8fa2b4  lw          $t7, -0x5D4C($gp)
    ctx->pc = 0x165304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943412)));
label_165308:
    // 0x165308: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_16530c:
    if (ctx->pc == 0x16530Cu) {
        ctx->pc = 0x16530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165308u;
        // 0x16530c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165310u;
        goto label_165310;
    }
    ctx->pc = 0x165308u;
    {
        const bool branch_taken_0x165308 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165308u;
        // 0x16530c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165308) {
            ctx->pc = 0x165318u;
            goto label_165318;
        }
    }
    ctx->pc = 0x165310u;
label_165310:
    // 0x165310: 0x1e0f809  jalr        $t7
label_165314:
    if (ctx->pc == 0x165314u) {
        ctx->pc = 0x165314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165310u;
        // 0x165314: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165318u;
        goto label_165318;
    }
    ctx->pc = 0x165310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x165318u);
        ctx->pc = 0x165314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165310u;
        // 0x165314: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165310u, 0x165318u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x165318u;
label_165318:
    // 0x165318: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x165318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16531c:
    // 0x16531c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16531cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_165320:
    // 0x165320: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165320u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_165324:
    // 0x165324: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x165324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_165328:
    // 0x165328: 0x3e00008  jr          $ra
label_16532c:
    if (ctx->pc == 0x16532Cu) {
        ctx->pc = 0x16532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165328u;
        // 0x16532c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x165330u;
        goto label_fallthrough_0x165328;
    }
    ctx->pc = 0x165328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165328u;
        // 0x16532c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x165328:
    ctx->pc = 0x165330u;
}
