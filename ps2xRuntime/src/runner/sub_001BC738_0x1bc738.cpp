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

// Function: sub_001BC738
// Address: 0x1bc738 - 0x1bc870
void sub_001BC738_0x1bc738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC738_0x1bc738");
#endif

    switch (ctx->pc) {
        case 0x1bc79cu: goto label_1bc79c;
        case 0x1bc7dcu: goto label_1bc7dc;
        case 0x1bc7f0u: goto label_1bc7f0;
        default: break;
    }

    ctx->pc = 0x1bc738u;

    // 0x1bc738: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bc738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bc73c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bc73cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1bc740: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bc740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1bc744: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1bc744u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1bc748: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bc748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1bc74c: 0x25cedd40  addiu       $t6, $t6, -0x22C0
    ctx->pc = 0x1bc74cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294958400));
    // 0x1bc750: 0x25f43c80  addiu       $s4, $t7, 0x3C80
    ctx->pc = 0x1bc750u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 15488));
    // 0x1bc754: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bc754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1bc758: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1bc758u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1bc75c: 0x8e930014  lw          $s3, 0x14($s4)
    ctx->pc = 0x1bc75cu;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1bc760: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1bc760u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1bc764: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bc764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1bc768: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1bc768u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1bc76c: 0xac930014  sw          $s3, 0x14($a0)
    ctx->pc = 0x1bc76cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 19));
    // 0x1bc770: 0x57a43  sra         $t7, $a1, 9
    ctx->pc = 0x1bc770u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 5), 9));
    // 0x1bc774: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bc774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1bc778: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1bc778u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1bc77c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1bc77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1bc780: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1bc780u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1bc784: 0xae6e0000  sw          $t6, 0x0($s3)
    ctx->pc = 0x1bc784u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 14));
    // 0x1bc788: 0xae6f0004  sw          $t7, 0x4($s3)
    ctx->pc = 0x1bc788u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 15));
    // 0x1bc78c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bc78cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc790: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1bc790u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc794: 0xc06f238  jal         func_1BC8E0
    ctx->pc = 0x1BC794u;
    SET_GPR_U32(ctx, 31, 0x1BC79Cu);
    ctx->pc = 0x1BC798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC794u;
    // 0x1bc798: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC8E0u, 0x1BC794u, 0x1BC79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC79Cu;
label_1bc79c:
    // 0x1bc79c: 0x107c42  srl         $t7, $s0, 17
    ctx->pc = 0x1bc79cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 16), 17));
    // 0x1bc7a0: 0x3c0e0100  lui         $t6, 0x100
    ctx->pc = 0x1bc7a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)256 << 16));
    // 0x1bc7a4: 0x31ef0078  andi        $t7, $t7, 0x78
    ctx->pc = 0x1bc7a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)120);
    // 0x1bc7a8: 0x20e7024  and         $t6, $s0, $t6
    ctx->pc = 0x1bc7a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) & GPR_U64(ctx, 14));
    // 0x1bc7ac: 0x35ed0003  ori         $t5, $t7, 0x3
    ctx->pc = 0x1bc7acu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)3);
    // 0x1bc7b0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1bc7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1bc7b4: 0x35ef0007  ori         $t7, $t7, 0x7
    ctx->pc = 0x1bc7b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)7);
    // 0x1bc7b8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1bc7b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1bc7bc: 0x1ae780b  movn        $t7, $t5, $t6
    ctx->pc = 0x1bc7bcu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 13));
    // 0x1bc7c0: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x1bc7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x1bc7c4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bc7c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1bc7c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bc7c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc7cc: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1bc7ccu;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1bc7d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bc7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc7d4: 0xc06f21c  jal         func_1BC870
    ctx->pc = 0x1BC7D4u;
    SET_GPR_U32(ctx, 31, 0x1BC7DCu);
    ctx->pc = 0x1BC7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC7D4u;
    // 0x1bc7d8: 0xae6f000c  sw          $t7, 0xC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC870u, 0x1BC7D4u, 0x1BC7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC7DCu;
