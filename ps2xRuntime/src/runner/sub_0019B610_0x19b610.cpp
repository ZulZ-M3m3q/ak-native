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

// Function: sub_0019B610
// Address: 0x19b610 - 0x19b6d0
void sub_0019B610_0x19b610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B610_0x19b610");
#endif

    switch (ctx->pc) {
        case 0x19b674u: goto label_19b674;
        case 0x19b68cu: goto label_19b68c;
        default: break;
    }

    ctx->pc = 0x19b610u;

    // 0x19b610: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19b610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19b614: 0x3c0f0006  lui         $t7, 0x6
    ctx->pc = 0x19b614u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)6 << 16));
    // 0x19b618: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19b618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x19b61c: 0x3c0d6400  lui         $t5, 0x6400
    ctx->pc = 0x19b61cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)25600 << 16));
    // 0x19b620: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19b620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x19b624: 0x35ad8000  ori         $t5, $t5, 0x8000
    ctx->pc = 0x19b624u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32768);
    // 0x19b628: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19b628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19b62c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x19b62cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b630: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x19b630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x19b634: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19b634u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b638: 0x8cce0000  lw          $t6, 0x0($a2)
    ctx->pc = 0x19b638u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19b63c: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x19b63cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x19b640: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x19b640u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x19b644: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x19b644u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x19b648: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x19b648u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x19b64c: 0x35ef0003  ori         $t7, $t7, 0x3
    ctx->pc = 0x19b64cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x19b650: 0x71cf7b89  pcpyld      $t7, $t6, $t7
    ctx->pc = 0x19b650u;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 15)));
    // 0x19b654: 0x7caf0000  sq          $t7, 0x0($a1)
    ctx->pc = 0x19b654u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 15));
    // 0x19b658: 0x8ccd0000  lw          $t5, 0x0($a2)
    ctx->pc = 0x19b658u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19b65c: 0x24b00010  addiu       $s0, $a1, 0x10
    ctx->pc = 0x19b65cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x19b660: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19b660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b664: 0x25ad0006  addiu       $t5, $t5, 0x6
    ctx->pc = 0x19b664u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 6));
    // 0x19b668: 0xaccd0000  sw          $t5, 0x0($a2)
    ctx->pc = 0x19b668u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 13));
    // 0x19b66c: 0xc066db4  jal         func_19B6D0
    ctx->pc = 0x19B66Cu;
    SET_GPR_U32(ctx, 31, 0x19B674u);
    ctx->pc = 0x19B670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B66Cu;
    // 0x19b670: 0x8ce60028  lw          $a2, 0x28($a3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B6D0u, 0x19B66Cu, 0x19B674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B674u;
label_19b674:
    // 0x19b674: 0x7a2f0010  lq          $t7, 0x10($s1)
    ctx->pc = 0x19b674u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x19b678: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19b678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b67c: 0x7e0f0000  sq          $t7, 0x0($s0)
    ctx->pc = 0x19b67cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 15));
    // 0x19b680: 0xde2e0020  ld          $t6, 0x20($s1)
    ctx->pc = 0x19b680u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x19b684: 0xc06f14a  jal         func_1BC528
    ctx->pc = 0x19B684u;
    SET_GPR_U32(ctx, 31, 0x19B68Cu);
    ctx->pc = 0x19B688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B684u;
    // 0x19b688: 0xfe0e0018  sd          $t6, 0x18($s0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC528u, 0x19B684u, 0x19B68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B68Cu;
label_19b68c:
    // 0x19b68c: 0xfe020020  sd          $v0, 0x20($s0)
    ctx->pc = 0x19b68cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 2));
    // 0x19b690: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19b690u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b694: 0x8e2e0040  lw          $t6, 0x40($s1)
    ctx->pc = 0x19b694u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x19b698: 0x26020030  addiu       $v0, $s0, 0x30
    ctx->pc = 0x19b698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x19b69c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x19b69cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x19b6a0: 0xe7143  sra         $t6, $t6, 5
    ctx->pc = 0x19b6a0u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 5));
    // 0x19b6a4: 0x31ce0001  andi        $t6, $t6, 0x1
    ctx->pc = 0x19b6a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
    // 0x19b6a8: 0xae0e0028  sw          $t6, 0x28($s0)
    ctx->pc = 0x19b6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 14));
    // 0x19b6ac: 0x8e2f0040  lw          $t7, 0x40($s1)
    ctx->pc = 0x19b6acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x19b6b0: 0xf7983  sra         $t7, $t7, 6
    ctx->pc = 0x19b6b0u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 6));
    // 0x19b6b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19b6b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19b6b8: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x19b6b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
    // 0x19b6bc: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x19b6bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x19b6c0: 0xae0f002c  sw          $t7, 0x2C($s0)
    ctx->pc = 0x19b6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 15));
    // 0x19b6c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19b6c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b6c8: 0x3e00008  jr          $ra
    ctx->pc = 0x19B6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B6C8u;
        // 0x19b6cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B6D0u;
}
