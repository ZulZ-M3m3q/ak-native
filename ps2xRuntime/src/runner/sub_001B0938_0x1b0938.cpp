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

// Function: sub_001B0938
// Address: 0x1b0938 - 0x1b0a88
void sub_001B0938_0x1b0938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B0938_0x1b0938");
#endif

    switch (ctx->pc) {
        case 0x1b095cu: goto label_1b095c;
        case 0x1b0a14u: goto label_1b0a14;
        case 0x1b0a20u: goto label_1b0a20;
        case 0x1b0a38u: goto label_1b0a38;
        case 0x1b0a40u: goto label_1b0a40;
        default: break;
    }

    ctx->pc = 0x1b0938u;

    // 0x1b0938: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b0938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b093c: 0x240f0066  addiu       $t7, $zero, 0x66
    ctx->pc = 0x1b093cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x1b0940: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b0940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b0944: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b0944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b0948: 0xfcaf0000  sd          $t7, 0x0($a1)
    ctx->pc = 0x1b0948u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 15));
    // 0x1b094c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1b094cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0950: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b0950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b0954: 0xc079864  jal         func_1E6190
    ctx->pc = 0x1B0954u;
    SET_GPR_U32(ctx, 31, 0x1B095Cu);
    ctx->pc = 0x1B0958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0954u;
    // 0x1b0958: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6190u, 0x1B0954u, 0x1B095Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B095Cu;
label_1b095c:
    // 0x1b095c: 0x844f0000  lh          $t7, 0x0($v0)
    ctx->pc = 0x1b095cu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b0960: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B0960u;
    {
        const bool branch_taken_0x1b0960 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0960u;
        // 0x1b0964: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0960) {
            ctx->pc = 0x1B0978u;
            goto label_1b0978;
        }
    }
    ctx->pc = 0x1B0968u;
    // 0x1b0968: 0x844f0004  lh          $t7, 0x4($v0)
    ctx->pc = 0x1b0968u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b096c: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B096Cu;
    {
        const bool branch_taken_0x1b096c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B096Cu;
        // 0x1b0970: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b096c) {
            ctx->pc = 0x1B0978u;
            goto label_1b0978;
        }
    }
    ctx->pc = 0x1B0974u;
    // 0x1b0974: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1b0974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1b0978:
    // 0x1b0978: 0xfe2f0008  sd          $t7, 0x8($s1)
    ctx->pc = 0x1b0978u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 15));
    // 0x1b097c: 0x240c0a00  addiu       $t4, $zero, 0xA00
    ctx->pc = 0x1b097cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2560));
    // 0x1b0980: 0x960f000a  lhu         $t7, 0xA($s0)
    ctx->pc = 0x1b0980u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1b0984: 0x960e0028  lhu         $t6, 0x28($s0)
    ctx->pc = 0x1b0984u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1b0988: 0x25ef003f  addiu       $t7, $t7, 0x3F
    ctx->pc = 0x1b0988u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 63));
    // 0x1b098c: 0x960d0008  lhu         $t5, 0x8($s0)
    ctx->pc = 0x1b098cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b0990: 0xf7982  srl         $t7, $t7, 6
    ctx->pc = 0x1b0990u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 6));
    // 0x1b0994: 0xe717a  dsrl        $t6, $t6, 5
    ctx->pc = 0x1b0994u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> 5);
    // 0x1b0998: 0x31ef003f  andi        $t7, $t7, 0x3F
    ctx->pc = 0x1b0998u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)63);
    // 0x1b099c: 0x31ad000f  andi        $t5, $t5, 0xF
    ctx->pc = 0x1b099cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)15);
    // 0x1b09a0: 0xf7a78  dsll        $t7, $t7, 9
    ctx->pc = 0x1b09a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 9);
    // 0x1b09a4: 0xd6bf8  dsll        $t5, $t5, 15
    ctx->pc = 0x1b09a4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 15);
    // 0x1b09a8: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1b09a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1b09ac: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1b09acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1b09b0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b09b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b09b4: 0xfe2e0010  sd          $t6, 0x10($s1)
    ctx->pc = 0x1b09b4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 14));
    // 0x1b09b8: 0x960d000a  lhu         $t5, 0xA($s0)
    ctx->pc = 0x1b09b8u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1b09bc: 0x18d001b  divu        $zero, $t4, $t5
    ctx->pc = 0x1b09bcu;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x1b09c0: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B09C0u;
    {
        const bool branch_taken_0x1b09c0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b09c0) {
            ctx->pc = 0x1B09C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B09C0u;
            // 0x1b09c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B09C8u;
            goto label_1b09c8;
        }
    }
    ctx->pc = 0x1B09C8u;
