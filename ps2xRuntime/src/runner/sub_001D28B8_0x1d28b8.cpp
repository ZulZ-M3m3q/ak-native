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

// Function: sub_001D28B8
// Address: 0x1d28b8 - 0x1d2c68
void sub_001D28B8_0x1d28b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D28B8_0x1d28b8");
#endif

    switch (ctx->pc) {
        case 0x1d2908u: goto label_1d2908;
        case 0x1d2944u: goto label_1d2944;
        case 0x1d2990u: goto label_1d2990;
        case 0x1d29c4u: goto label_1d29c4;
        case 0x1d2a08u: goto label_1d2a08;
        case 0x1d2a1cu: goto label_1d2a1c;
        case 0x1d2a24u: goto label_1d2a24;
        case 0x1d2a28u: goto label_1d2a28;
        case 0x1d2a34u: goto label_1d2a34;
        case 0x1d2a38u: goto label_1d2a38;
        case 0x1d2a48u: goto label_1d2a48;
        case 0x1d2a80u: goto label_1d2a80;
        case 0x1d2ac8u: goto label_1d2ac8;
        case 0x1d2ad0u: goto label_1d2ad0;
        case 0x1d2b20u: goto label_1d2b20;
        case 0x1d2b94u: goto label_1d2b94;
        case 0x1d2b98u: goto label_1d2b98;
        case 0x1d2ba0u: goto label_1d2ba0;
        case 0x1d2ba4u: goto label_1d2ba4;
        case 0x1d2bb8u: goto label_1d2bb8;
        case 0x1d2bd8u: goto label_1d2bd8;
        case 0x1d2c0cu: goto label_1d2c0c;
        case 0x1d2c50u: goto label_1d2c50;
        default: break;
    }

    ctx->pc = 0x1d28b8u;

    // 0x1d28b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1d28b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1d28bc: 0xc76824  and         $t5, $a2, $a3
    ctx->pc = 0x1d28bcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
    // 0x1d28c0: 0xffbe0060  sd          $fp, 0x60($sp)
    ctx->pc = 0x1d28c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 30));
    // 0x1d28c4: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1d28c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1d28c8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1d28c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1d28cc: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1d28ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1d28d0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1d28d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d28d4: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1d28d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1d28d8: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1d28d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x1d28dc: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x1d28dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x1d28e0: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x1d28e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
    // 0x1d28e4: 0xffb70058  sd          $s7, 0x58($sp)
    ctx->pc = 0x1d28e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 23));
    // 0x1d28e8: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x1d28e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
    // 0x1d28ec: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x1d28ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x1d28f0: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x1d28f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x1d28f4: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x1d28f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x1d28f8: 0x8cbe0000  lw          $fp, 0x0($a1)
    ctx->pc = 0x1d28f8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1d28fc: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1d28fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1d2900: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x1d2900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
    // 0x1d2904: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x1d2904u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1d2908:
    // 0x1d2908: 0x1d47824  and         $t7, $t6, $s4
    ctx->pc = 0x1d2908u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & GPR_U64(ctx, 20));
    // 0x1d290c: 0x11e00070  beqz        $t7, . + 4 + (0x70 << 2)
    ctx->pc = 0x1D290Cu;
    {
        const bool branch_taken_0x1d290c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D290Cu;
        // 0x1d2910: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d290c) {
            ctx->pc = 0x1D2AD0u;
            goto label_1d2ad0;
        }
    }
    ctx->pc = 0x1D2914u;
    // 0x1d2914: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1d2914u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1d2918: 0x25ad0770  addiu       $t5, $t5, 0x770
    ctx->pc = 0x1d2918u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1904));
    // 0x1d291c: 0x3d4f025  or          $fp, $fp, $s4
    ctx->pc = 0x1d291cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | GPR_U64(ctx, 20));
    // 0x1d2920: 0xf7140  sll         $t6, $t7, 5
    ctx->pc = 0x1d2920u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 5));
    // 0x1d2924: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d2924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2928: 0x1cda821  addu        $s5, $t6, $t5
    ctx->pc = 0x1d2928u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1d292c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d292cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d2930: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1d2930u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1d2934: 0x25f60870  addiu       $s6, $t7, 0x870
    ctx->pc = 0x1d2934u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 2160));
    // 0x1d2938: 0x25d70c70  addiu       $s7, $t6, 0xC70
    ctx->pc = 0x1d2938u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 14), 3184));
    // 0x1d293c: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1d293cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2940: 0xe81c0  sll         $s0, $t6, 7
    ctx->pc = 0x1d2940u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 14), 7));
