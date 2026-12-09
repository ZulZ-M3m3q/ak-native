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

// Function: sub_001C3598
// Address: 0x1c3598 - 0x1c37a0
void sub_001C3598_0x1c3598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3598_0x1c3598");
#endif

    switch (ctx->pc) {
        case 0x1c3618u: goto label_1c3618;
        case 0x1c36a0u: goto label_1c36a0;
        case 0x1c36ecu: goto label_1c36ec;
        case 0x1c3700u: goto label_1c3700;
        case 0x1c3718u: goto label_1c3718;
        case 0x1c3738u: goto label_1c3738;
        case 0x1c3788u: goto label_1c3788;
        default: break;
    }

    ctx->pc = 0x1c3598u;

    // 0x1c3598: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c3598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c359c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c359cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c35a0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1c35a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1c35a4: 0x25ef3c80  addiu       $t7, $t7, 0x3C80
    ctx->pc = 0x1c35a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15488));
    // 0x1c35a8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1c35a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1c35ac: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1c35acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1c35b0: 0xe88023  subu        $s0, $a3, $t0
    ctx->pc = 0x1c35b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x1c35b4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1c35b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1c35b8: 0x3c11002e  lui         $s1, 0x2E
    ctx->pc = 0x1c35b8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)46 << 16));
    // 0x1c35bc: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1c35bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1c35c0: 0x26313c40  addiu       $s1, $s1, 0x3C40
    ctx->pc = 0x1c35c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 15424));
    // 0x1c35c4: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1c35c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1c35c8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c35c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c35cc: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c35ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1c35d0: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1c35d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c35d4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1c35d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1c35d8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1c35d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c35dc: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1c35dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1c35e0: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x1c35e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c35e4: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c35e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1c35e8: 0x31370004  andi        $s7, $t1, 0x4
    ctx->pc = 0x1c35e8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)4);
    // 0x1c35ec: 0x8df40014  lw          $s4, 0x14($t7)
    ctx->pc = 0x1c35ecu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x1c35f0: 0x948e0016  lhu         $t6, 0x16($a0)
    ctx->pc = 0x1c35f0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x1c35f4: 0x8c96000c  lw          $s6, 0xC($a0)
    ctx->pc = 0x1c35f4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c35f8: 0x2906821  addu        $t5, $s4, $s0
    ctx->pc = 0x1c35f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x1c35fc: 0x31ce0004  andi        $t6, $t6, 0x4
    ctx->pc = 0x1c35fcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
    // 0x1c3600: 0x108102  srl         $s0, $s0, 4
    ctx->pc = 0x1c3600u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 4));
    // 0x1c3604: 0xaded0014  sw          $t5, 0x14($t7)
    ctx->pc = 0x1c3604u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 20), GPR_U32(ctx, 13));
    // 0x1c3608: 0xe702b  sltu        $t6, $zero, $t6
    ctx->pc = 0x1c3608u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1c360c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c360cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3610: 0xc06ca38  jal         func_1B28E0
    ctx->pc = 0x1C3610u;
    SET_GPR_U32(ctx, 31, 0x1C3618u);
    ctx->pc = 0x1C3614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3610u;
    // 0x1c3614: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28E0u, 0x1C3610u, 0x1C3618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3618u;
