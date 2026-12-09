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

// Function: sub_002633F8
// Address: 0x2633f8 - 0x263470
void sub_002633F8_0x2633f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002633F8_0x2633f8");
#endif

    switch (ctx->pc) {
        case 0x2633f8u: goto label_2633f8;
        case 0x2633fcu: goto label_2633fc;
        case 0x263400u: goto label_263400;
        case 0x263404u: goto label_263404;
        case 0x263408u: goto label_263408;
        case 0x26340cu: goto label_26340c;
        case 0x263410u: goto label_263410;
        case 0x263414u: goto label_263414;
        case 0x263418u: goto label_263418;
        case 0x26341cu: goto label_26341c;
        case 0x263420u: goto label_263420;
        case 0x263424u: goto label_263424;
        case 0x263428u: goto label_263428;
        case 0x26342cu: goto label_26342c;
        case 0x263430u: goto label_263430;
        case 0x263434u: goto label_263434;
        case 0x263438u: goto label_263438;
        case 0x26343cu: goto label_26343c;
        case 0x263440u: goto label_263440;
        case 0x263444u: goto label_263444;
        case 0x263448u: goto label_263448;
        case 0x26344cu: goto label_26344c;
        case 0x263450u: goto label_263450;
        case 0x263454u: goto label_263454;
        case 0x263458u: goto label_263458;
        case 0x26345cu: goto label_26345c;
        case 0x263460u: goto label_263460;
        case 0x263464u: goto label_263464;
        case 0x263468u: goto label_263468;
        case 0x26346cu: goto label_26346c;
        default: break;
    }

    ctx->pc = 0x2633f8u;

label_2633f8:
    // 0x2633f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2633f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2633fc:
    // 0x2633fc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2633fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_263400:
    // 0x263400: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x263400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_263404:
    // 0x263404: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x263404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_263408:
    // 0x263408: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x263408u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26340c:
    // 0x26340c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26340cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_263410:
    // 0x263410: 0x68600  sll         $s0, $a2, 24
    ctx->pc = 0x263410u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_263414:
    // 0x263414: 0x58e00  sll         $s1, $a1, 24
    ctx->pc = 0x263414u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
label_263418:
    // 0x263418: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x263418u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
label_26341c:
    // 0x26341c: 0x8c8400c8  lw          $a0, 0xC8($a0)
    ctx->pc = 0x26341cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 200)));
label_263420:
    // 0x263420: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
label_263424:
    if (ctx->pc == 0x263424u) {
        ctx->pc = 0x263424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263420u;
        // 0x263424: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263428u;
        goto label_263428;
    }
    ctx->pc = 0x263420u;
    {
        const bool branch_taken_0x263420 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x263424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263420u;
        // 0x263424: 0x118e03  sra         $s1, $s1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263420) {
            ctx->pc = 0x263434u;
            goto label_263434;
        }
    }
    ctx->pc = 0x263428u;
label_263428:
    // 0x263428: 0xc07a848  jal         func_1EA120
label_26342c:
    if (ctx->pc == 0x26342Cu) {
        ctx->pc = 0x263430u;
        goto label_263430;
    }
    ctx->pc = 0x263428u;
    SET_GPR_U32(ctx, 31, 0x263430u);
    ctx->pc = 0x1EA120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA120u, 0x263428u, 0x263430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263430u;
label_263430:
    // 0x263430: 0x8e4400c8  lw          $a0, 0xC8($s2)
    ctx->pc = 0x263430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 200)));
label_263434:
    // 0x263434: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x263434u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_263438:
    // 0x263438: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x263438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26343c:
    // 0x26343c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x26343cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_263440:
    // 0x263440: 0x40f809  jalr        $v0
label_263444:
    if (ctx->pc == 0x263444u) {
        ctx->pc = 0x263444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263440u;
        // 0x263444: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263448u;
        goto label_263448;
    }
    ctx->pc = 0x263440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263448u);
        ctx->pc = 0x263444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263440u;
        // 0x263444: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263440u, 0x263448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263448u;
label_263448:
    // 0x263448: 0x28600  sll         $s0, $v0, 24
    ctx->pc = 0x263448u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_26344c:
    // 0x26344c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26344cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_263450:
    // 0x263450: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x263450u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
label_263454:
    // 0x263454: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x263454u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_263458:
    // 0x263458: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x263458u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26345c:
    // 0x26345c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26345cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_263460:
    // 0x263460: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x263460u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_263464:
    // 0x263464: 0x3e00008  jr          $ra
label_263468:
    if (ctx->pc == 0x263468u) {
        ctx->pc = 0x263468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263464u;
        // 0x263468: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26346Cu;
        goto label_26346c;
    }
    ctx->pc = 0x263464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263464u;
        // 0x263468: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26346Cu;
label_26346c:
    // 0x26346c: 0x0  nop
    ctx->pc = 0x26346cu;
    // NOP
    ctx->pc = 0x263470u;
}