label_1d2944:
    // 0x1d2944: 0x2b17821  addu        $t7, $s5, $s1
    ctx->pc = 0x1d2944u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1d2948: 0x91edffe0  lbu         $t5, -0x20($t7)
    ctx->pc = 0x1d2948u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967264)));
    // 0x1d294c: 0x11a00035  beqz        $t5, . + 4 + (0x35 << 2)
    ctx->pc = 0x1D294Cu;
    {
        const bool branch_taken_0x1d294c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D294Cu;
        // 0x1d2950: 0x2167021  addu        $t6, $s0, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d294c) {
            ctx->pc = 0x1D2A24u;
            goto label_1d2a24;
        }
    }
    ctx->pc = 0x1D2954u;
    // 0x1d2954: 0x8dcfff80  lw          $t7, -0x80($t6)
    ctx->pc = 0x1d2954u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967168)));
    // 0x1d2958: 0x1f47824  and         $t7, $t7, $s4
    ctx->pc = 0x1d2958u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 20));
    // 0x1d295c: 0x11e00031  beqz        $t7, . + 4 + (0x31 << 2)
    ctx->pc = 0x1D295Cu;
    {
        const bool branch_taken_0x1d295c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D295Cu;
        // 0x1d2960: 0xd7900  sll         $t7, $t5, 4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d295c) {
            ctx->pc = 0x1D2A24u;
            goto label_1d2a24;
        }
    }
    ctx->pc = 0x1D2964u;
    // 0x1d2964: 0x1f79021  addu        $s2, $t7, $s7
    ctx->pc = 0x1d2964u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 23)));
    // 0x1d2968: 0x924efffe  lbu         $t6, -0x2($s2)
    ctx->pc = 0x1d2968u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294967294)));
    // 0x1d296c: 0x11c00044  beqz        $t6, . + 4 + (0x44 << 2)
    ctx->pc = 0x1D296Cu;
    {
        const bool branch_taken_0x1d296c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D296Cu;
        // 0x1d2970: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d296c) {
            ctx->pc = 0x1D2A80u;
            goto label_1d2a80;
        }
    }
    ctx->pc = 0x1D2974u;
    // 0x1d2974: 0x25ef1aa0  addiu       $t7, $t7, 0x1AA0
    ctx->pc = 0x1d2974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6816));
    // 0x1d2978: 0x20f9821  addu        $s3, $s0, $t7
    ctx->pc = 0x1d2978u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1d297c: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1d297cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d2980: 0x15e00011  bnez        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D2980u;
    {
        const bool branch_taken_0x1d2980 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2980u;
        // 0x1d2984: 0x3c0e0042  lui         $t6, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2980) {
            ctx->pc = 0x1D29C8u;
            goto label_1d29c8;
        }
    }
    ctx->pc = 0x1D2988u;
    // 0x1d2988: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D2988u;
    SET_GPR_U32(ctx, 31, 0x1D2990u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D2988u, 0x1D2990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2990u;
label_1d2990:
    // 0x1d2990: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d2990u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d2994: 0x964efffc  lhu         $t6, -0x4($s2)
    ctx->pc = 0x1d2994u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4294967292)));
    // 0x1d2998: 0x25ad1b20  addiu       $t5, $t5, 0x1B20
    ctx->pc = 0x1d2998u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 6944));
    // 0x1d299c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d299cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d29a0: 0x20d6021  addu        $t4, $s0, $t5
    ctx->pc = 0x1d29a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1d29a4: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x1d29a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    // 0x1d29a8: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x1d29a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1d29ac: 0x1ae702a  slt         $t6, $t5, $t6
    ctx->pc = 0x1d29acu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1d29b0: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D29B0u;
    {
        const bool branch_taken_0x1d29b0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D29B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D29B0u;
        // 0x1d29b4: 0x25af0001  addiu       $t7, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d29b0) {
            ctx->pc = 0x1D29BCu;
            goto label_1d29bc;
        }
    }
    ctx->pc = 0x1D29B8u;
    // 0x1d29b8: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x1d29b8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