label_1c3618:
    // 0x1c3618: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1c3618u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1c361c: 0x3c0e0fff  lui         $t6, 0xFFF
    ctx->pc = 0x1c361cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4095 << 16));
    // 0x1c3620: 0x35efd020  ori         $t7, $t7, 0xD020
    ctx->pc = 0x1c3620u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53280);
    // 0x1c3624: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1c3624u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x1c3628: 0xadf00000  sw          $s0, 0x0($t7)
    ctx->pc = 0x1c3628u;
    runtime->Store32(rdram, ctx, 0x1000D020u, GPR_U32(ctx, 16)); // MMIO: 0x1000d020
    // 0x1c362c: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1c362cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1c3630: 0x35add010  ori         $t5, $t5, 0xD010
    ctx->pc = 0x1c3630u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)53264);
    // 0x1c3634: 0x28e7024  and         $t6, $s4, $t6
    ctx->pc = 0x1c3634u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) & GPR_U64(ctx, 14));
    // 0x1c3638: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1c3638u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x1c363c: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1c363cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1c3640: 0x35efd080  ori         $t7, $t7, 0xD080
    ctx->pc = 0x1c3640u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53376);
    // 0x1c3644: 0x240c0100  addiu       $t4, $zero, 0x100
    ctx->pc = 0x1c3644u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1c3648: 0x324d3fff  andi        $t5, $s2, 0x3FFF
    ctx->pc = 0x1c3648u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16383);
    // 0x1c364c: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1c364cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1c3650: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x1c3650u;
    runtime->Store32(rdram, ctx, 0x1000D080u, GPR_U32(ctx, 13)); // MMIO: 0x1000d080
    // 0x1c3654: 0x35cee010  ori         $t6, $t6, 0xE010
    ctx->pc = 0x1c3654u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57360);
    // 0x1c3658: 0xadcc0000  sw          $t4, 0x0($t6)
    ctx->pc = 0x1c3658u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 12)); // MMIO: 0x1000e010
    // 0x1c365c: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1c365cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1c3660: 0x35efd000  ori         $t7, $t7, 0xD000
    ctx->pc = 0x1c3660u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)53248);
    // 0x1c3664: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x1c3664u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x1c3668: 0x2b27023  subu        $t6, $s5, $s2
    ctx->pc = 0x1c3668u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
    // 0x1c366c: 0x1d4a821  addu        $s5, $t6, $s4
    ctx->pc = 0x1c366cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
    // 0x1c3670: 0xadec0000  sw          $t4, 0x0($t7)
    ctx->pc = 0x1c3670u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
    // 0x1c3674: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x1c3674u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x1c3678: 0x966f0016  lhu         $t7, 0x16($s3)
    ctx->pc = 0x1c3678u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x1c367c: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1c367cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x1c3680: 0x11e0001f  beqz        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C3680u;
    {
        const bool branch_taken_0x1c3680 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3680) {
            ctx->pc = 0x1C3700u;
            goto label_1c3700;
        }
    }
    ctx->pc = 0x1C3688u;
    // 0x1c3688: 0x16e00018  bnez        $s7, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C3688u;
    {
        const bool branch_taken_0x1c3688 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3688u;
        // 0x1c368c: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3688) {
            ctx->pc = 0x1C36ECu;
            goto label_1c36ec;
        }
    }
    ctx->pc = 0x1C3690u;
    // 0x1c3690: 0x8dcfba80  lw          $t7, -0x4580($t6)
    ctx->pc = 0x1c3690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294949504)));
    // 0x1c3694: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1c3694u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c3698: 0x2cf7821  addu        $t7, $s6, $t7
    ctx->pc = 0x1c3698u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1c369c: 0x25e80010  addiu       $t0, $t7, 0x10
    ctx->pc = 0x1c369cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_1c36a0:
    // 0x1c36a0: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1c36a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c36a4: 0xdd080000  ld          $t0, 0x0($t0)
    ctx->pc = 0x1c36a4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1c36a8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1c36a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c36ac: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x1c36acu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c36b0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1c36b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c36b4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c36b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c36b8: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1c36b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1c36bc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c36bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c36c0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c36c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c36c4: 0x24844a00  addiu       $a0, $a0, 0x4A00
    ctx->pc = 0x1c36c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
    // 0x1c36c8: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c36c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c36cc: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1c36ccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c36d0: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1c36d0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c36d4: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1c36d4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c36d8: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1c36d8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c36dc: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c36dcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c36e0: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c36e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c36e4: 0x806599c  j           func_196670
    ctx->pc = 0x1C36E4u;
    ctx->pc = 0x1C36E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C36E4u;
    // 0x1c36e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196670u, 0x1C36E4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1C36ECu;
