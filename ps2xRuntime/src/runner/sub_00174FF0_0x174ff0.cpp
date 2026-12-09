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

// Function: sub_00174FF0
// Address: 0x174ff0 - 0x1751a8
void sub_00174FF0_0x174ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174FF0_0x174ff0");
#endif

    switch (ctx->pc) {
        case 0x175004u: goto label_175004;
        case 0x175008u: goto label_175008;
        case 0x1750d8u: goto label_1750d8;
        default: break;
    }

    ctx->pc = 0x174ff0u;

    // 0x174ff0: 0xac850084  sw          $a1, 0x84($a0)
    ctx->pc = 0x174ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 5));
    // 0x174ff4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x174ff4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174ff8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x174ff8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174ffc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x174ffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175000: 0xa6140  sll         $t4, $t2, 5
    ctx->pc = 0x175000u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 10), 5));
label_175004:
    // 0x175004: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x175004u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_175008:
    // 0x175008: 0x8c8f0078  lw          $t7, 0x78($a0)
    ctx->pc = 0x175008u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x17500c: 0x1256821  addu        $t5, $t1, $a1
    ctx->pc = 0x17500cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x175010: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x175010u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x175014: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x175014u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x175018: 0xaded0000  sw          $t5, 0x0($t7)
    ctx->pc = 0x175018u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    // 0x17501c: 0x8c8e0090  lw          $t6, 0x90($a0)
    ctx->pc = 0x17501cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x175020: 0x8c8f0078  lw          $t7, 0x78($a0)
    ctx->pc = 0x175020u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x175024: 0xae2821  addu        $a1, $a1, $t6
    ctx->pc = 0x175024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x175028: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x175028u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x17502c: 0x1257021  addu        $t6, $t1, $a1
    ctx->pc = 0x17502cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x175030: 0xadee0004  sw          $t6, 0x4($t7)
    ctx->pc = 0x175030u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 14));
    // 0x175034: 0x8c8d0094  lw          $t5, 0x94($a0)
    ctx->pc = 0x175034u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x175038: 0x8c8f0078  lw          $t7, 0x78($a0)
    ctx->pc = 0x175038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x17503c: 0xad2821  addu        $a1, $a1, $t5
    ctx->pc = 0x17503cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x175040: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x175040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x175044: 0x1257021  addu        $t6, $t1, $a1
    ctx->pc = 0x175044u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x175048: 0xadee0008  sw          $t6, 0x8($t7)
    ctx->pc = 0x175048u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 14));
    // 0x17504c: 0x8c8d0098  lw          $t5, 0x98($a0)
    ctx->pc = 0x17504cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x175050: 0x8c8f0078  lw          $t7, 0x78($a0)
    ctx->pc = 0x175050u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x175054: 0xad2821  addu        $a1, $a1, $t5
    ctx->pc = 0x175054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 13)));
    // 0x175058: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x175058u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x17505c: 0x1257021  addu        $t6, $t1, $a1
    ctx->pc = 0x17505cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x175060: 0xadee000c  sw          $t6, 0xC($t7)
    ctx->pc = 0x175060u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 14));
    // 0x175064: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x175064u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x175068: 0x8c8f009c  lw          $t7, 0x9C($a0)
    ctx->pc = 0x175068u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 156)));
    // 0x17506c: 0x561ffe6  bgez        $t3, . + 4 + (-0x1A << 2)
    ctx->pc = 0x17506Cu;
    {
        const bool branch_taken_0x17506c = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x175070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17506Cu;
        // 0x175070: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17506c) {
            ctx->pc = 0x175008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175008;
        }
    }
    ctx->pc = 0x175074u;
    // 0x175074: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x175074u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x175078: 0x294f0002  slti        $t7, $t2, 0x2
    ctx->pc = 0x175078u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17507c: 0x55e0ffe1  bnel        $t7, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x17507Cu;
    {
        const bool branch_taken_0x17507c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17507c) {
            ctx->pc = 0x175080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17507Cu;
            // 0x175080: 0xa6140  sll         $t4, $t2, 5 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 10), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x175004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175004;
        }
    }
    ctx->pc = 0x175084u;
    // 0x175084: 0x908e0074  lbu         $t6, 0x74($a0)
    ctx->pc = 0x175084u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x175088: 0x1256821  addu        $t5, $t1, $a1
    ctx->pc = 0x175088u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x17508c: 0x8c8f00a0  lw          $t7, 0xA0($a0)
    ctx->pc = 0x17508cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 160)));
    // 0x175090: 0x8c8c00a4  lw          $t4, 0xA4($a0)
    ctx->pc = 0x175090u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 164)));
    // 0x175094: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x175094u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x175098: 0x8c8b00a8  lw          $t3, 0xA8($a0)
    ctx->pc = 0x175098u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x17509c: 0x8c8a00ac  lw          $t2, 0xAC($a0)
    ctx->pc = 0x17509cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
    // 0x1750a0: 0xac8d0088  sw          $t5, 0x88($a0)
    ctx->pc = 0x1750a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 136), GPR_U32(ctx, 13));
    // 0x1750a4: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1750a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x1750a8: 0x1257021  addu        $t6, $t1, $a1
    ctx->pc = 0x1750a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x1750ac: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x1750acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1750b0: 0xac8e0048  sw          $t6, 0x48($a0)
    ctx->pc = 0x1750b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 14));
    // 0x1750b4: 0x1257821  addu        $t7, $t1, $a1
    ctx->pc = 0x1750b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x1750b8: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x1750b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x1750bc: 0xac8f0050  sw          $t7, 0x50($a0)
    ctx->pc = 0x1750bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 15));
    // 0x1750c0: 0x1257021  addu        $t6, $t1, $a1
    ctx->pc = 0x1750c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x1750c4: 0xaa2821  addu        $a1, $a1, $t2
    ctx->pc = 0x1750c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
    // 0x1750c8: 0xac8e0054  sw          $t6, 0x54($a0)
    ctx->pc = 0x1750c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 14));
    // 0x1750cc: 0x1257821  addu        $t7, $t1, $a1
    ctx->pc = 0x1750ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x1750d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1750D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1750D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1750D0u;
        // 0x1750d4: 0xac8f0070  sw          $t7, 0x70($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1750D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1750D8u;
