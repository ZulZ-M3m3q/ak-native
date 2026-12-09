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

// Function: sub_001AF710
// Address: 0x1af710 - 0x1af810
void sub_001AF710_0x1af710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF710_0x1af710");
#endif

    switch (ctx->pc) {
        case 0x1af740u: goto label_1af740;
        case 0x1af774u: goto label_1af774;
        case 0x1af7ccu: goto label_1af7cc;
        case 0x1af7fcu: goto label_1af7fc;
        default: break;
    }

    ctx->pc = 0x1af710u;

    // 0x1af710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1af710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1af714: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1af714u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1af718: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1af718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1af71c: 0x25ec3800  addiu       $t4, $t7, 0x3800
    ctx->pc = 0x1af71cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 14336));
    // 0x1af720: 0x8d8e0404  lw          $t6, 0x404($t4)
    ctx->pc = 0x1af720u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x323C04u));
    // 0x1af724: 0x15c00006  bnez        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AF724u;
    {
        const bool branch_taken_0x1af724 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF724u;
        // 0x1af728: 0x3c0e1000  lui         $t6, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af724) {
            ctx->pc = 0x1AF740u;
            goto label_1af740;
        }
    }
    ctx->pc = 0x1AF72Cu;
    // 0x1af72c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1af72cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1af730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1af730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af734: 0x2484c868  addiu       $a0, $a0, -0x3798
    ctx->pc = 0x1af734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953064));
    // 0x1af738: 0x80833b4  j           func_20CED0
    ctx->pc = 0x1AF738u;
    ctx->pc = 0x1AF73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF738u;
    // 0x1af73c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    sub_0020CED0_0x20ced0(rdram, ctx, runtime); return;
    ctx->pc = 0x1AF740u;
