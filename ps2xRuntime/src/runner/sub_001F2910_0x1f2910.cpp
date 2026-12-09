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

// Function: sub_001F2910
// Address: 0x1f2910 - 0x1f2a58
void sub_001F2910_0x1f2910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2910_0x1f2910");
#endif

    switch (ctx->pc) {
        case 0x1f2978u: goto label_1f2978;
        case 0x1f297cu: goto label_1f297c;
        case 0x1f2984u: goto label_1f2984;
        case 0x1f29bcu: goto label_1f29bc;
        case 0x1f29c8u: goto label_1f29c8;
        case 0x1f29d0u: goto label_1f29d0;
        case 0x1f2a08u: goto label_1f2a08;
        default: break;
    }

    ctx->pc = 0x1f2910u;

    // 0x1f2910: 0x4603f  dsra32      $t4, $a0, 0
    ctx->pc = 0x1f2910u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1f2914: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f2914u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f2918: 0xc7503  sra         $t6, $t4, 20
    ctx->pc = 0x1f2918u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 12), 20));
    // 0x1f291c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f291cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f2920: 0x31ce07ff  andi        $t6, $t6, 0x7FF
    ctx->pc = 0x1f2920u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2047);
    // 0x1f2924: 0x4583c  dsll32      $t3, $a0, 0
    ctx->pc = 0x1f2924u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1f2928: 0x25cdfc01  addiu       $t5, $t6, -0x3FF
    ctx->pc = 0x1f2928u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 4294966273));
    // 0x1f292c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1f292cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2930: 0x29af0014  slti        $t7, $t5, 0x14
    ctx->pc = 0x1f2930u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1f2934: 0x11e00034  beqz        $t7, . + 4 + (0x34 << 2)
    ctx->pc = 0x1F2934u;
    {
        const bool branch_taken_0x1f2934 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2934u;
        // 0x1f2938: 0xb583f  dsra32      $t3, $t3, 0 (Delay Slot)
        SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2934) {
            ctx->pc = 0x1F2A08u;
            goto label_1f2a08;
        }
    }
    ctx->pc = 0x1F293Cu;
    // 0x1f293c: 0x5a10011  bgez        $t5, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F293Cu;
    {
        const bool branch_taken_0x1f293c = (GPR_S64(ctx, 13) >= 0);
        ctx->pc = 0x1F2940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F293Cu;
        // 0x1f2940: 0x3c0e000f  lui         $t6, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f293c) {
            ctx->pc = 0x1F2984u;
            goto label_1f2984;
        }
    }
    ctx->pc = 0x1F2944u;
    // 0x1f2944: 0x3c0f8000  lui         $t7, 0x8000
    ctx->pc = 0x1f2944u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)32768 << 16));
    // 0x1f2948: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x1f2948u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1f294c: 0x18f7824  and         $t7, $t4, $t7
    ctx->pc = 0x1f294cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
    // 0x1f2950: 0xa503e  dsrl32      $t2, $t2, 0
    ctx->pc = 0x1f2950u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 0));
    // 0x1f2954: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f2954u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f2958: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f2958u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f295c: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1f295cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1f2960: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f2960u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f2964: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f2964u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f2968: 0x14f5025  or          $t2, $t2, $t7
    ctx->pc = 0x1f2968u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
    // 0x1f296c: 0x14e5024  and         $t2, $t2, $t6
    ctx->pc = 0x1f296cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 14));
    // 0x1f2970: 0xfcaa0000  sd          $t2, 0x0($a1)
    ctx->pc = 0x1f2970u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 10));
    // 0x1f2974: 0x0  nop
    ctx->pc = 0x1f2974u;
    // NOP
label_1f2978:
    // 0x1f2978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f2978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f297c:
    // 0x1f297c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F297Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F297Cu;
        // 0x1f2980: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F297Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2984u;
label_1f2984:
    // 0x1f2984: 0x35ceffff  ori         $t6, $t6, 0xFFFF
    ctx->pc = 0x1f2984u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)65535);
    // 0x1f2988: 0x1ae7007  srav        $t6, $t6, $t5
    ctx->pc = 0x1f2988u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), GPR_U32(ctx, 13) & 0x1F));
    // 0x1f298c: 0x18e7824  and         $t7, $t4, $t6
    ctx->pc = 0x1f298cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 14));
    // 0x1f2990: 0x1eb7825  or          $t7, $t7, $t3
    ctx->pc = 0x1f2990u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x1f2994: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1F2994u;
    {
        const bool branch_taken_0x1f2994 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2994u;
        // 0x1f2998: 0xe7827  nor         $t7, $zero, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2994) {
            ctx->pc = 0x1F29D0u;
            goto label_1f29d0;
        }
    }
    ctx->pc = 0x1F299Cu;
    // 0x1f299c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x1f299cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1f29a0: 0x18f7824  and         $t7, $t4, $t7
    ctx->pc = 0x1f29a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & GPR_U64(ctx, 15));
    // 0x1f29a4: 0xa503e  dsrl32      $t2, $t2, 0
    ctx->pc = 0x1f29a4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 0));
    // 0x1f29a8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f29a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f29ac: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f29acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f29b0: 0x14f5025  or          $t2, $t2, $t7
    ctx->pc = 0x1f29b0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
    // 0x1f29b4: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f29b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f29b8: 0x14e5024  and         $t2, $t2, $t6
    ctx->pc = 0x1f29b8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 14));