label_1750d8:
    // 0x1750d8: 0x8c8f002c  lw          $t7, 0x2C($a0)
    ctx->pc = 0x1750d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x1750dc: 0x8c8d0028  lw          $t5, 0x28($a0)
    ctx->pc = 0x1750dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x1750e0: 0x8c8a003c  lw          $t2, 0x3C($a0)
    ctx->pc = 0x1750e0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1750e4: 0x1af6818  mult        $t5, $t5, $t7
    ctx->pc = 0x1750e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1750e8: 0x8c8c0044  lw          $t4, 0x44($a0)
    ctx->pc = 0x1750e8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1750ec: 0xa7140  sll         $t6, $t2, 5
    ctx->pc = 0x1750ecu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 10), 5));
    // 0x1750f0: 0xa4080  sll         $t0, $t2, 2
    ctx->pc = 0x1750f0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1750f4: 0x25ceffe0  addiu       $t6, $t6, -0x20
    ctx->pc = 0x1750f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967264));
    // 0x1750f8: 0x2507fffc  addiu       $a3, $t0, -0x4
    ctx->pc = 0x1750f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
    // 0x1750fc: 0x1cc7018  mult        $t6, $t6, $t4
    ctx->pc = 0x1750fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x175100: 0x240f00d0  addiu       $t7, $zero, 0xD0
    ctx->pc = 0x175100u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x175104: 0xd6940  sll         $t5, $t5, 5
    ctx->pc = 0x175104u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
    // 0x175108: 0xac8f0090  sw          $t7, 0x90($a0)
    ctx->pc = 0x175108u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 144), GPR_U32(ctx, 15));
    // 0x17510c: 0xac8d0094  sw          $t5, 0x94($a0)
    ctx->pc = 0x17510cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 148), GPR_U32(ctx, 13));
    // 0x175110: 0x240f0080  addiu       $t7, $zero, 0x80
    ctx->pc = 0x175110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x175114: 0x8c8c005c  lw          $t4, 0x5C($a0)
    ctx->pc = 0x175114u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    // 0x175118: 0xac8f0098  sw          $t7, 0x98($a0)
    ctx->pc = 0x175118u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 152), GPR_U32(ctx, 15));
    // 0x17511c: 0xac8e009c  sw          $t6, 0x9C($a0)
    ctx->pc = 0x17511cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 156), GPR_U32(ctx, 14));
    // 0x175120: 0xe7840  sll         $t7, $t6, 1
    ctx->pc = 0x175120u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x175124: 0x11800002  beqz        $t4, . + 4 + (0x2 << 2)
    ctx->pc = 0x175124u;
    {
        const bool branch_taken_0x175124 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x175128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175124u;
        // 0x175128: 0x1ee7821  addu        $t7, $t7, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175124) {
            ctx->pc = 0x175130u;
            goto label_175130;
        }
    }
    ctx->pc = 0x17512Cu;
    // 0x17512c: 0xac8f009c  sw          $t7, 0x9C($a0)
    ctx->pc = 0x17512cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 156), GPR_U32(ctx, 15));