label_1af740:
    // 0x1af740: 0x35ce9000  ori         $t6, $t6, 0x9000
    ctx->pc = 0x1af740u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)36864);
    // 0x1af744: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1af744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1af748: 0x31ef0100  andi        $t7, $t7, 0x100
    ctx->pc = 0x1af748u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)256);
    // 0x1af74c: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1AF74Cu;
    {
        const bool branch_taken_0x1af74c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF74Cu;
        // 0x1af750: 0x3c0e1000  lui         $t6, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af74c) {
            ctx->pc = 0x1AF7A0u;
            goto label_1af7a0;
        }
    }
    ctx->pc = 0x1AF754u;
    // 0x1af754: 0x240dfc00  addiu       $t5, $zero, -0x400
    ctx->pc = 0x1af754u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966272));
    // 0x1af758: 0x35cee020  ori         $t6, $t6, 0xE020
    ctx->pc = 0x1af758u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)57376);
    // 0x1af75c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1af75cu;
    SET_GPR_S32(ctx, 15, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 14), 0))); // MMIO: 0x1000e020
    // 0x1af760: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1af760u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1af764: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x1af764u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
    // 0x1af768: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1af768u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x1af76c: 0x40f  sync.p
    ctx->pc = 0x1af76cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1af770: 0xf  sync
    ctx->pc = 0x1af770u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1af774:
    // 0x1af774: 0x0  nop
    ctx->pc = 0x1af774u;
    // NOP
    // 0x1af778: 0x0  nop
    ctx->pc = 0x1af778u;
    // NOP
    // 0x1af77c: 0x0  nop
    ctx->pc = 0x1af77cu;
    // NOP
    // 0x1af780: 0x0  nop
    ctx->pc = 0x1af780u;
    // NOP
    // 0x1af784: 0x0  nop
    ctx->pc = 0x1af784u;
    // NOP
    // 0x1af788: 0x4100fffa  bc0f        . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AF788u;
    {
        const bool branch_taken_0x1af788 = (false);
        if (branch_taken_0x1af788) {
            ctx->pc = 0x1AF774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af774;
        }
    }
    ctx->pc = 0x1AF790u;
    // 0x1af790: 0x0  nop
    ctx->pc = 0x1af790u;
    // NOP
    // 0x1af794: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1af794u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1af798: 0x1ed7824  and         $t7, $t7, $t5
    ctx->pc = 0x1af798u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 13));
    // 0x1af79c: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1af79cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1af7a0:
    // 0x1af7a0: 0x8d8c0004  lw          $t4, 0x4($t4)
    ctx->pc = 0x1af7a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1af7a4: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x1af7a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x1af7a8: 0x35ef9020  ori         $t7, $t7, 0x9020
    ctx->pc = 0x1af7a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)36896);
    // 0x1af7ac: 0x3c0d7000  lui         $t5, 0x7000
    ctx->pc = 0x1af7acu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)28672 << 16));
    // 0x1af7b0: 0x3c0b1000  lui         $t3, 0x1000
    ctx->pc = 0x1af7b0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)4096 << 16));
    // 0x1af7b4: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1af7b4u;
    runtime->Store32(rdram, ctx, 0x10009020u, GPR_U32(ctx, 0)); // MMIO: 0x10009020
    // 0x1af7b8: 0x18d7024  and         $t6, $t4, $t5
    ctx->pc = 0x1af7b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & GPR_U64(ctx, 13));
    // 0x1af7bc: 0x15cd000f  bne         $t6, $t5, . + 4 + (0xF << 2)
    ctx->pc = 0x1AF7BCu;
    {
        const bool branch_taken_0x1af7bc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1AF7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF7BCu;
        // 0x1af7c0: 0x356b9030  ori         $t3, $t3, 0x9030 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)36912);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af7bc) {
            ctx->pc = 0x1AF7FCu;
            goto label_1af7fc;
        }
    }
    ctx->pc = 0x1AF7C4u;
    // 0x1af7c4: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1af7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1af7c8: 0x18f7025  or          $t6, $t4, $t7
    ctx->pc = 0x1af7c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_1af7cc:
    // 0x1af7cc: 0xad6e0000  sw          $t6, 0x0($t3)
    ctx->pc = 0x1af7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
    // 0x1af7d0: 0x3c0d1000  lui         $t5, 0x1000
    ctx->pc = 0x1af7d0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4096 << 16));
    // 0x1af7d4: 0x35ade010  ori         $t5, $t5, 0xE010
    ctx->pc = 0x1af7d4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)57360);
    // 0x1af7d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1af7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af7dc: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1af7dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af7e0: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x1af7e0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x1af7e4: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1af7e4u;
    runtime->Store32(rdram, ctx, 0x1000E010u, GPR_U32(ctx, 15)); // MMIO: 0x1000e010
    // 0x1af7e8: 0x358c9000  ori         $t4, $t4, 0x9000
    ctx->pc = 0x1af7e8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)36864);
    // 0x1af7ec: 0x240e01c5  addiu       $t6, $zero, 0x1C5
    ctx->pc = 0x1af7ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 453));
    // 0x1af7f0: 0xad8e0000  sw          $t6, 0x0($t4)
    ctx->pc = 0x1af7f0u;
    runtime->Store32(rdram, ctx, 0x10009000u, GPR_U32(ctx, 14)); // MMIO: 0x10009000
    // 0x1af7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF7F4u;
        // 0x1af7f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF7FCu;
label_1af7fc:
    // 0x1af7fc: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1af7fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1af800: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1af800u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1af804: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1AF804u;
    {
        const bool branch_taken_0x1af804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AF808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF804u;
        // 0x1af808: 0x18f7024  and         $t6, $t4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af804) {
            ctx->pc = 0x1AF7CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af7cc;
        }
    }
    ctx->pc = 0x1AF80Cu;
    // 0x1af80c: 0x0  nop
    ctx->pc = 0x1af80cu;
    // NOP
    ctx->pc = 0x1af810u;
}