label_1bc7dc:
    // 0x1bc7dc: 0xfe620010  sd          $v0, 0x10($s3)
    ctx->pc = 0x1bc7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 19), 16), GPR_U64(ctx, 2));
    // 0x1bc7e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bc7e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc7e4: 0xfe720018  sd          $s2, 0x18($s3)
    ctx->pc = 0x1bc7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 24), GPR_U64(ctx, 18));
    // 0x1bc7e8: 0xc06f27c  jal         func_1BC9F0
    ctx->pc = 0x1BC7E8u;
    SET_GPR_U32(ctx, 31, 0x1BC7F0u);
    ctx->pc = 0x1BC7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC7E8u;
    // 0x1bc7ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC9F0u, 0x1BC7E8u, 0x1BC7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC7F0u;
label_1bc7f0:
    // 0x1bc7f0: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1bc7f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1bc7f4: 0xfe620020  sd          $v0, 0x20($s3)
    ctx->pc = 0x1bc7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 19), 32), GPR_U64(ctx, 2));
    // 0x1bc7f8: 0x20f7824  and         $t7, $s0, $t7
    ctx->pc = 0x1bc7f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
    // 0x1bc7fc: 0xae600028  sw          $zero, 0x28($s3)
    ctx->pc = 0x1bc7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 0));
    // 0x1bc800: 0x240c00ff  addiu       $t4, $zero, 0xFF
    ctx->pc = 0x1bc800u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1bc804: 0x3c0d0008  lui         $t5, 0x8
    ctx->pc = 0x1bc804u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)8 << 16));
    // 0x1bc808: 0xf600a  movz        $t4, $zero, $t7
    ctx->pc = 0x1bc808u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
    // 0x1bc80c: 0x20d6824  and         $t5, $s0, $t5
    ctx->pc = 0x1bc80cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 16) & GPR_U64(ctx, 13));
    // 0x1bc810: 0x3c0f0002  lui         $t7, 0x2
    ctx->pc = 0x1bc810u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)2 << 16));
    // 0x1bc814: 0x358eff00  ori         $t6, $t4, 0xFF00
    ctx->pc = 0x1bc814u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65280);
    // 0x1bc818: 0x20f7824  and         $t7, $s0, $t7
    ctx->pc = 0x1bc818u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
    // 0x1bc81c: 0x18f700a  movz        $t6, $t4, $t7
    ctx->pc = 0x1bc81cu;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 12));
    // 0x1bc820: 0x3c0f0004  lui         $t7, 0x4
    ctx->pc = 0x1bc820u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4 << 16));
    // 0x1bc824: 0x20f8024  and         $s0, $s0, $t7
    ctx->pc = 0x1bc824u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 15));
    // 0x1bc828: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC828u;
    {
        const bool branch_taken_0x1bc828 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC828u;
        // 0x1bc82c: 0x266b0030  addiu       $t3, $s3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc828) {
            ctx->pc = 0x1BC838u;
            goto label_1bc838;
        }
    }
    ctx->pc = 0x1BC830u;
    // 0x1bc830: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1bc830u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1bc834: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1bc834u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1bc838:
    // 0x1bc838: 0x11a00002  beqz        $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x1BC838u;
    {
        const bool branch_taken_0x1bc838 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC838u;
        // 0x1bc83c: 0x3c0fff00  lui         $t7, 0xFF00 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc838) {
            ctx->pc = 0x1BC844u;
            goto label_1bc844;
        }
    }
    ctx->pc = 0x1BC840u;
    // 0x1bc840: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1bc840u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
label_1bc844:
    // 0x1bc844: 0xae6e002c  sw          $t6, 0x2C($s3)
    ctx->pc = 0x1bc844u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 14));
    // 0x1bc848: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bc848u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bc84c: 0xae8b0014  sw          $t3, 0x14($s4)
    ctx->pc = 0x1bc84cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 11));
    // 0x1bc850: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bc850u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bc854: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bc854u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bc858: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bc858u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1bc85c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bc85cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bc860: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1bc860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1bc864: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC864u;
        // 0x1bc868: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC86Cu;
    // 0x1bc86c: 0x0  nop
    ctx->pc = 0x1bc86cu;
    // NOP
    ctx->pc = 0x1bc870u;
}