label_1c36ec:
    // 0x1c36ec: 0x8dcfba80  lw          $t7, -0x4580($t6)
    ctx->pc = 0x1c36ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294949504)));
    // 0x1c36f0: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1c36f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c36f4: 0x2cf7821  addu        $t7, $s6, $t7
    ctx->pc = 0x1c36f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1c36f8: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1C36F8u;
    {
        const bool branch_taken_0x1c36f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C36FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C36F8u;
        // 0x1c36fc: 0x25e80028  addiu       $t0, $t7, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c36f8) {
            ctx->pc = 0x1C36A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c36a0;
        }
    }
    ctx->pc = 0x1C3700u;
label_1c3700:
    // 0x1c3700: 0x16e00021  bnez        $s7, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C3700u;
    {
        const bool branch_taken_0x1c3700 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3700u;
        // 0x1c3704: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3700) {
            ctx->pc = 0x1C3788u;
            goto label_1c3788;
        }
    }
    ctx->pc = 0x1C3708u;
    // 0x1c3708: 0x8dcfba80  lw          $t7, -0x4580($t6)
    ctx->pc = 0x1c3708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294949504)));
    // 0x1c370c: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1c370cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c3710: 0x2cf7821  addu        $t7, $s6, $t7
    ctx->pc = 0x1c3710u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1c3714: 0x25e80010  addiu       $t0, $t7, 0x10
    ctx->pc = 0x1c3714u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
label_1c3718:
    // 0x1c3718: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c3718u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c371c: 0x25ef4580  addiu       $t7, $t7, 0x4580
    ctx->pc = 0x1c371cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
    // 0x1c3720: 0x25f00068  addiu       $s0, $t7, 0x68
    ctx->pc = 0x1c3720u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 104));
    // 0x1c3724: 0x8e0e005c  lw          $t6, 0x5C($s0)
    ctx->pc = 0x1c3724u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x2E4644u));
    // 0x1c3728: 0x15c00003  bnez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3728u;
    {
        const bool branch_taken_0x1c3728 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3728u;
        // 0x1c372c: 0xdd110000  ld          $s1, 0x0($t0) (Delay Slot)
        SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 8), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3728) {
            ctx->pc = 0x1C3738u;
            goto label_1c3738;
        }
    }
    ctx->pc = 0x1C3730u;
    // 0x1c3730: 0xc066218  jal         func_198860
    ctx->pc = 0x1C3730u;
    SET_GPR_U32(ctx, 31, 0x1C3738u);
    ctx->pc = 0x1C3734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3730u;
    // 0x1c3734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198860u, 0x1C3730u, 0x1C3738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3738u;
label_1c3738:
    // 0x1c3738: 0xc60c0054  lwc1        $f12, 0x54($s0)
    ctx->pc = 0x1c3738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1c373c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1c373cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3740: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1c3740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3744: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x1c3744u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c3748: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1c3748u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c374c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1c374cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c3750: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1c3750u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3754: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1c3754u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3758: 0x3c04002e  lui         $a0, 0x2E
    ctx->pc = 0x1c3758u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
    // 0x1c375c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1c375cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c3760: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1c3760u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1c3764: 0x24844a00  addiu       $a0, $a0, 0x4A00
    ctx->pc = 0x1c3764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18944));
    // 0x1c3768: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1c3768u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c376c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1c376cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c3770: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1c3770u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c3774: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1c3774u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1c3778: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c3778u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c377c: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c377cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c3780: 0x806595e  j           func_196578
    ctx->pc = 0x1C3780u;
    ctx->pc = 0x1C3784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3780u;
    // 0x1c3784: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196578u, 0x1C3780u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1C3788u;
label_1c3788:
    // 0x1c3788: 0x8dcfba80  lw          $t7, -0x4580($t6)
    ctx->pc = 0x1c3788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294949504)));
    // 0x1c378c: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1c378cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1c3790: 0x2cf7821  addu        $t7, $s6, $t7
    ctx->pc = 0x1c3790u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1c3794: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1C3794u;
    {
        const bool branch_taken_0x1c3794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3794u;
        // 0x1c3798: 0x25e80028  addiu       $t0, $t7, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3794) {
            ctx->pc = 0x1C3718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3718;
        }
    }
    ctx->pc = 0x1C379Cu;
    // 0x1c379c: 0x0  nop
    ctx->pc = 0x1c379cu;
    // NOP
    ctx->pc = 0x1c37a0u;
}