label_175130:
    // 0x175130: 0x8c8e0040  lw          $t6, 0x40($a0)
    ctx->pc = 0x175130u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x175134: 0x240c0018  addiu       $t4, $zero, 0x18
    ctx->pc = 0x175134u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x175138: 0x14c6018  mult        $t4, $t2, $t4
    ctx->pc = 0x175138u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x17513c: 0x908d0074  lbu         $t5, 0x74($a0)
    ctx->pc = 0x17513cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x175140: 0x25c9ffff  addiu       $t1, $t6, -0x1
    ctx->pc = 0x175140u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x175144: 0x8c820090  lw          $v0, 0x90($a0)
    ctx->pc = 0x175144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x175148: 0x14e7018  mult        $t6, $t2, $t6
    ctx->pc = 0x175148u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x17514c: 0x8c8b009c  lw          $t3, 0x9C($a0)
    ctx->pc = 0x17514cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 156)));
    // 0x175150: 0x8c8f0098  lw          $t7, 0x98($a0)
    ctx->pc = 0x175150u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x175154: 0xe94818  mult        $t1, $a3, $t1
    ctx->pc = 0x175154u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x175158: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x175158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x17515c: 0xac8800a8  sw          $t0, 0xA8($a0)
    ctx->pc = 0x17515cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 168), GPR_U32(ctx, 8));
    // 0x175160: 0xac8800ac  sw          $t0, 0xAC($a0)
    ctx->pc = 0x175160u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 172), GPR_U32(ctx, 8));
    // 0x175164: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x175164u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x175168: 0x8c8a0094  lw          $t2, 0x94($a0)
    ctx->pc = 0x175168u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x17516c: 0x1cd6818  mult        $t5, $t6, $t5
    ctx->pc = 0x17516cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x175170: 0xac8e00a0  sw          $t6, 0xA0($a0)
    ctx->pc = 0x175170u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 160), GPR_U32(ctx, 14));
    // 0x175174: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x175174u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x175178: 0xac8c00a4  sw          $t4, 0xA4($a0)
    ctx->pc = 0x175178u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 164), GPR_U32(ctx, 12));
    // 0x17517c: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x17517cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x175180: 0xac8900b0  sw          $t1, 0xB0($a0)
    ctx->pc = 0x175180u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 176), GPR_U32(ctx, 9));
    // 0x175184: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x175184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x175188: 0x10c7821  addu        $t7, $t0, $t4
    ctx->pc = 0x175188u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 12)));
    // 0x17518c: 0x1a86821  addu        $t5, $t5, $t0
    ctx->pc = 0x17518cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
    // 0x175190: 0x24420100  addiu       $v0, $v0, 0x100
    ctx->pc = 0x175190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x175194: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x175194u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x175198: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x175198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x17519c: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x17519cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1751a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1751A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1751A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1751A0u;
        // 0x1751a4: 0xac82008c  sw          $v0, 0x8C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1751A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1751A8u;
}