label_1d29bc:
    // 0x1d29bc: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D29BCu;
    SET_GPR_U32(ctx, 31, 0x1D29C4u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D29BCu, 0x1D29C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D29C4u;
label_1d29c4:
    // 0x1d29c4: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d29c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
label_1d29c8:
    // 0x1d29c8: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d29c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d29cc: 0x25ce1ba0  addiu       $t6, $t6, 0x1BA0
    ctx->pc = 0x1d29ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 7072));
    // 0x1d29d0: 0x25ef1c20  addiu       $t7, $t7, 0x1C20
    ctx->pc = 0x1d29d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7200));
    // 0x1d29d4: 0x20e6821  addu        $t5, $s0, $t6
    ctx->pc = 0x1d29d4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x1d29d8: 0x20f7021  addu        $t6, $s0, $t7
    ctx->pc = 0x1d29d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1d29dc: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1d29dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d29e0: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x1d29e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d29e4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d29e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d29e8: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1d29e8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1d29ec: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1d29ecu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1d29f0: 0x55e0000d  bnel        $t7, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1D29F0u;
    {
        const bool branch_taken_0x1d29f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d29f0) {
            ctx->pc = 0x1D29F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D29F0u;
            // 0x1d29f4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2A28u;
            goto label_1d2a28;
        }
    }
    ctx->pc = 0x1D29F8u;
    // 0x1d29f8: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1D29F8u;
    {
        const bool branch_taken_0x1d29f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D29FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D29F8u;
        // 0x1d29fc: 0xadae0000  sw          $t6, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d29f8) {
            ctx->pc = 0x1D2A24u;
            goto label_1d2a24;
        }
    }
    ctx->pc = 0x1D2A00u;
    // 0x1d2a00: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D2A00u;
    SET_GPR_U32(ctx, 31, 0x1D2A08u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D2A00u, 0x1D2A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A08u;
label_1d2a08:
    // 0x1d2a08: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d2a08u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d2a0c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1d2a0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d2a10: 0x25ad1aa0  addiu       $t5, $t5, 0x1AA0
    ctx->pc = 0x1d2a10u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 6816));
    // 0x1d2a14: 0x20d7021  addu        $t6, $s0, $t5
    ctx->pc = 0x1d2a14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1d2a18: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1d2a18u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1d2a1c:
    // 0x1d2a1c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D2A1Cu;
    SET_GPR_U32(ctx, 31, 0x1D2A24u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D2A1Cu, 0x1D2A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A24u;
label_1d2a24:
    // 0x1d2a24: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d2a24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1d2a28:
    // 0x1d2a28: 0x2e2f0020  sltiu       $t7, $s1, 0x20
    ctx->pc = 0x1d2a28u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1d2a2c: 0x15e0ffc5  bnez        $t7, . + 4 + (-0x3B << 2)
    ctx->pc = 0x1D2A2Cu;
    {
        const bool branch_taken_0x1d2a2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2A2Cu;
        // 0x1d2a30: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2a2c) {
            ctx->pc = 0x1D2944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2944;
        }
    }
    ctx->pc = 0x1D2A34u;
label_1d2a34:
    // 0x1d2a34: 0x14a040  sll         $s4, $s4, 1
    ctx->pc = 0x1d2a34u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
