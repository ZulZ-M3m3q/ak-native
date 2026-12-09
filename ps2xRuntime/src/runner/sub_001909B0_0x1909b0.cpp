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

// Function: sub_001909B0
// Address: 0x1909b0 - 0x190b20
void sub_001909B0_0x1909b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001909B0_0x1909b0");
#endif

    switch (ctx->pc) {
        case 0x1909ecu: goto label_1909ec;
        case 0x190a5cu: goto label_190a5c;
        case 0x190a80u: goto label_190a80;
        case 0x190ab4u: goto label_190ab4;
        default: break;
    }

    ctx->pc = 0x1909b0u;

    // 0x1909b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1909b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1909b4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1909b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1909b8: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1909b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1909bc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1909bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1909c0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1909c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1909c4: 0x3c100032  lui         $s0, 0x32
    ctx->pc = 0x1909c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)50 << 16));
    // 0x1909c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1909c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1909cc: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1909ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1909d0: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1909d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1909d4: 0x26103c80  addiu       $s0, $s0, 0x3C80
    ctx->pc = 0x1909d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15488));
    // 0x1909d8: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1909d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1909dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1909dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1909e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1909e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1909e4: 0xc06409e  jal         func_190278
    ctx->pc = 0x1909E4u;
    SET_GPR_U32(ctx, 31, 0x1909ECu);
    ctx->pc = 0x1909E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1909E4u;
    // 0x1909e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190278u, 0x1909E4u, 0x1909ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1909ECu;
label_1909ec:
    // 0x1909ec: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1909ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1909f0: 0x3c0e5000  lui         $t6, 0x5000
    ctx->pc = 0x1909f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20480 << 16));
    // 0x1909f4: 0xf9982  srl         $s3, $t7, 6
    ctx->pc = 0x1909f4u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
    // 0x1909f8: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1909f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1909fc: 0x136900  sll         $t5, $s3, 4
    ctx->pc = 0x1909fcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x190a00: 0x25ad0010  addiu       $t5, $t5, 0x10
    ctx->pc = 0x190a00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x190a04: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x190a04u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x190a08: 0xda102  srl         $s4, $t5, 4
    ctx->pc = 0x190a08u;
    SET_GPR_S32(ctx, 20, (int32_t)SRL32(GPR_U32(ctx, 13), 4));
    // 0x190a0c: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x190a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x190a10: 0x28e7025  or          $t6, $s4, $t6
    ctx->pc = 0x190a10u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 20) | GPR_U64(ctx, 14));
    // 0x190a14: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x190a14u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x190a18: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x190a18u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x190a1c: 0x280782d  daddu       $t7, $s4, $zero
    ctx->pc = 0x190a1cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190a20: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x190a20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x190a24: 0x71cf7b89  pcpyld      $t7, $t6, $t7
    ctx->pc = 0x190a24u;
    SET_GPR_VEC(ctx, 15, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 15)));
    // 0x190a28: 0x7e2f0000  sq          $t7, 0x0($s1)
    ctx->pc = 0x190a28u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 15));
    // 0x190a2c: 0x13683c  dsll32      $t5, $s3, 0
    ctx->pc = 0x190a2cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 19) << (32 + 0));
    // 0x190a30: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x190a30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x190a34: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x190a34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x190a38: 0xd683e  dsrl32      $t5, $t5, 0
    ctx->pc = 0x190a38u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) >> (32 + 0));
    // 0x190a3c: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x190a3cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x190a40: 0x240e0055  addiu       $t6, $zero, 0x55
    ctx->pc = 0x190a40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x190a44: 0xfe2e0018  sd          $t6, 0x18($s1)
    ctx->pc = 0x190a44u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 14));
    // 0x190a48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x190a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190a4c: 0xfe2d0010  sd          $t5, 0x10($s1)
    ctx->pc = 0x190a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 13));
    // 0x190a50: 0x27a50008  addiu       $a1, $sp, 0x8
    ctx->pc = 0x190a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x190a54: 0xc0640ba  jal         func_1902E8
    ctx->pc = 0x190A54u;
    SET_GPR_U32(ctx, 31, 0x190A5Cu);
    ctx->pc = 0x190A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190A54u;
    // 0x190a58: 0x27a6000c  addiu       $a2, $sp, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1902E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1902E8u, 0x190A54u, 0x190A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190A5Cu;
