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

// Function: sub_002352C8
// Address: 0x2352c8 - 0x235380
void sub_002352C8_0x2352c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002352C8_0x2352c8");
#endif

    switch (ctx->pc) {
        case 0x2352f4u: goto label_2352f4;
        case 0x23532cu: goto label_23532c;
        case 0x235350u: goto label_235350;
        case 0x23535cu: goto label_23535c;
        default: break;
    }

    ctx->pc = 0x2352c8u;

    // 0x2352c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2352c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2352cc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2352ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2352d0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2352d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2352d4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x2352d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x2352d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2352d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2352dc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2352dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2352e0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2352e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2352e4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2352e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2352e8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2352e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2352ec: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x2352ECu;
    SET_GPR_U32(ctx, 31, 0x2352F4u);
    ctx->pc = 0x2352F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2352ECu;
    // 0x2352f0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x2352ECu, 0x2352F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2352F4u;
label_2352f4:
    // 0x2352f4: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x2352f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
    // 0x2352f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2352f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2352fc: 0x25ce34b0  addiu       $t6, $t6, 0x34B0
    ctx->pc = 0x2352fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13488));
    // 0x235300: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x235300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235304: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x235304u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x4634B8u));
    // 0x235308: 0x25cd000c  addiu       $t5, $t6, 0xC
    ctx->pc = 0x235308u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x23530c: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x23530cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x235310: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x235310u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x235314: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x235314u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4634B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4634B8u, _value); } while (0);
    // 0x235318: 0xae2d0000  sw          $t5, 0x0($s1)
    ctx->pc = 0x235318u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 13));
    // 0x23531c: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x23531cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x235320: 0x8de5fff4  lw          $a1, -0xC($t7)
    ctx->pc = 0x235320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x235324: 0xc08e666  jal         func_239998
    ctx->pc = 0x235324u;
    SET_GPR_U32(ctx, 31, 0x23532Cu);
    ctx->pc = 0x235328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235324u;
    // 0x235328: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239998u, 0x235324u, 0x23532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23532Cu;
label_23532c:
    // 0x23532c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x23532cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x235330: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x235330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235334: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x235334u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235338: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x235338u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23533c: 0x8caffff4  lw          $t7, -0xC($a1)
    ctx->pc = 0x23533cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x235340: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x235340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235344: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x235344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x235348: 0xc08e6b4  jal         func_239AD0
    ctx->pc = 0x235348u;
    SET_GPR_U32(ctx, 31, 0x235350u);
    ctx->pc = 0x23534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235348u;
    // 0x23534c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239AD0u, 0x235348u, 0x235350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235350u;
label_235350:
    // 0x235350: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x235350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235354: 0xc08e694  jal         func_239A50
    ctx->pc = 0x235354u;
    SET_GPR_U32(ctx, 31, 0x23535Cu);
    ctx->pc = 0x235358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235354u;
    // 0x235358: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239A50u, 0x235354u, 0x23535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23535Cu;
label_23535c:
    // 0x23535c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x23535cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235360: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x235360u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x235364: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x235364u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x235368: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x235368u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23536c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x23536cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x235370: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x235370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x235374: 0x3e00008  jr          $ra
    ctx->pc = 0x235374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235374u;
        // 0x235378: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23537Cu;
    // 0x23537c: 0x0  nop
    ctx->pc = 0x23537cu;
    // NOP
    ctx->pc = 0x235380u;
}