label_1d2a38:
    // 0x1d2a38: 0x1680ffb3  bnez        $s4, . + 4 + (-0x4D << 2)
    ctx->pc = 0x1D2A38u;
    {
        const bool branch_taken_0x1d2a38 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2A38u;
        // 0x1d2a3c: 0x8fae0010  lw          $t6, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2a38) {
            ctx->pc = 0x1D2908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2908;
        }
    }
    ctx->pc = 0x1D2A40u;
    // 0x1d2a40: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D2A40u;
    SET_GPR_U32(ctx, 31, 0x1D2A48u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D2A40u, 0x1D2A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A48u;
label_1d2a48:
    // 0x1d2a48: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x1d2a48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1d2a4c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1d2a4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d2a50: 0xadde0000  sw          $fp, 0x0($t6)
    ctx->pc = 0x1d2a50u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 30));
    // 0x1d2a54: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1d2a54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d2a58: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1d2a58u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d2a5c: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1d2a5cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d2a60: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1d2a60u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d2a64: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x1d2a64u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1d2a68: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x1d2a68u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d2a6c: 0xdfb70058  ld          $s7, 0x58($sp)
    ctx->pc = 0x1d2a6cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1d2a70: 0xdfbe0060  ld          $fp, 0x60($sp)
    ctx->pc = 0x1d2a70u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d2a74: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x1d2a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1d2a78: 0x8084e9e  j           func_213A78
    ctx->pc = 0x1D2A78u;
    ctx->pc = 0x1D2A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2A78u;
    // 0x1d2a7c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x1D2A80u;
label_1d2a80:
    // 0x1d2a80: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d2a80u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d2a84: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d2a84u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d2a88: 0x25ce1ba0  addiu       $t6, $t6, 0x1BA0
    ctx->pc = 0x1d2a88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 7072));
    // 0x1d2a8c: 0x25ad1aa0  addiu       $t5, $t5, 0x1AA0
    ctx->pc = 0x1d2a8cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 6816));
    // 0x1d2a90: 0x20e7821  addu        $t7, $s0, $t6
    ctx->pc = 0x1d2a90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x1d2a94: 0x20d9821  addu        $s3, $s0, $t5
    ctx->pc = 0x1d2a94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1d2a98: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d2a98u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d2a9c: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x1d2a9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d2aa0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d2aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2aa4: 0x11cf0006  beq         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2AA4u;
    {
        const bool branch_taken_0x1d2aa4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d2aa4) {
            ctx->pc = 0x1D2AC0u;
            goto label_1d2ac0;
        }
    }
    ctx->pc = 0x1D2AACu;
    // 0x1d2aac: 0x5c3ffde  bgezl       $t6, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1D2AACu;
    {
        const bool branch_taken_0x1d2aac = (GPR_S64(ctx, 14) >= 0);
        if (branch_taken_0x1d2aac) {
            ctx->pc = 0x1D2AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2AACu;
            // 0x1d2ab0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2a28;
        }
    }
    ctx->pc = 0x1D2AB4u;
    // 0x1d2ab4: 0x924ffff0  lbu         $t7, -0x10($s2)
    ctx->pc = 0x1d2ab4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294967280)));
    // 0x1d2ab8: 0x51e0ffdb  beql        $t7, $zero, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1D2AB8u;
    {
        const bool branch_taken_0x1d2ab8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2ab8) {
            ctx->pc = 0x1D2ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2AB8u;
            // 0x1d2abc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2a28;
        }
    }
    ctx->pc = 0x1D2AC0u;
label_1d2ac0:
    // 0x1d2ac0: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D2AC0u;
    SET_GPR_U32(ctx, 31, 0x1D2AC8u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D2AC0u, 0x1D2AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2AC8u;
label_1d2ac8:
    // 0x1d2ac8: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x1D2AC8u;
    {
        const bool branch_taken_0x1d2ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2AC8u;
        // 0x1d2acc: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2ac8) {
            ctx->pc = 0x1D2A1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2a1c;
        }
    }
    ctx->pc = 0x1D2AD0u;