label_1b09c8:
    // 0x1b09c8: 0x844e0000  lh          $t6, 0x0($v0)
    ctx->pc = 0x1b09c8u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b09cc: 0x15cf001c  bne         $t6, $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B09CCu;
    {
        const bool branch_taken_0x1b09cc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1B09D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B09CCu;
        // 0x1b09d0: 0x6012  mflo        $t4 (Delay Slot)
        SET_GPR_U64(ctx, 12, ctx->lo);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b09cc) {
            ctx->pc = 0x1B0A40u;
            goto label_1b0a40;
        }
    }
    ctx->pc = 0x1B09D4u;
    // 0x1b09d4: 0x18d6818  mult        $t5, $t4, $t5
    ctx->pc = 0x1b09d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1b09d8: 0x960b000c  lhu         $t3, 0xC($s0)
    ctx->pc = 0x1b09d8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b09dc: 0x258fffff  addiu       $t7, $t4, -0x1
    ctx->pc = 0x1b09dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1b09e0: 0x3c0e0003  lui         $t6, 0x3
    ctx->pc = 0x1b09e0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)3 << 16));
    // 0x1b09e4: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b09e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b09e8: 0x35ce227c  ori         $t6, $t6, 0x227C
    ctx->pc = 0x1b09e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)8828);
    // 0x1b09ec: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1b09ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1b09f0: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1b09f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1b09f4: 0x844c0004  lh          $t4, 0x4($v0)
    ctx->pc = 0x1b09f4u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b09f8: 0xf7df8  dsll        $t7, $t7, 23
    ctx->pc = 0x1b09f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 23);
    // 0x1b09fc: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1b09fcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1b0a00: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1b0a00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1b0a04: 0x1180000c  beqz        $t4, . + 4 + (0xC << 2)
    ctx->pc = 0x1B0A04u;
    {
        const bool branch_taken_0x1b0a04 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A04u;
        // 0x1b0a08: 0x1ee3025  or          $a2, $t7, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a04) {
            ctx->pc = 0x1B0A38u;
            goto label_1b0a38;
        }
    }
    ctx->pc = 0x1B0A0Cu;
    // 0x1b0a0c: 0xb7840  sll         $t7, $t3, 1
    ctx->pc = 0x1b0a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 1));
    // 0x1b0a10: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b0a10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1b0a14:
    // 0x1b0a14: 0xf7b3c  dsll32      $t7, $t7, 12
    ctx->pc = 0x1b0a14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 12));
    // 0x1b0a18: 0xcf3025  or          $a2, $a2, $t7
    ctx->pc = 0x1b0a18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 15));
    // 0x1b0a1c: 0xfe260018  sd          $a2, 0x18($s1)
    ctx->pc = 0x1b0a1cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 6));
label_1b0a20:
    // 0x1b0a20: 0xfe200020  sd          $zero, 0x20($s1)
    ctx->pc = 0x1b0a20u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 0));
    // 0x1b0a24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b0a24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b0a28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b0a28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b0a2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b0a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b0a30: 0x3e00008  jr          $ra
    ctx->pc = 0x1B0A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B0A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A30u;
        // 0x1b0a34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B0A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0A38u;
label_1b0a38:
    // 0x1b0a38: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1B0A38u;
    {
        const bool branch_taken_0x1b0a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A38u;
        // 0x1b0a3c: 0x256fffff  addiu       $t7, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a38) {
            ctx->pc = 0x1B0A14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0a14;
        }
    }
    ctx->pc = 0x1B0A40u;
label_1b0a40:
    // 0x1b0a40: 0x960e000c  lhu         $t6, 0xC($s0)
    ctx->pc = 0x1b0a40u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b0a44: 0x18d6818  mult        $t5, $t4, $t5
    ctx->pc = 0x1b0a44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1b0a48: 0x258fffff  addiu       $t7, $t4, -0x1
    ctx->pc = 0x1b0a48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1b0a4c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b0a4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b0a50: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1b0a50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1b0a54: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1b0a54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1b0a58: 0xe733c  dsll32      $t6, $t6, 12
    ctx->pc = 0x1b0a58u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 12));
    // 0x1b0a5c: 0xf7df8  dsll        $t7, $t7, 23
    ctx->pc = 0x1b0a5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << 23);
    // 0x1b0a60: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1b0a60u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1b0a64: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b0a64u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b0a68: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1b0a68u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1b0a6c: 0x3c0e0001  lui         $t6, 0x1
    ctx->pc = 0x1b0a6cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)1 << 16));
    // 0x1b0a70: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1b0a70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1b0a74: 0x35ce927c  ori         $t6, $t6, 0x927C
    ctx->pc = 0x1b0a74u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)37500);
    // 0x1b0a78: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b0a78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b0a7c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1B0A7Cu;
    {
        const bool branch_taken_0x1b0a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B0A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B0A7Cu;
        // 0x1b0a80: 0xfe2f0018  sd          $t7, 0x18($s1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b0a7c) {
            ctx->pc = 0x1B0A20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b0a20;
        }
    }
    ctx->pc = 0x1B0A84u;
    // 0x1b0a84: 0x0  nop
    ctx->pc = 0x1b0a84u;
    // NOP
    ctx->pc = 0x1b0a88u;
}
