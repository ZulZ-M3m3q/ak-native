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

// Function: sub_001BEF80
// Address: 0x1bef80 - 0x1bf060
void sub_001BEF80_0x1bef80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BEF80_0x1bef80");
#endif

    ctx->pc = 0x1bef80u;

    // 0x1bef80: 0x240f0019  addiu       $t7, $zero, 0x19
    ctx->pc = 0x1bef80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1bef84: 0x240a0246  addiu       $t2, $zero, 0x246
    ctx->pc = 0x1bef84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 582));
    // 0x1bef88: 0xf7ebc  dsll32      $t7, $t7, 26
    ctx->pc = 0x1bef88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 26));
    // 0x1bef8c: 0xfcaa0010  sd          $t2, 0x10($a1)
    ctx->pc = 0x1bef8cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 10));
    // 0x1bef90: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1bef90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1bef94: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x1bef94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1bef98: 0xfcaf0000  sd          $t7, 0x0($a1)
    ctx->pc = 0x1bef98u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 15));
    // 0x1bef9c: 0x240b007f  addiu       $t3, $zero, 0x7F
    ctx->pc = 0x1bef9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1befa0: 0xb5dfc  dsll32      $t3, $t3, 23
    ctx->pc = 0x1befa0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << (32 + 23));
    // 0x1befa4: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1befa4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1befa8: 0x3c0f0010  lui         $t7, 0x10
    ctx->pc = 0x1befa8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
    // 0x1befac: 0x7383e  dsrl32      $a3, $a3, 0
    ctx->pc = 0x1befacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> (32 + 0));
    // 0x1befb0: 0x35ef5510  ori         $t7, $t7, 0x5510
    ctx->pc = 0x1befb0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)21776);
    // 0x1befb4: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1befb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1befb8: 0xfcaf0008  sd          $t7, 0x8($a1)
    ctx->pc = 0x1befb8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 15));
    // 0x1befbc: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x1befbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x1befc0: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1befc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1befc4: 0x9c8d0028  lwu         $t5, 0x28($a0)
    ctx->pc = 0x1befc4u;
    SET_GPR_ZE32(ctx, 13, READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1befc8: 0x9c8f0024  lwu         $t7, 0x24($a0)
    ctx->pc = 0x1befc8u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1befcc: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x1befccu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x1befd0: 0x9c8e0020  lwu         $t6, 0x20($a0)
    ctx->pc = 0x1befd0u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1befd4: 0xf7a38  dsll        $t7, $t7, 8
    ctx->pc = 0x1befd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 8);
    // 0x1befd8: 0x9c8c002c  lwu         $t4, 0x2C($a0)
    ctx->pc = 0x1befd8u;
    SET_GPR_ZE32(ctx, 12, READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1befdc: 0x1af6825  or          $t5, $t5, $t7
    ctx->pc = 0x1befdcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1befe0: 0x1cb7025  or          $t6, $t6, $t3
    ctx->pc = 0x1befe0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 11));
    // 0x1befe4: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x1befe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x1befe8: 0xfcaa0030  sd          $t2, 0x30($a1)
    ctx->pc = 0x1befe8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 48), GPR_U64(ctx, 10));
    // 0x1befec: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1befecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1beff0: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1beff0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1beff4: 0xc6638  dsll        $t4, $t4, 24
    ctx->pc = 0x1beff4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 24);
    // 0x1beff8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1beff8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1beffc: 0xcf3025  or          $a2, $a2, $t7
    ctx->pc = 0x1beffcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    // 0x1bf000: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1bf000u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1bf004: 0xfcae0018  sd          $t6, 0x18($a1)
    ctx->pc = 0x1bf004u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 14));
    // 0x1bf008: 0xfca60028  sd          $a2, 0x28($a1)
    ctx->pc = 0x1bf008u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 40), GPR_U64(ctx, 6));
    // 0x1bf00c: 0xfca60020  sd          $a2, 0x20($a1)
    ctx->pc = 0x1bf00cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 6));
    // 0x1bf010: 0x9c8e0018  lwu         $t6, 0x18($a0)
    ctx->pc = 0x1bf010u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1bf014: 0x9c8d0014  lwu         $t5, 0x14($a0)
    ctx->pc = 0x1bf014u;
    SET_GPR_ZE32(ctx, 13, READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1bf018: 0x9c8f0010  lwu         $t7, 0x10($a0)
    ctx->pc = 0x1bf018u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1bf01c: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x1bf01cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x1bf020: 0xd6a38  dsll        $t5, $t5, 8
    ctx->pc = 0x1bf020u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 8);
    // 0x1bf024: 0x9c8c001c  lwu         $t4, 0x1C($a0)
    ctx->pc = 0x1bf024u;
    SET_GPR_ZE32(ctx, 12, READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x1bf028: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1bf028u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1bf02c: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x1bf02cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x1bf030: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1bf030u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1bf034: 0xc6638  dsll        $t4, $t4, 24
    ctx->pc = 0x1bf034u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 24);
    // 0x1bf038: 0x240e0055  addiu       $t6, $zero, 0x55
    ctx->pc = 0x1bf038u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x1bf03c: 0x1ec7825  or          $t7, $t7, $t4
    ctx->pc = 0x1bf03cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
    // 0x1bf040: 0xfcae0048  sd          $t6, 0x48($a1)
    ctx->pc = 0x1bf040u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 72), GPR_U64(ctx, 14));
    // 0x1bf044: 0xfcaf0038  sd          $t7, 0x38($a1)
    ctx->pc = 0x1bf044u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 56), GPR_U64(ctx, 15));
    // 0x1bf048: 0x240e0009  addiu       $t6, $zero, 0x9
    ctx->pc = 0x1bf048u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1bf04c: 0xe76bc  dsll32      $t6, $t6, 26
    ctx->pc = 0x1bf04cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 26));
    // 0x1bf050: 0x35ce8000  ori         $t6, $t6, 0x8000
    ctx->pc = 0x1bf050u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
    // 0x1bf054: 0x3e00008  jr          $ra
    ctx->pc = 0x1BF054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BF058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF054u;
        // 0x1bf058: 0xfcae0040  sd          $t6, 0x40($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 64), GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BF05Cu;
    // 0x1bf05c: 0x0  nop
    ctx->pc = 0x1bf05cu;
    // NOP
    ctx->pc = 0x1bf060u;
}