label_1d2ad0:
    // 0x1d2ad0: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x1d2ad0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d2ad4: 0x8fad000c  lw          $t5, 0xC($sp)
    ctx->pc = 0x1d2ad4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1d2ad8: 0x1cd7825  or          $t7, $t6, $t5
    ctx->pc = 0x1d2ad8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1d2adc: 0x1f47824  and         $t7, $t7, $s4
    ctx->pc = 0x1d2adcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 20));
    // 0x1d2ae0: 0x55e0ffd5  bnel        $t7, $zero, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1D2AE0u;
    {
        const bool branch_taken_0x1d2ae0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2ae0) {
            ctx->pc = 0x1D2AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2AE0u;
            // 0x1d2ae4: 0x14a040  sll         $s4, $s4, 1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2A38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2a38;
        }
    }
    ctx->pc = 0x1D2AE8u;
    // 0x1d2ae8: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d2ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d2aec: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1d2aecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2af0: 0x25f71aa0  addiu       $s7, $t7, 0x1AA0
    ctx->pc = 0x1d2af0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 6816));
    // 0x1d2af4: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x1d2af4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2af8: 0x147827  nor         $t7, $zero, $s4
    ctx->pc = 0x1d2af8u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 20)));
    // 0x1d2afc: 0xd7140  sll         $t6, $t5, 5
    ctx->pc = 0x1d2afcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
    // 0x1d2b00: 0x3cff024  and         $fp, $fp, $t7
    ctx->pc = 0x1d2b00u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) & GPR_U64(ctx, 15));
    // 0x1d2b04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d2b04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2b08: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d2b08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d2b0c: 0xd81c0  sll         $s0, $t5, 7
    ctx->pc = 0x1d2b0cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 13), 7));
    // 0x1d2b10: 0x25ef0770  addiu       $t7, $t7, 0x770
    ctx->pc = 0x1d2b10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1904));
    // 0x1d2b14: 0x1cfa021  addu        $s4, $t6, $t7
    ctx->pc = 0x1d2b14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d2b18: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d2b18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d2b1c: 0x25f50870  addiu       $s5, $t7, 0x870
    ctx->pc = 0x1d2b1cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 15), 2160));
label_1d2b20:
    // 0x1d2b20: 0x2917821  addu        $t7, $s4, $s1
    ctx->pc = 0x1d2b20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1d2b24: 0x91edffe0  lbu         $t5, -0x20($t7)
    ctx->pc = 0x1d2b24u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967264)));
    // 0x1d2b28: 0x11a0001d  beqz        $t5, . + 4 + (0x1D << 2)
    ctx->pc = 0x1D2B28u;
    {
        const bool branch_taken_0x1d2b28 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2B28u;
        // 0x1d2b2c: 0x2157021  addu        $t6, $s0, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2b28) {
            ctx->pc = 0x1D2BA0u;
            goto label_1d2ba0;
        }
    }
    ctx->pc = 0x1D2B30u;
    // 0x1d2b30: 0x8dcfff80  lw          $t7, -0x80($t6)
    ctx->pc = 0x1d2b30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967168)));
    // 0x1d2b34: 0x1f67824  and         $t7, $t7, $s6
    ctx->pc = 0x1d2b34u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 22));
    // 0x1d2b38: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D2B38u;
    {
        const bool branch_taken_0x1d2b38 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2B38u;
        // 0x1d2b3c: 0xd7900  sll         $t7, $t5, 4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2b38) {
            ctx->pc = 0x1D2BA0u;
            goto label_1d2ba0;
        }
    }
    ctx->pc = 0x1D2B40u;
    // 0x1d2b40: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1d2b40u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1d2b44: 0x25ad0c70  addiu       $t5, $t5, 0xC70
    ctx->pc = 0x1d2b44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 3184));
    // 0x1d2b48: 0x1ed9021  addu        $s2, $t7, $t5
    ctx->pc = 0x1d2b48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1d2b4c: 0x924efffe  lbu         $t6, -0x2($s2)
    ctx->pc = 0x1d2b4cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294967294)));
    // 0x1d2b50: 0x11c00019  beqz        $t6, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D2B50u;
    {
        const bool branch_taken_0x1d2b50 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2B50u;
        // 0x1d2b54: 0x3c0e0042  lui         $t6, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2b50) {
            ctx->pc = 0x1D2BB8u;
            goto label_1d2bb8;
        }
    }
    ctx->pc = 0x1D2B58u;
    // 0x1d2b58: 0x2179821  addu        $s3, $s0, $s7
    ctx->pc = 0x1d2b58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 23)));
    // 0x1d2b5c: 0x25ce1ba0  addiu       $t6, $t6, 0x1BA0
    ctx->pc = 0x1d2b5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 7072));
    // 0x1d2b60: 0x20e7821  addu        $t7, $s0, $t6
    ctx->pc = 0x1d2b60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x1d2b64: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d2b64u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d2b68: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x1d2b68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d2b6c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d2b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2b70: 0x11cf0006  beq         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2B70u;
    {
        const bool branch_taken_0x1d2b70 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d2b70) {
            ctx->pc = 0x1D2B8Cu;
            goto label_1d2b8c;
        }
    }
    ctx->pc = 0x1D2B78u;
    // 0x1d2b78: 0x5c3000a  bgezl       $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1D2B78u;
    {
        const bool branch_taken_0x1d2b78 = (GPR_S64(ctx, 14) >= 0);
        if (branch_taken_0x1d2b78) {
            ctx->pc = 0x1D2B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2B78u;
            // 0x1d2b7c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2BA4u;
            goto label_1d2ba4;
        }
    }
    ctx->pc = 0x1D2B80u;
    // 0x1d2b80: 0x924ffff0  lbu         $t7, -0x10($s2)
    ctx->pc = 0x1d2b80u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4294967280)));
    // 0x1d2b84: 0x51e00007  beql        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D2B84u;
    {
        const bool branch_taken_0x1d2b84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2b84) {
            ctx->pc = 0x1D2B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2B84u;
            // 0x1d2b88: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2BA4u;
            goto label_1d2ba4;
        }
    }
    ctx->pc = 0x1D2B8Cu;