label_190a5c:
    // 0x190a5c: 0x26310020  addiu       $s1, $s1, 0x20
    ctx->pc = 0x190a5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x190a60: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x190a60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x190a64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x190a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190a68: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x190a68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x190a6c: 0xf6100  sll         $t4, $t7, 4
    ctx->pc = 0x190a6cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x190a70: 0xe5900  sll         $t3, $t6, 4
    ctx->pc = 0x190a70u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x190a74: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x190a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x190a78: 0xc064126  jal         func_190498
    ctx->pc = 0x190A78u;
    SET_GPR_U32(ctx, 31, 0x190A80u);
    ctx->pc = 0x190A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190A78u;
    // 0x190a7c: 0xafab000c  sw          $t3, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190498u, 0x190A78u, 0x190A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190A80u;
label_190a80:
    // 0x190a80: 0x1260001c  beqz        $s3, . + 4 + (0x1C << 2)
    ctx->pc = 0x190A80u;
    {
        const bool branch_taken_0x190a80 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x190A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190A80u;
        // 0x190a84: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190a80) {
            ctx->pc = 0x190AF4u;
            goto label_190af4;
        }
    }
    ctx->pc = 0x190A88u;
    // 0x190a88: 0x8fab000c  lw          $t3, 0xC($sp)
    ctx->pc = 0x190a88u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x190a8c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x190a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x190a90: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x190a90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x190a94: 0xb703c  dsll32      $t6, $t3, 0
    ctx->pc = 0x190a94u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) << (32 + 0));
    // 0x190a98: 0x8fac0008  lw          $t4, 0x8($sp)
    ctx->pc = 0x190a98u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x190a9c: 0x16f7821  addu        $t7, $t3, $t7
    ctx->pc = 0x190a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x190aa0: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x190aa0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x190aa4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x190aa4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x190aa8: 0xe4438  dsll        $t0, $t6, 16
    ctx->pc = 0x190aa8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 14) << 16);
    // 0x190aac: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x190aacu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x190ab0: 0xf4c38  dsll        $t1, $t7, 16
    ctx->pc = 0x190ab0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 15) << 16);
label_190ab4:
    // 0x190ab4: 0xc783c  dsll32      $t7, $t4, 0
    ctx->pc = 0x190ab4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) << (32 + 0));
    // 0x190ab8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x190ab8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x190abc: 0x258c0400  addiu       $t4, $t4, 0x400
    ctx->pc = 0x190abcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1024));
    // 0x190ac0: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x190ac0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x190ac4: 0xc703c  dsll32      $t6, $t4, 0
    ctx->pc = 0x190ac4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) << (32 + 0));
    // 0x190ac8: 0x1e87825  or          $t7, $t7, $t0
    ctx->pc = 0x190ac8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 8));
    // 0x190acc: 0xe703e  dsrl32      $t6, $t6, 0
    ctx->pc = 0x190accu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> (32 + 0));
    // 0x190ad0: 0x1e27825  or          $t7, $t7, $v0
    ctx->pc = 0x190ad0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 2));
    // 0x190ad4: 0x1c97025  or          $t6, $t6, $t1
    ctx->pc = 0x190ad4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 9));
    // 0x190ad8: 0xfe2f0000  sd          $t7, 0x0($s1)
    ctx->pc = 0x190ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 15));
    // 0x190adc: 0x1c27025  or          $t6, $t6, $v0
    ctx->pc = 0x190adcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 2));
    // 0x190ae0: 0xfe2e0008  sd          $t6, 0x8($s1)
    ctx->pc = 0x190ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 14));
    // 0x190ae4: 0x153782b  sltu        $t7, $t2, $s3
    ctx->pc = 0x190ae4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x190ae8: 0x15e0fff2  bnez        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x190AE8u;
    {
        const bool branch_taken_0x190ae8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x190AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190AE8u;
        // 0x190aec: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190ae8) {
            ctx->pc = 0x190AB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190ab4;
        }
    }
    ctx->pc = 0x190AF0u;
    // 0x190af0: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x190af0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
label_190af4:
    // 0x190af4: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x190af4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x190af8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x190af8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190afc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x190afcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x190b00: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x190b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x190b04: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x190b04u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190b08: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x190b08u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x190b0c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x190b0cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x190b10: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x190b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x190b14: 0x3e00008  jr          $ra
    ctx->pc = 0x190B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190B14u;
        // 0x190b18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190B1Cu;
    // 0x190b1c: 0x0  nop
    ctx->pc = 0x190b1cu;
    // NOP
    ctx->pc = 0x190b20u;
}