label_1f29bc:
    // 0x1f29bc: 0xfcaa0000  sd          $t2, 0x0($a1)
    ctx->pc = 0x1f29bcu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 10));
    // 0x1f29c0: 0xc07de0c  jal         func_1F7830
    ctx->pc = 0x1F29C0u;
    SET_GPR_U32(ctx, 31, 0x1F29C8u);
    ctx->pc = 0x1F29C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F29C0u;
    // 0x1f29c4: 0x140282d  daddu       $a1, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7830u, 0x1F29C0u, 0x1F29C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F29C8u;
label_1f29c8:
    // 0x1f29c8: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1F29C8u;
    {
        const bool branch_taken_0x1f29c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F29CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F29C8u;
        // 0x1f29cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f29c8) {
            ctx->pc = 0x1F297Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f297c;
        }
    }
    ctx->pc = 0x1F29D0u;
label_1f29d0:
    // 0x1f29d0: 0x2783f  dsra32      $t7, $v0, 0
    ctx->pc = 0x1f29d0u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1f29d4: 0xfca20000  sd          $v0, 0x0($a1)
    ctx->pc = 0x1f29d4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 2));
    // 0x1f29d8: 0x3c0e8000  lui         $t6, 0x8000
    ctx->pc = 0x1f29d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)32768 << 16));
    // 0x1f29dc: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x1f29dcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1f29e0: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1f29e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1f29e4: 0xa503e  dsrl32      $t2, $t2, 0
    ctx->pc = 0x1f29e4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 0));
    // 0x1f29e8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f29e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f29ec: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f29ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f29f0: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1f29f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1f29f4: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f29f4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f29f8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f29f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f29fc: 0x14f5025  or          $t2, $t2, $t7
    ctx->pc = 0x1f29fcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
    // 0x1f2a00: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1F2A00u;
    {
        const bool branch_taken_0x1f2a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2A00u;
        // 0x1f2a04: 0x14e1024  and         $v0, $t2, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2a00) {
            ctx->pc = 0x1F2978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2978;
        }
    }
    ctx->pc = 0x1F2A08u;
label_1f2a08:
    // 0x1f2a08: 0x29af0034  slti        $t7, $t5, 0x34
    ctx->pc = 0x1f2a08u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)52) ? 1 : 0);
    // 0x1f2a0c: 0x11e0fff0  beqz        $t7, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1F2A0Cu;
    {
        const bool branch_taken_0x1f2a0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2A0Cu;
        // 0x1f2a10: 0x25cffbed  addiu       $t7, $t6, -0x413 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294966253));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2a0c) {
            ctx->pc = 0x1F29D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f29d0;
        }
    }
    ctx->pc = 0x1F2A14u;
    // 0x1f2a14: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f2a14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f2a18: 0x1ee7006  srlv        $t6, $t6, $t7
    ctx->pc = 0x1f2a18u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), GPR_U32(ctx, 15) & 0x1F));
    // 0x1f2a1c: 0x16e6824  and         $t5, $t3, $t6
    ctx->pc = 0x1f2a1cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & GPR_U64(ctx, 14));
    // 0x1f2a20: 0x11a0ffeb  beqz        $t5, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1F2A20u;
    {
        const bool branch_taken_0x1f2a20 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2A20u;
        // 0x1f2a24: 0xe7827  nor         $t7, $zero, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2a20) {
            ctx->pc = 0x1F29D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f29d0;
        }
    }
    ctx->pc = 0x1F2A28u;
    // 0x1f2a28: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x1f2a28u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x1f2a2c: 0xc703c  dsll32      $t6, $t4, 0
    ctx->pc = 0x1f2a2cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) << (32 + 0));
    // 0x1f2a30: 0xa503e  dsrl32      $t2, $t2, 0
    ctx->pc = 0x1f2a30u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 0));
    // 0x1f2a34: 0x14e5025  or          $t2, $t2, $t6
    ctx->pc = 0x1f2a34u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 14));
    // 0x1f2a38: 0x16f7824  and         $t7, $t3, $t7
    ctx->pc = 0x1f2a38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & GPR_U64(ctx, 15));
    // 0x1f2a3c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1f2a3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f2a40: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1f2a40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1f2a44: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1f2a44u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1f2a48: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1f2a48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1f2a4c: 0x14e5024  and         $t2, $t2, $t6
    ctx->pc = 0x1f2a4cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 14));
    // 0x1f2a50: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1F2A50u;
    {
        const bool branch_taken_0x1f2a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2A50u;
        // 0x1f2a54: 0x14f5025  or          $t2, $t2, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2a50) {
            ctx->pc = 0x1F29BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f29bc;
        }
    }
    ctx->pc = 0x1F2A58u;
}