label_1d2b8c:
    // 0x1d2b8c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D2B8Cu;
    SET_GPR_U32(ctx, 31, 0x1D2B94u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D2B8Cu, 0x1D2B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2B94u;
label_1d2b94:
    // 0x1d2b94: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x1d2b94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_1d2b98:
    // 0x1d2b98: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D2B98u;
    SET_GPR_U32(ctx, 31, 0x1D2BA0u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D2B98u, 0x1D2BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2BA0u;
label_1d2ba0:
    // 0x1d2ba0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d2ba0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1d2ba4:
    // 0x1d2ba4: 0x2e2f0020  sltiu       $t7, $s1, 0x20
    ctx->pc = 0x1d2ba4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1d2ba8: 0x15e0ffdd  bnez        $t7, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1D2BA8u;
    {
        const bool branch_taken_0x1d2ba8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2BA8u;
        // 0x1d2bac: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2ba8) {
            ctx->pc = 0x1D2B20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2b20;
        }
    }
    ctx->pc = 0x1D2BB0u;
    // 0x1d2bb0: 0x1000ffa0  b           . + 4 + (-0x60 << 2)
    ctx->pc = 0x1D2BB0u;
    {
        const bool branch_taken_0x1d2bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2BB0u;
        // 0x1d2bb4: 0x2c0a02d  daddu       $s4, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2bb0) {
            ctx->pc = 0x1D2A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2a34;
        }
    }
    ctx->pc = 0x1D2BB8u;
label_1d2bb8:
    // 0x1d2bb8: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d2bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d2bbc: 0x25ef1aa0  addiu       $t7, $t7, 0x1AA0
    ctx->pc = 0x1d2bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6816));
    // 0x1d2bc0: 0x20f9821  addu        $s3, $s0, $t7
    ctx->pc = 0x1d2bc0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1d2bc4: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1d2bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d2bc8: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D2BC8u;
    {
        const bool branch_taken_0x1d2bc8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2BC8u;
        // 0x1d2bcc: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2bc8) {
            ctx->pc = 0x1D2C14u;
            goto label_1d2c14;
        }
    }
    ctx->pc = 0x1D2BD0u;
    // 0x1d2bd0: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D2BD0u;
    SET_GPR_U32(ctx, 31, 0x1D2BD8u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D2BD0u, 0x1D2BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2BD8u;
label_1d2bd8:
    // 0x1d2bd8: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d2bd8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d2bdc: 0x964efffc  lhu         $t6, -0x4($s2)
    ctx->pc = 0x1d2bdcu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4294967292)));
    // 0x1d2be0: 0x25ad1b20  addiu       $t5, $t5, 0x1B20
    ctx->pc = 0x1d2be0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 6944));
    // 0x1d2be4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d2be4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2be8: 0x20d6021  addu        $t4, $s0, $t5
    ctx->pc = 0x1d2be8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1d2bec: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x1d2becu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    // 0x1d2bf0: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x1d2bf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1d2bf4: 0x1ae702a  slt         $t6, $t5, $t6
    ctx->pc = 0x1d2bf4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1d2bf8: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D2BF8u;
    {
        const bool branch_taken_0x1d2bf8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2BF8u;
        // 0x1d2bfc: 0x25af0001  addiu       $t7, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2bf8) {
            ctx->pc = 0x1D2C04u;
            goto label_1d2c04;
        }
    }
    ctx->pc = 0x1D2C00u;
    // 0x1d2c00: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x1d2c00u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
label_1d2c04:
    // 0x1d2c04: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D2C04u;
    SET_GPR_U32(ctx, 31, 0x1D2C0Cu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D2C04u, 0x1D2C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C0Cu;
label_1d2c0c:
    // 0x1d2c0c: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d2c0cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d2c10: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d2c10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
label_1d2c14:
    // 0x1d2c14: 0x25ce1ba0  addiu       $t6, $t6, 0x1BA0
    ctx->pc = 0x1d2c14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 7072));
    // 0x1d2c18: 0x25ef1c20  addiu       $t7, $t7, 0x1C20
    ctx->pc = 0x1d2c18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 7200));
    // 0x1d2c1c: 0x20e6821  addu        $t5, $s0, $t6
    ctx->pc = 0x1d2c1cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x1d2c20: 0x20f7021  addu        $t6, $s0, $t7
    ctx->pc = 0x1d2c20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1d2c24: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1d2c24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d2c28: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x1d2c28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d2c2c: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d2c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d2c30: 0xadaf0000  sw          $t7, 0x0($t5)
    ctx->pc = 0x1d2c30u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
    // 0x1d2c34: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1d2c34u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1d2c38: 0x55e0ffda  bnel        $t7, $zero, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1D2C38u;
    {
        const bool branch_taken_0x1d2c38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2c38) {
            ctx->pc = 0x1D2C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2C38u;
            // 0x1d2c3c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2BA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2ba4;
        }
    }
    ctx->pc = 0x1D2C40u;
    // 0x1d2c40: 0x11c0ffd7  beqz        $t6, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1D2C40u;
    {
        const bool branch_taken_0x1d2c40 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2C40u;
        // 0x1d2c44: 0xadae0000  sw          $t6, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2c40) {
            ctx->pc = 0x1D2BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2ba0;
        }
    }
    ctx->pc = 0x1D2C48u;
    // 0x1d2c48: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D2C48u;
    SET_GPR_U32(ctx, 31, 0x1D2C50u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D2C48u, 0x1D2C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C50u;
label_1d2c50:
    // 0x1d2c50: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d2c50u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d2c54: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1d2c54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d2c58: 0x25ad1aa0  addiu       $t5, $t5, 0x1AA0
    ctx->pc = 0x1d2c58u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 6816));
    // 0x1d2c5c: 0x20d7021  addu        $t6, $s0, $t5
    ctx->pc = 0x1d2c5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1d2c60: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x1D2C60u;
    {
        const bool branch_taken_0x1d2c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2C60u;
        // 0x1d2c64: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2c60) {
            ctx->pc = 0x1D2B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2b98;
        }
    }
    ctx->pc = 0x1D2C68u;
}
