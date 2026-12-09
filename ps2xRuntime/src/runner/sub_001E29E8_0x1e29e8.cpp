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

// Function: sub_001E29E8
// Address: 0x1e29e8 - 0x1e3858
void sub_001E29E8_0x1e29e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E29E8_0x1e29e8");
#endif

    switch (ctx->pc) {
        case 0x1e2a58u: goto label_1e2a58;
        case 0x1e2ad8u: goto label_1e2ad8;
        case 0x1e2ae4u: goto label_1e2ae4;
        case 0x1e2b50u: goto label_1e2b50;
        case 0x1e2b68u: goto label_1e2b68;
        case 0x1e2b8cu: goto label_1e2b8c;
        case 0x1e2be0u: goto label_1e2be0;
        case 0x1e2c00u: goto label_1e2c00;
        case 0x1e2c08u: goto label_1e2c08;
        case 0x1e2c78u: goto label_1e2c78;
        case 0x1e2cbcu: goto label_1e2cbc;
        case 0x1e2d30u: goto label_1e2d30;
        case 0x1e2d58u: goto label_1e2d58;
        case 0x1e2d78u: goto label_1e2d78;
        case 0x1e2e00u: goto label_1e2e00;
        case 0x1e2e2cu: goto label_1e2e2c;
        case 0x1e2eb0u: goto label_1e2eb0;
        case 0x1e2ed8u: goto label_1e2ed8;
        case 0x1e2ee0u: goto label_1e2ee0;
        case 0x1e2f68u: goto label_1e2f68;
        case 0x1e2fccu: goto label_1e2fcc;
        case 0x1e3060u: goto label_1e3060;
        case 0x1e3088u: goto label_1e3088;
        case 0x1e30c0u: goto label_1e30c0;
        case 0x1e3160u: goto label_1e3160;
        case 0x1e3184u: goto label_1e3184;
        case 0x1e3200u: goto label_1e3200;
        case 0x1e3220u: goto label_1e3220;
        case 0x1e3228u: goto label_1e3228;
        case 0x1e32b0u: goto label_1e32b0;
        case 0x1e32f4u: goto label_1e32f4;
        case 0x1e3390u: goto label_1e3390;
        case 0x1e33b8u: goto label_1e33b8;
        case 0x1e33d8u: goto label_1e33d8;
        case 0x1e3478u: goto label_1e3478;
        case 0x1e34a4u: goto label_1e34a4;
        case 0x1e3550u: goto label_1e3550;
        case 0x1e3578u: goto label_1e3578;
        case 0x1e3580u: goto label_1e3580;
        case 0x1e3620u: goto label_1e3620;
        case 0x1e3684u: goto label_1e3684;
        case 0x1e3740u: goto label_1e3740;
        case 0x1e3768u: goto label_1e3768;
        case 0x1e37a0u: goto label_1e37a0;
        default: break;
    }

    ctx->pc = 0x1e29e8u;

    // 0x1e29e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e29e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e29ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1e29ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1e29f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e29f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e29f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e29f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e29f8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1e29f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1e29fc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x1e29fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x1e2a00: 0x8e02087c  lw          $v0, 0x87C($s0)
    ctx->pc = 0x1e2a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2172)));
    // 0x1e2a04: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1E2A04u;
    {
        const bool branch_taken_0x1e2a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2A04u;
        // 0x1e2a08: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2a04) {
            ctx->pc = 0x1E2B50u;
            goto label_1e2b50;
        }
    }
    ctx->pc = 0x1E2A0Cu;
    // 0x1e2a0c: 0x8e180820  lw          $t8, 0x820($s0)
    ctx->pc = 0x1e2a0cu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x1e2a10: 0x24040140  addiu       $a0, $zero, 0x140
    ctx->pc = 0x1e2a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1e2a14: 0x3c120044  lui         $s2, 0x44
    ctx->pc = 0x1e2a14u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)68 << 16));
    // 0x1e2a18: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x1e2a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x1e2a1c: 0x3041818  mult        $v1, $t8, $a0
    ctx->pc = 0x1e2a1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e2a20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e2a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1e2a24: 0x3c052000  lui         $a1, 0x2000
    ctx->pc = 0x1e2a24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    // 0x1e2a28: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1e2a28u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e2a2c: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x1e2a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1e2a30: 0x26437d80  addiu       $v1, $s2, 0x7D80
    ctx->pc = 0x1e2a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 32128));
    // 0x1e2a34: 0x8c8c06cc  lw          $t4, 0x6CC($a0)
    ctx->pc = 0x1e2a34u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1740)));
    // 0x1e2a38: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1e2a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1e2a3c: 0x19800026  blez        $t4, . + 4 + (0x26 << 2)
    ctx->pc = 0x1E2A3Cu;
    {
        const bool branch_taken_0x1e2a3c = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x1E2A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2A3Cu;
        // 0x1e2a40: 0x655825  or          $t3, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2a3c) {
            ctx->pc = 0x1E2AD8u;
            goto label_1e2ad8;
        }
    }
    ctx->pc = 0x1E2A44u;
    // 0x1e2a44: 0x260f05a8  addiu       $t7, $s0, 0x5A8
    ctx->pc = 0x1e2a44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 1448));
    // 0x1e2a48: 0x260e05b8  addiu       $t6, $s0, 0x5B8
    ctx->pc = 0x1e2a48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 1464));
    // 0x1e2a4c: 0x258dffff  addiu       $t5, $t4, -0x1
    ctx->pc = 0x1e2a4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1e2a50: 0x261105a0  addiu       $s1, $s0, 0x5A0
    ctx->pc = 0x1e2a50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
    // 0x1e2a54: 0x0  nop
    ctx->pc = 0x1e2a54u;
    // NOP
label_1e2a58:
    // 0x1e2a58: 0x24040140  addiu       $a0, $zero, 0x140
    ctx->pc = 0x1e2a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1e2a5c: 0xa1080  sll         $v0, $t2, 2
    ctx->pc = 0x1e2a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1e2a60: 0x3042018  mult        $a0, $t8, $a0
    ctx->pc = 0x1e2a60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 24) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e2a64: 0x14d1826  xor         $v1, $t2, $t5
    ctx->pc = 0x1e2a64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) ^ GPR_U64(ctx, 13));
    // 0x1e2a68: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1e2a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e2a6c: 0x3c060fff  lui         $a2, 0xFFF
    ctx->pc = 0x1e2a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4095 << 16));
    // 0x1e2a70: 0x3280a  movz        $a1, $zero, $v1
    ctx->pc = 0x1e2a70u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
    // 0x1e2a74: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1e2a74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x1e2a78: 0x3c093000  lui         $t1, 0x3000
    ctx->pc = 0x1e2a78u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)12288 << 16));
    // 0x1e2a7c: 0x52f38  dsll        $a1, $a1, 28
    ctx->pc = 0x1e2a7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 28);
    // 0x1e2a80: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1e2a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e2a84: 0x24070030  addiu       $a3, $zero, 0x30
    ctx->pc = 0x1e2a84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1e2a88: 0x1c22021  addu        $a0, $t6, $v0
    ctx->pc = 0x1e2a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x1e2a8c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1e2a8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1e2a90: 0x1e21021  addu        $v0, $t7, $v0
    ctx->pc = 0x1e2a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1e2a94: 0x14c402a  slt         $t0, $t2, $t4
    ctx->pc = 0x1e2a94u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1e2a98: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e2a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e2a9c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1e2a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e2aa0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x1e2aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x1e2aa4: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x1e2aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x1e2aa8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1e2aa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1e2aac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1e2aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1e2ab0: 0x691825  or          $v1, $v1, $t1
    ctx->pc = 0x1e2ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 9));
    // 0x1e2ab4: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x1e2ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x1e2ab8: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x1e2ab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x1e2abc: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x1e2abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x1e2ac0: 0xfd630000  sd          $v1, 0x0($t3)
    ctx->pc = 0x1e2ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 3));
    // 0x1e2ac4: 0xfd620010  sd          $v0, 0x10($t3)
    ctx->pc = 0x1e2ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 16), GPR_U64(ctx, 2));
    // 0x1e2ac8: 0x1500ffe3  bnez        $t0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1E2AC8u;
    {
        const bool branch_taken_0x1e2ac8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2AC8u;
        // 0x1e2acc: 0x256b0020  addiu       $t3, $t3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2ac8) {
            ctx->pc = 0x1E2A58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2a58;
        }
    }
    ctx->pc = 0x1E2AD0u;
    // 0x1e2ad0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E2AD0u;
    {
        const bool branch_taken_0x1e2ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e2ad0) {
            ctx->pc = 0x1E2ADCu;
            goto label_1e2adc;
        }
    }
    ctx->pc = 0x1E2AD8u;
label_1e2ad8:
    // 0x1e2ad8: 0x261105a0  addiu       $s1, $s0, 0x5A0
    ctx->pc = 0x1e2ad8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1440));
label_1e2adc:
    // 0x1e2adc: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1E2ADCu;
    SET_GPR_U32(ctx, 31, 0x1E2AE4u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1E2ADCu, 0x1E2AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E2AE4u;
label_1e2ae4:
    // 0x1e2ae4: 0xf  sync
    ctx->pc = 0x1e2ae4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1e2ae8: 0x8e060820  lw          $a2, 0x820($s0)
    ctx->pc = 0x1e2ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2080)));
    // 0x1e2aec: 0x24030140  addiu       $v1, $zero, 0x140
    ctx->pc = 0x1e2aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x1e2af0: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x1e2af0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x1e2af4: 0x3c081000  lui         $t0, 0x1000
    ctx->pc = 0x1e2af4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4096 << 16));
    // 0x1e2af8: 0xc32018  mult        $a0, $a2, $v1
    ctx->pc = 0x1e2af8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e2afc: 0x34e7d480  ori         $a3, $a3, 0xD480
    ctx->pc = 0x1e2afcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)54400);
    // 0x1e2b00: 0x264a7d80  addiu       $t2, $s2, 0x7D80
    ctx->pc = 0x1e2b00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), 32128));
    // 0x1e2b04: 0x3508d430  ori         $t0, $t0, 0xD430
    ctx->pc = 0x1e2b04u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)54320);
    // 0x1e2b08: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1e2b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1e2b0c: 0x24090105  addiu       $t1, $zero, 0x105
    ctx->pc = 0x1e2b0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 261));
    // 0x1e2b10: 0x3463d420  ori         $v1, $v1, 0xD420
    ctx->pc = 0x1e2b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54304);
    // 0x1e2b14: 0x913021  addu        $a2, $a0, $s1
    ctx->pc = 0x1e2b14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1e2b18: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1e2b18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2b1c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1e2b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x1e2b20: 0x3484d400  ori         $a0, $a0, 0xD400
    ctx->pc = 0x1e2b20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)54272);
    // 0x1e2b24: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x1e2b24u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x1e2b28: 0xad0a0000  sw          $t2, 0x0($t0)
    ctx->pc = 0x1e2b28u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 10));
    // 0x1e2b2c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1e2b2cu;
    runtime->Store32(rdram, ctx, 0x1000D420u, GPR_U32(ctx, 0)); // MMIO: 0x1000d420
    // 0x1e2b30: 0xac890000  sw          $t1, 0x0($a0)
    ctx->pc = 0x1e2b30u;
    runtime->Store32(rdram, ctx, 0x1000D400u, GPR_U32(ctx, 9)); // MMIO: 0x1000d400
    // 0x1e2b34: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E2B34u;
    {
        const bool branch_taken_0x1e2b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B34u;
        // 0x1e2b38: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2b34) {
            ctx->pc = 0x1E2B50u;
            goto label_1e2b50;
        }
    }
    ctx->pc = 0x1E2B3Cu;
    // 0x1e2b3c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1e2b3cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2b40: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e2b40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2b44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e2b44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2b48: 0x8084e9e  j           func_213A78
    ctx->pc = 0x1E2B48u;
    ctx->pc = 0x1E2B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E2B48u;
    // 0x1e2b4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    sub_00213A78_0x213a78(rdram, ctx, runtime); return;
    ctx->pc = 0x1E2B50u;
label_1e2b50:
    // 0x1e2b50: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1e2b50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e2b54: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1e2b54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e2b58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1e2b58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e2b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E2B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2B5Cu;
        // 0x1e2b60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2B64u;
    // 0x1e2b64: 0x0  nop
    ctx->pc = 0x1e2b64u;
    // NOP
label_1e2b68:
    // 0x1e2b68: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e2b68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e2b6c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e2b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e2b70: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e2b70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e2b74: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x1e2b74u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e2b78: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x1e2b78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e2b7c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1e2b7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e2b80: 0x5180000  mtsab       $t0, 0x0
    ctx->pc = 0x1e2b80u;
    ctx->sa = ((GPR_U32(ctx, 8) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e2b84: 0xc5840  sll         $t3, $t4, 1
    ctx->pc = 0x1e2b84u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1e2b88: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1e2b88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1e2b8c:
    // 0x1e2b8c: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x1e2b8cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e2b90: 0x78c90000  lq          $t1, 0x0($a2)
    ctx->pc = 0x1e2b90u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2b94: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x1e2b94u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x1e2b98: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x1e2b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1e2b9c: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x1e2b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x1e2ba0: 0x712856e8  qfsrv       $t2, $t1, $t0
    ctx->pc = 0x1e2ba0u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e2ba4: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x1e2ba4u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x1e2ba8: 0x700a4ea8  pextub      $t1, $zero, $t2
    ctx->pc = 0x1e2ba8u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x1e2bac: 0x7dc80000  sq          $t0, 0x0($t6)
    ctx->pc = 0x1e2bacu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 8));
    // 0x1e2bb0: 0x7dc90010  sq          $t1, 0x10($t6)
    ctx->pc = 0x1e2bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 9));
    // 0x1e2bb4: 0x1ce0fff5  bgtz        $a3, . + 4 + (-0xB << 2)
    ctx->pc = 0x1E2BB4u;
    {
        const bool branch_taken_0x1e2bb4 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1E2BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2BB4u;
        // 0x1e2bb8: 0x1cb7021  addu        $t6, $t6, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2bb4) {
            ctx->pc = 0x1E2B8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2b8c;
        }
    }
    ctx->pc = 0x1E2BBCu;
    // 0x1e2bbc: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x1e2bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x1e2bc0: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x1e2bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x1e2bc4: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1e2bc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e2bc8: 0x1e75024  and         $t2, $t7, $a3
    ctx->pc = 0x1e2bc8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 15) & GPR_U64(ctx, 7));
    // 0x1e2bcc: 0x1540ffef  bnez        $t2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1E2BCCu;
    {
        const bool branch_taken_0x1e2bcc = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2BCCu;
        // 0x1e2bd0: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2bcc) {
            ctx->pc = 0x1E2B8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2b8c;
        }
    }
    ctx->pc = 0x1E2BD4u;
    // 0x1e2bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2BDCu;
    // 0x1e2bdc: 0x0  nop
    ctx->pc = 0x1e2bdcu;
    // NOP
label_1e2be0:
    // 0x1e2be0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1e2be0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e2be4: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x1e2be4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e2be8: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x1e2be8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e2bec: 0x8c8d0010  lw          $t5, 0x10($a0)
    ctx->pc = 0x1e2becu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e2bf0: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x1e2bf0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e2bf4: 0xd5840  sll         $t3, $t5, 1
    ctx->pc = 0x1e2bf4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x1e2bf8: 0x5980000  mtsab       $t4, 0x0
    ctx->pc = 0x1e2bf8u;
    ctx->sa = ((GPR_U32(ctx, 12) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e2bfc: 0x2418ffff  addiu       $t8, $zero, -0x1
    ctx->pc = 0x1e2bfcu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1e2c00:
    // 0x1e2c00: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1e2c00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e2c04: 0x2419ffff  addiu       $t9, $zero, -0x1
    ctx->pc = 0x1e2c04u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1e2c08:
    // 0x1e2c08: 0xdcc80000  ld          $t0, 0x0($a2)
    ctx->pc = 0x1e2c08u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2c0c: 0xdce90000  ld          $t1, 0x0($a3)
    ctx->pc = 0x1e2c0cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e2c10: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x1e2c10u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e2c14: 0x71084ee8  qfsrv       $t1, $t0, $t0
    ctx->pc = 0x1e2c14u;
    SET_GPR_VEC(ctx, 9, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e2c18: 0x70094688  pextlb      $t0, $zero, $t1
    ctx->pc = 0x1e2c18u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 9)));
    // 0x1e2c1c: 0x7ca80000  sq          $t0, 0x0($a1)
    ctx->pc = 0x1e2c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 8));
    // 0x1e2c20: 0x21efffff  addi        $t7, $t7, -0x1
    ctx->pc = 0x1e2c20u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 15), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 15, (int32_t)tmp); }
    // 0x1e2c24: 0xcd3021  addu        $a2, $a2, $t5
    ctx->pc = 0x1e2c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x1e2c28: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x1e2c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x1e2c2c: 0x1de0fff6  bgtz        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E2C2Cu;
    {
        const bool branch_taken_0x1e2c2c = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1E2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2C2Cu;
        // 0x1e2c30: 0xed3821  addu        $a3, $a3, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2c2c) {
            ctx->pc = 0x1E2C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2c08;
        }
    }
    ctx->pc = 0x1E2C34u;
    // 0x1e2c34: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x1e2c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x1e2c38: 0x24e70140  addiu       $a3, $a3, 0x140
    ctx->pc = 0x1e2c38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 320));
    // 0x1e2c3c: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1e2c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e2c40: 0x32f5024  and         $t2, $t9, $t7
    ctx->pc = 0x1e2c40u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 25) & GPR_U64(ctx, 15));
    // 0x1e2c44: 0x1540fff0  bnez        $t2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1E2C44u;
    {
        const bool branch_taken_0x1e2c44 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2C44u;
        // 0x1e2c48: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2c44) {
            ctx->pc = 0x1E2C08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2c08;
        }
    }
    ctx->pc = 0x1E2C4Cu;
    // 0x1e2c4c: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1e2c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e2c50: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x1e2c50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e2c54: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x1e2c54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e2c58: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x1e2c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x1e2c5c: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x1e2c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1e2c60: 0x24e70040  addiu       $a3, $a3, 0x40
    ctx->pc = 0x1e2c60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
    // 0x1e2c64: 0x1700ffe6  bnez        $t8, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1E2C64u;
    {
        const bool branch_taken_0x1e2c64 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2C64u;
        // 0x1e2c68: 0xc02d  daddu       $t8, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2c64) {
            ctx->pc = 0x1E2C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2c00;
        }
    }
    ctx->pc = 0x1E2C6Cu;
    // 0x1e2c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2C74u;
    // 0x1e2c74: 0x0  nop
    ctx->pc = 0x1e2c74u;
    // NOP
label_1e2c78:
    // 0x1e2c78: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e2c78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e2c7c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e2c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e2c80: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e2c80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e2c84: 0x8c980010  lw          $t8, 0x10($a0)
    ctx->pc = 0x1e2c84u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e2c88: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1e2c88u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e2c8c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1e2c8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e2c90: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x1e2c90u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2c94: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x1e2c94u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x1e2c98: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x1e2c98u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e2c9c: 0x186040  sll         $t4, $t8, 1
    ctx->pc = 0x1e2c9cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 24), 1));
    // 0x1e2ca0: 0x78c90000  lq          $t1, 0x0($a2)
    ctx->pc = 0x1e2ca0u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2ca4: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e2ca4u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e2ca8: 0x712856e8  qfsrv       $t2, $t1, $t0
    ctx->pc = 0x1e2ca8u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e2cac: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x1e2cacu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x1e2cb0: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1e2cb0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e2cb4: 0x10e00015  beqz        $a3, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E2CB4u;
    {
        const bool branch_taken_0x1e2cb4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2CB4u;
        // 0x1e2cb8: 0x700a4ea8  pextub      $t1, $zero, $t2 (Delay Slot)
        SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2cb4) {
            ctx->pc = 0x1E2D0Cu;
            goto label_1e2d0c;
        }
    }
    ctx->pc = 0x1E2CBCu;
label_1e2cbc:
    // 0x1e2cbc: 0xb82821  addu        $a1, $a1, $t8
    ctx->pc = 0x1e2cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 24)));
    // 0x1e2cc0: 0xd83021  addu        $a2, $a2, $t8
    ctx->pc = 0x1e2cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 24)));
    // 0x1e2cc4: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x1e2cc4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e2cc8: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x1e2cc8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2ccc: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x1e2cccu;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x1e2cd0: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x1e2cd0u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x1e2cd4: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x1e2cd4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x1e2cd8: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x1e2cd8u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x1e2cdc: 0x710a1108  paddh       $v0, $t0, $t2
    ctx->pc = 0x1e2cdcu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x1e2ce0: 0x712f1908  paddh       $v1, $t1, $t7
    ctx->pc = 0x1e2ce0u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
    // 0x1e2ce4: 0x714044a9  por         $t0, $t2, $zero
    ctx->pc = 0x1e2ce4u;
    SET_GPR_VEC(ctx, 8, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x1e2ce8: 0x71e04ca9  por         $t1, $t7, $zero
    ctx->pc = 0x1e2ce8u;
    SET_GPR_VEC(ctx, 9, PS2_POR(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x1e2cec: 0x70591108  paddh       $v0, $v0, $t9
    ctx->pc = 0x1e2cecu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x1e2cf0: 0x70791908  paddh       $v1, $v1, $t9
    ctx->pc = 0x1e2cf0u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x1e2cf4: 0x70021076  psrlh       $v0, $v0, 1
    ctx->pc = 0x1e2cf4u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 1));
    // 0x1e2cf8: 0x70031876  psrlh       $v1, $v1, 1
    ctx->pc = 0x1e2cf8u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 1));
    // 0x1e2cfc: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x1e2cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x1e2d00: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x1e2d00u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x1e2d04: 0x1ce0ffed  bgtz        $a3, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1E2D04u;
    {
        const bool branch_taken_0x1e2d04 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1E2D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D04u;
        // 0x1e2d08: 0x1cc7021  addu        $t6, $t6, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2d04) {
            ctx->pc = 0x1E2CBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2cbc;
        }
    }
    ctx->pc = 0x1E2D0Cu;
label_1e2d0c:
    // 0x1e2d0c: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x1e2d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x1e2d10: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x1e2d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x1e2d14: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1e2d14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e2d18: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x1e2d18u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x1e2d1c: 0x1540ffe7  bnez        $t2, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1E2D1Cu;
    {
        const bool branch_taken_0x1e2d1c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D1Cu;
        // 0x1e2d20: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2d1c) {
            ctx->pc = 0x1E2CBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2cbc;
        }
    }
    ctx->pc = 0x1E2D24u;
    // 0x1e2d24: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2D2Cu;
    // 0x1e2d2c: 0x0  nop
    ctx->pc = 0x1e2d2cu;
    // NOP
label_1e2d30:
    // 0x1e2d30: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e2d30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e2d34: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e2d34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e2d38: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e2d38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e2d3c: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x1e2d3cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e2d40: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1e2d40u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e2d44: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x1e2d44u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2d48: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x1e2d48u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x1e2d4c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1e2d4cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2d50: 0xcc040  sll         $t8, $t4, 1
    ctx->pc = 0x1e2d50u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1e2d54: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e2d54u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
label_1e2d58:
    // 0x1e2d58: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1e2d58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e2d5c: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x1e2d5cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e2d60: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x1e2d60u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2d64: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x1e2d64u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e2d68: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x1e2d68u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e2d6c: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x1e2d6cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
    // 0x1e2d70: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E2D70u;
    {
        const bool branch_taken_0x1e2d70 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2D70u;
        // 0x1e2d74: 0x70087e88  pextlb      $t7, $zero, $t0 (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2d70) {
            ctx->pc = 0x1E2DB4u;
            goto label_1e2db4;
        }
    }
    ctx->pc = 0x1E2D78u;
label_1e2d78:
    // 0x1e2d78: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x1e2d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1e2d7c: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x1e2d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x1e2d80: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x1e2d80u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e2d84: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x1e2d84u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2d88: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x1e2d88u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e2d8c: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x1e2d8cu;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e2d90: 0x70085688  pextlb      $t2, $zero, $t0
    ctx->pc = 0x1e2d90u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x1e2d94: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x1e2d94u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x1e2d98: 0x714f4908  paddh       $t1, $t2, $t7
    ctx->pc = 0x1e2d98u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15)));
    // 0x1e2d9c: 0x71407ca9  por         $t7, $t2, $zero
    ctx->pc = 0x1e2d9cu;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x1e2da0: 0x71395108  paddh       $t2, $t1, $t9
    ctx->pc = 0x1e2da0u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 25)));
    // 0x1e2da4: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x1e2da4u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e2da8: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x1e2da8u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x1e2dac: 0x1ce0fff2  bgtz        $a3, . + 4 + (-0xE << 2)
    ctx->pc = 0x1E2DACu;
    {
        const bool branch_taken_0x1e2dac = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1E2DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2DACu;
        // 0x1e2db0: 0x1d87021  addu        $t6, $t6, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2dac) {
            ctx->pc = 0x1E2D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2d78;
        }
    }
    ctx->pc = 0x1E2DB4u;
label_1e2db4:
    // 0x1e2db4: 0x700b53f7  psrah       $t2, $t3, 15
    ctx->pc = 0x1e2db4u;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi16(GPR_VEC(ctx, 11), 15));
    // 0x1e2db8: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x1e2db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x1e2dbc: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1e2dbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e2dc0: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x1e2dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x1e2dc4: 0x1475024  and         $t2, $t2, $a3
    ctx->pc = 0x1e2dc4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x1e2dc8: 0x1540ffeb  bnez        $t2, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1E2DC8u;
    {
        const bool branch_taken_0x1e2dc8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2DC8u;
        // 0x1e2dcc: 0x316b7fff  andi        $t3, $t3, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2dc8) {
            ctx->pc = 0x1E2D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2d78;
        }
    }
    ctx->pc = 0x1E2DD0u;
    // 0x1e2dd0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e2dd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e2dd4: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e2dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e2dd8: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e2dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e2ddc: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x1e2ddcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x1e2de0: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x1e2de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x1e2de4: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x1e2de4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1e2de8: 0x316a0001  andi        $t2, $t3, 0x1
    ctx->pc = 0x1e2de8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1e2dec: 0x1540ffda  bnez        $t2, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1E2DECu;
    {
        const bool branch_taken_0x1e2dec = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2DECu;
        // 0x1e2df0: 0x316bfffe  andi        $t3, $t3, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2dec) {
            ctx->pc = 0x1E2D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2d58;
        }
    }
    ctx->pc = 0x1E2DF4u;
    // 0x1e2df4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2DFCu;
    // 0x1e2dfc: 0x0  nop
    ctx->pc = 0x1e2dfcu;
    // NOP
label_1e2e00:
    // 0x1e2e00: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e2e00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e2e04: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e2e04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e2e08: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e2e08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e2e0c: 0x8c890010  lw          $t1, 0x10($a0)
    ctx->pc = 0x1e2e0cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e2e10: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1e2e10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e2e14: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1e2e14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e2e18: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x1e2e18u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2e1c: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x1e2e1cu;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x1e2e20: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x1e2e20u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2e24: 0x94040  sll         $t0, $t1, 1
    ctx->pc = 0x1e2e24u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x1e2e28: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1e2e28u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1e2e2c:
    // 0x1e2e2c: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x1e2e2cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e2e30: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x1e2e30u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2e34: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e2e34u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e2e38: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x1e2e38u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x1e2e3c: 0x714f1ee8  qfsrv       $v1, $t2, $t7
    ctx->pc = 0x1e2e3cu;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15), ctx->sa & 0x7F));
    // 0x1e2e40: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x1e2e40u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x1e2e44: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x1e2e44u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x1e2e48: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x1e2e48u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x1e2e4c: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x1e2e4cu;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e2e50: 0x70621ee8  qfsrv       $v1, $v1, $v0
    ctx->pc = 0x1e2e50u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2), ctx->sa & 0x7F));
    // 0x1e2e54: 0x70031688  pextlb      $v0, $zero, $v1
    ctx->pc = 0x1e2e54u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x1e2e58: 0x70031ea8  pextub      $v1, $zero, $v1
    ctx->pc = 0x1e2e58u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x1e2e5c: 0x71425108  paddh       $t2, $t2, $v0
    ctx->pc = 0x1e2e5cu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 2)));
    // 0x1e2e60: 0x71e37908  paddh       $t7, $t7, $v1
    ctx->pc = 0x1e2e60u;
    SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x1e2e64: 0x71591108  paddh       $v0, $t2, $t9
    ctx->pc = 0x1e2e64u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
    // 0x1e2e68: 0x71f91908  paddh       $v1, $t7, $t9
    ctx->pc = 0x1e2e68u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 25)));
    // 0x1e2e6c: 0x70021076  psrlh       $v0, $v0, 1
    ctx->pc = 0x1e2e6cu;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 1));
    // 0x1e2e70: 0x70031876  psrlh       $v1, $v1, 1
    ctx->pc = 0x1e2e70u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 1));
    // 0x1e2e74: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x1e2e74u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x1e2e78: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x1e2e78u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x1e2e7c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x1e2e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x1e2e80: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x1e2e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x1e2e84: 0x1ce0ffe9  bgtz        $a3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1E2E84u;
    {
        const bool branch_taken_0x1e2e84 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1E2E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2E84u;
        // 0x1e2e88: 0x1c87021  addu        $t6, $t6, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2e84) {
            ctx->pc = 0x1E2E2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2e2c;
        }
    }
    ctx->pc = 0x1E2E8Cu;
    // 0x1e2e8c: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x1e2e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x1e2e90: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x1e2e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x1e2e94: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1e2e94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e2e98: 0x1676024  and         $t4, $t3, $a3
    ctx->pc = 0x1e2e98u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x1e2e9c: 0x1580ffe3  bnez        $t4, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1E2E9Cu;
    {
        const bool branch_taken_0x1e2e9c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2E9Cu;
        // 0x1e2ea0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2e9c) {
            ctx->pc = 0x1E2E2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2e2c;
        }
    }
    ctx->pc = 0x1E2EA4u;
    // 0x1e2ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2EACu;
    // 0x1e2eac: 0x0  nop
    ctx->pc = 0x1e2eacu;
    // NOP
label_1e2eb0:
    // 0x1e2eb0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e2eb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e2eb4: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e2eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e2eb8: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e2eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e2ebc: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x1e2ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e2ec0: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1e2ec0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e2ec4: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x1e2ec4u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2ec8: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x1e2ec8u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x1e2ecc: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x1e2eccu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2ed0: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x1e2ed0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e2ed4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1e2ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1e2ed8:
    // 0x1e2ed8: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1e2ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e2edc: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1e2edcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1e2ee0:
    // 0x1e2ee0: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x1e2ee0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e2ee4: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x1e2ee4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2ee8: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x1e2ee8u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e2eec: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e2eecu;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e2ef0: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x1e2ef0u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e2ef4: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x1e2ef4u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x1e2ef8: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x1e2ef8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x1e2efc: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1e2efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1e2f00: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x1e2f00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1e2f04: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x1e2f04u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e2f08: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x1e2f08u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e2f0c: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x1e2f0cu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x1e2f10: 0x71285108  paddh       $t2, $t1, $t0
    ctx->pc = 0x1e2f10u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e2f14: 0x71595108  paddh       $t2, $t2, $t9
    ctx->pc = 0x1e2f14u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
    // 0x1e2f18: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x1e2f18u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e2f1c: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x1e2f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x1e2f20: 0x1ce0ffef  bgtz        $a3, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1E2F20u;
    {
        const bool branch_taken_0x1e2f20 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1E2F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2F20u;
        // 0x1e2f24: 0x1c27021  addu        $t6, $t6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2f20) {
            ctx->pc = 0x1E2EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2ee0;
        }
    }
    ctx->pc = 0x1E2F28u;
    // 0x1e2f28: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x1e2f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x1e2f2c: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x1e2f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x1e2f30: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1e2f30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e2f34: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x1e2f34u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x1e2f38: 0x1540ffe9  bnez        $t2, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1E2F38u;
    {
        const bool branch_taken_0x1e2f38 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2F38u;
        // 0x1e2f3c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2f38) {
            ctx->pc = 0x1E2EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2ee0;
        }
    }
    ctx->pc = 0x1E2F40u;
    // 0x1e2f40: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e2f40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e2f44: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e2f44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e2f48: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e2f48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e2f4c: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x1e2f4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x1e2f50: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x1e2f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x1e2f54: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x1e2f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1e2f58: 0x1580ffdf  bnez        $t4, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1E2F58u;
    {
        const bool branch_taken_0x1e2f58 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E2F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2F58u;
        // 0x1e2f5c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2f58) {
            ctx->pc = 0x1E2ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2ed8;
        }
    }
    ctx->pc = 0x1E2F60u;
    // 0x1e2f60: 0x3e00008  jr          $ra
    ctx->pc = 0x1E2F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E2F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E2F68u;
label_1e2f68:
    // 0x1e2f68: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e2f68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e2f6c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e2f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e2f70: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e2f70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e2f74: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x1e2f74u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e2f78: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1e2f78u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e2f7c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1e2f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e2f80: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x1e2f80u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e2f84: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x1e2f84u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x1e2f88: 0x7019c874  psllh       $t9, $t9, 1
    ctx->pc = 0x1e2f88u;
    SET_GPR_VEC(ctx, 25, _mm_slli_epi16(GPR_VEC(ctx, 25), 1));
    // 0x1e2f8c: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x1e2f8cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e2f90: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x1e2f90u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e2f94: 0x78c90000  lq          $t1, 0x0($a2)
    ctx->pc = 0x1e2f94u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2f98: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e2f98u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e2f9c: 0x712856e8  qfsrv       $t2, $t1, $t0
    ctx->pc = 0x1e2f9cu;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e2fa0: 0x71097ee8  qfsrv       $t7, $t0, $t1
    ctx->pc = 0x1e2fa0u;
    SET_GPR_VEC(ctx, 15, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 9), ctx->sa & 0x7F));
    // 0x1e2fa4: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x1e2fa4u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x1e2fa8: 0x700a4ea8  pextub      $t1, $zero, $t2
    ctx->pc = 0x1e2fa8u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x1e2fac: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1e2facu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e2fb0: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x1e2fb0u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e2fb4: 0x71ea7ee8  qfsrv       $t7, $t7, $t2
    ctx->pc = 0x1e2fb4u;
    SET_GPR_VEC(ctx, 15, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x1e2fb8: 0x700f5688  pextlb      $t2, $zero, $t7
    ctx->pc = 0x1e2fb8u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 15)));
    // 0x1e2fbc: 0x700f7ea8  pextub      $t7, $zero, $t7
    ctx->pc = 0x1e2fbcu;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 15)));
    // 0x1e2fc0: 0x710a4108  paddh       $t0, $t0, $t2
    ctx->pc = 0x1e2fc0u;
    SET_GPR_VEC(ctx, 8, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x1e2fc4: 0x10e0001e  beqz        $a3, . + 4 + (0x1E << 2)
    ctx->pc = 0x1E2FC4u;
    {
        const bool branch_taken_0x1e2fc4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E2FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E2FC4u;
        // 0x1e2fc8: 0x712f4908  paddh       $t1, $t1, $t7 (Delay Slot)
        SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e2fc4) {
            ctx->pc = 0x1E3040u;
            goto label_1e3040;
        }
    }
    ctx->pc = 0x1E2FCCu;
label_1e2fcc:
    // 0x1e2fcc: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x1e2fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1e2fd0: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x1e2fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x1e2fd4: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x1e2fd4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e2fd8: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x1e2fd8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e2fdc: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e2fdcu;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e2fe0: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x1e2fe0u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x1e2fe4: 0x714f1ee8  qfsrv       $v1, $t2, $t7
    ctx->pc = 0x1e2fe4u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15), ctx->sa & 0x7F));
    // 0x1e2fe8: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x1e2fe8u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x1e2fec: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x1e2fecu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x1e2ff0: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x1e2ff0u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x1e2ff4: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x1e2ff4u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e2ff8: 0x70621ee8  qfsrv       $v1, $v1, $v0
    ctx->pc = 0x1e2ff8u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2), ctx->sa & 0x7F));
    // 0x1e2ffc: 0x70031688  pextlb      $v0, $zero, $v1
    ctx->pc = 0x1e2ffcu;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x1e3000: 0x70031ea8  pextub      $v1, $zero, $v1
    ctx->pc = 0x1e3000u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x1e3004: 0x71425108  paddh       $t2, $t2, $v0
    ctx->pc = 0x1e3004u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 2)));
    // 0x1e3008: 0x71e37908  paddh       $t7, $t7, $v1
    ctx->pc = 0x1e3008u;
    SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x1e300c: 0x710a1108  paddh       $v0, $t0, $t2
    ctx->pc = 0x1e300cu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x1e3010: 0x712f1908  paddh       $v1, $t1, $t7
    ctx->pc = 0x1e3010u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
    // 0x1e3014: 0x714044a9  por         $t0, $t2, $zero
    ctx->pc = 0x1e3014u;
    SET_GPR_VEC(ctx, 8, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x1e3018: 0x71e04ca9  por         $t1, $t7, $zero
    ctx->pc = 0x1e3018u;
    SET_GPR_VEC(ctx, 9, PS2_POR(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x1e301c: 0x70591108  paddh       $v0, $v0, $t9
    ctx->pc = 0x1e301cu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x1e3020: 0x70791908  paddh       $v1, $v1, $t9
    ctx->pc = 0x1e3020u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x1e3024: 0x700210b6  psrlh       $v0, $v0, 2
    ctx->pc = 0x1e3024u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 2));
    // 0x1e3028: 0x700318b6  psrlh       $v1, $v1, 2
    ctx->pc = 0x1e3028u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 2));
    // 0x1e302c: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x1e302cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x1e3030: 0xc5040  sll         $t2, $t4, 1
    ctx->pc = 0x1e3030u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1e3034: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x1e3034u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x1e3038: 0x1ce0ffe4  bgtz        $a3, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1E3038u;
    {
        const bool branch_taken_0x1e3038 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1E303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3038u;
        // 0x1e303c: 0x1ca7021  addu        $t6, $t6, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3038) {
            ctx->pc = 0x1E2FCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2fcc;
        }
    }
    ctx->pc = 0x1E3040u;
label_1e3040:
    // 0x1e3040: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x1e3040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x1e3044: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x1e3044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x1e3048: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1e3048u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e304c: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x1e304cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x1e3050: 0x1540ffde  bnez        $t2, . + 4 + (-0x22 << 2)
    ctx->pc = 0x1E3050u;
    {
        const bool branch_taken_0x1e3050 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3050u;
        // 0x1e3054: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3050) {
            ctx->pc = 0x1E2FCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e2fcc;
        }
    }
    ctx->pc = 0x1E3058u;
    // 0x1e3058: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3060u;
label_1e3060:
    // 0x1e3060: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e3060u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3064: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e3064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e3068: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e3068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e306c: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x1e306cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e3070: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1e3070u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e3074: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x1e3074u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e3078: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x1e3078u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x1e307c: 0x7019c874  psllh       $t9, $t9, 1
    ctx->pc = 0x1e307cu;
    SET_GPR_VEC(ctx, 25, _mm_slli_epi16(GPR_VEC(ctx, 25), 1));
    // 0x1e3080: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x1e3080u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3084: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1e3084u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e3088:
    // 0x1e3088: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1e3088u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e308c: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x1e308cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e3090: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x1e3090u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e3094: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x1e3094u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e3098: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e3098u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e309c: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x1e309cu;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e30a0: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x1e30a0u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x1e30a4: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x1e30a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1e30a8: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x1e30a8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
    // 0x1e30ac: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x1e30acu;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e30b0: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x1e30b0u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e30b4: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x1e30b4u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x1e30b8: 0x10e00016  beqz        $a3, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E30B8u;
    {
        const bool branch_taken_0x1e30b8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E30BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E30B8u;
        // 0x1e30bc: 0x71287908  paddh       $t7, $t1, $t0 (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e30b8) {
            ctx->pc = 0x1E3114u;
            goto label_1e3114;
        }
    }
    ctx->pc = 0x1E30C0u;
label_1e30c0:
    // 0x1e30c0: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x1e30c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x1e30c4: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x1e30c4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e30c8: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x1e30c8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e30cc: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x1e30ccu;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e30d0: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e30d0u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e30d4: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x1e30d4u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e30d8: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x1e30d8u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x1e30dc: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x1e30dcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x1e30e0: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x1e30e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1e30e4: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x1e30e4u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e30e8: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x1e30e8u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e30ec: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x1e30ecu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x1e30f0: 0x71285108  paddh       $t2, $t1, $t0
    ctx->pc = 0x1e30f0u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e30f4: 0x714f4908  paddh       $t1, $t2, $t7
    ctx->pc = 0x1e30f4u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15)));
    // 0x1e30f8: 0x71407ca9  por         $t7, $t2, $zero
    ctx->pc = 0x1e30f8u;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x1e30fc: 0x71395108  paddh       $t2, $t1, $t9
    ctx->pc = 0x1e30fcu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 25)));
    // 0x1e3100: 0xc4040  sll         $t0, $t4, 1
    ctx->pc = 0x1e3100u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1e3104: 0x700a50b6  psrlh       $t2, $t2, 2
    ctx->pc = 0x1e3104u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 2));
    // 0x1e3108: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x1e3108u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x1e310c: 0x1ce0ffec  bgtz        $a3, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1E310Cu;
    {
        const bool branch_taken_0x1e310c = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1E3110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E310Cu;
        // 0x1e3110: 0x1c87021  addu        $t6, $t6, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e310c) {
            ctx->pc = 0x1E30C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e30c0;
        }
    }
    ctx->pc = 0x1E3114u;
label_1e3114:
    // 0x1e3114: 0x700b53f7  psrah       $t2, $t3, 15
    ctx->pc = 0x1e3114u;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi16(GPR_VEC(ctx, 11), 15));
    // 0x1e3118: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x1e3118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x1e311c: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1e311cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e3120: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x1e3120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x1e3124: 0x1475024  and         $t2, $t2, $a3
    ctx->pc = 0x1e3124u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x1e3128: 0x1540ffe5  bnez        $t2, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1E3128u;
    {
        const bool branch_taken_0x1e3128 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3128u;
        // 0x1e312c: 0x316b7fff  andi        $t3, $t3, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3128) {
            ctx->pc = 0x1E30C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e30c0;
        }
    }
    ctx->pc = 0x1E3130u;
    // 0x1e3130: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e3130u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3134: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e3134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e3138: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e3138u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e313c: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x1e313cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x1e3140: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x1e3140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x1e3144: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x1e3144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1e3148: 0x316a0001  andi        $t2, $t3, 0x1
    ctx->pc = 0x1e3148u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1e314c: 0x1540ffce  bnez        $t2, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1E314Cu;
    {
        const bool branch_taken_0x1e314c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E314Cu;
        // 0x1e3150: 0x316bfffe  andi        $t3, $t3, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e314c) {
            ctx->pc = 0x1E3088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3088;
        }
    }
    ctx->pc = 0x1E3154u;
    // 0x1e3154: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E315Cu;
    // 0x1e315c: 0x0  nop
    ctx->pc = 0x1e315cu;
    // NOP
label_1e3160:
    // 0x1e3160: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e3160u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3164: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e3164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e3168: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e3168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e316c: 0x8c890010  lw          $t1, 0x10($a0)
    ctx->pc = 0x1e316cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e3170: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1e3170u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e3174: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1e3174u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e3178: 0x94040  sll         $t0, $t1, 1
    ctx->pc = 0x1e3178u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x1e317c: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1e317cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e3180: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e3180u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
label_1e3184:
    // 0x1e3184: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x1e3184u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e3188: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x1e3188u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e318c: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x1e318cu;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x1e3190: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x1e3190u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x1e3194: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x1e3194u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x1e3198: 0x79c20000  lq          $v0, 0x0($t6)
    ctx->pc = 0x1e3198u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e319c: 0x79c30010  lq          $v1, 0x10($t6)
    ctx->pc = 0x1e319cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1e31a0: 0x704a1108  paddh       $v0, $v0, $t2
    ctx->pc = 0x1e31a0u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 10)));
    // 0x1e31a4: 0x706f1908  paddh       $v1, $v1, $t7
    ctx->pc = 0x1e31a4u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 15)));
    // 0x1e31a8: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x1e31a8u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e31ac: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x1e31acu;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x1e31b0: 0x70595108  paddh       $t2, $v0, $t9
    ctx->pc = 0x1e31b0u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x1e31b4: 0x700a1076  psrlh       $v0, $t2, 1
    ctx->pc = 0x1e31b4u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e31b8: 0x70795108  paddh       $t2, $v1, $t9
    ctx->pc = 0x1e31b8u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x1e31bc: 0x700a1876  psrlh       $v1, $t2, 1
    ctx->pc = 0x1e31bcu;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e31c0: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x1e31c0u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x1e31c4: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x1e31c4u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x1e31c8: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x1e31c8u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x1e31cc: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x1e31ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x1e31d0: 0x1c87021  addu        $t6, $t6, $t0
    ctx->pc = 0x1e31d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
    // 0x1e31d4: 0x1ce0ffeb  bgtz        $a3, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1E31D4u;
    {
        const bool branch_taken_0x1e31d4 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1E31D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E31D4u;
        // 0x1e31d8: 0xc93021  addu        $a2, $a2, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e31d4) {
            ctx->pc = 0x1E3184u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3184;
        }
    }
    ctx->pc = 0x1E31DCu;
    // 0x1e31dc: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x1e31dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x1e31e0: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x1e31e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x1e31e4: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1e31e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e31e8: 0x1676024  and         $t4, $t3, $a3
    ctx->pc = 0x1e31e8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x1e31ec: 0x1580ffe5  bnez        $t4, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1E31ECu;
    {
        const bool branch_taken_0x1e31ec = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E31F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E31ECu;
        // 0x1e31f0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e31ec) {
            ctx->pc = 0x1E3184u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3184;
        }
    }
    ctx->pc = 0x1E31F4u;
    // 0x1e31f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E31F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E31F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E31FCu;
    // 0x1e31fc: 0x0  nop
    ctx->pc = 0x1e31fcu;
    // NOP
label_1e3200:
    // 0x1e3200: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e3200u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3204: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e3204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e3208: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e3208u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e320c: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x1e320cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e3210: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1e3210u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e3214: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x1e3214u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e3218: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1e3218u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e321c: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e321cu;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
label_1e3220:
    // 0x1e3220: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1e3220u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e3224: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1e3224u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1e3228:
    // 0x1e3228: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x1e3228u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e322c: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x1e322cu;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e3230: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x1e3230u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e3234: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x1e3234u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e3238: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x1e3238u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x1e323c: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x1e323cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x1e3240: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1e3240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1e3244: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x1e3244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1e3248: 0x79c80000  lq          $t0, 0x0($t6)
    ctx->pc = 0x1e3248u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e324c: 0x71285108  paddh       $t2, $t1, $t0
    ctx->pc = 0x1e324cu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e3250: 0x71404988  pcgth       $t1, $t2, $zero
    ctx->pc = 0x1e3250u;
    SET_GPR_VEC(ctx, 9, PS2_PCGTH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x1e3254: 0x70094bf6  psrlh       $t1, $t1, 15
    ctx->pc = 0x1e3254u;
    SET_GPR_VEC(ctx, 9, _mm_srli_epi16(GPR_VEC(ctx, 9), 15));
    // 0x1e3258: 0x71495108  paddh       $t2, $t2, $t1
    ctx->pc = 0x1e3258u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9)));
    // 0x1e325c: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x1e325cu;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e3260: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x1e3260u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x1e3264: 0x1ce0fff0  bgtz        $a3, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1E3264u;
    {
        const bool branch_taken_0x1e3264 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1E3268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3264u;
        // 0x1e3268: 0x1c27021  addu        $t6, $t6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3264) {
            ctx->pc = 0x1E3228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3228;
        }
    }
    ctx->pc = 0x1E326Cu;
    // 0x1e326c: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x1e326cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x1e3270: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x1e3270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x1e3274: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1e3274u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e3278: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x1e3278u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x1e327c: 0x1540ffea  bnez        $t2, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1E327Cu;
    {
        const bool branch_taken_0x1e327c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E327Cu;
        // 0x1e3280: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e327c) {
            ctx->pc = 0x1E3228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3228;
        }
    }
    ctx->pc = 0x1E3284u;
    // 0x1e3284: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e3284u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3288: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e3288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e328c: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e328cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e3290: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x1e3290u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x1e3294: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x1e3294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x1e3298: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x1e3298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1e329c: 0x1580ffe0  bnez        $t4, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1E329Cu;
    {
        const bool branch_taken_0x1e329c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E32A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E329Cu;
        // 0x1e32a0: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e329c) {
            ctx->pc = 0x1E3220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3220;
        }
    }
    ctx->pc = 0x1E32A4u;
    // 0x1e32a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E32A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E32A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E32ACu;
    // 0x1e32ac: 0x0  nop
    ctx->pc = 0x1e32acu;
    // NOP
label_1e32b0:
    // 0x1e32b0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e32b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e32b4: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e32b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e32b8: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e32b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e32bc: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x1e32bcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e32c0: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1e32c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e32c4: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1e32c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e32c8: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x1e32c8u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e32cc: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x1e32ccu;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x1e32d0: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x1e32d0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e32d4: 0x78c90000  lq          $t1, 0x0($a2)
    ctx->pc = 0x1e32d4u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e32d8: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e32d8u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e32dc: 0x712856e8  qfsrv       $t2, $t1, $t0
    ctx->pc = 0x1e32dcu;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e32e0: 0xcc040  sll         $t8, $t4, 1
    ctx->pc = 0x1e32e0u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1e32e4: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x1e32e4u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x1e32e8: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1e32e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e32ec: 0x10e0001f  beqz        $a3, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E32ECu;
    {
        const bool branch_taken_0x1e32ec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E32F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E32ECu;
        // 0x1e32f0: 0x700a4ea8  pextub      $t1, $zero, $t2 (Delay Slot)
        SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e32ec) {
            ctx->pc = 0x1E336Cu;
            goto label_1e336c;
        }
    }
    ctx->pc = 0x1E32F4u;
label_1e32f4:
    // 0x1e32f4: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x1e32f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1e32f8: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x1e32f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x1e32fc: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x1e32fcu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e3300: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x1e3300u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e3304: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x1e3304u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x1e3308: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x1e3308u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x1e330c: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x1e330cu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x1e3310: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x1e3310u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x1e3314: 0x710a1108  paddh       $v0, $t0, $t2
    ctx->pc = 0x1e3314u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x1e3318: 0x712f1908  paddh       $v1, $t1, $t7
    ctx->pc = 0x1e3318u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
    // 0x1e331c: 0x714044a9  por         $t0, $t2, $zero
    ctx->pc = 0x1e331cu;
    SET_GPR_VEC(ctx, 8, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x1e3320: 0x71e04ca9  por         $t1, $t7, $zero
    ctx->pc = 0x1e3320u;
    SET_GPR_VEC(ctx, 9, PS2_POR(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x1e3324: 0x70591108  paddh       $v0, $v0, $t9
    ctx->pc = 0x1e3324u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x1e3328: 0x70791908  paddh       $v1, $v1, $t9
    ctx->pc = 0x1e3328u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x1e332c: 0x70021076  psrlh       $v0, $v0, 1
    ctx->pc = 0x1e332cu;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 1));
    // 0x1e3330: 0x70031876  psrlh       $v1, $v1, 1
    ctx->pc = 0x1e3330u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 1));
    // 0x1e3334: 0x79ca0000  lq          $t2, 0x0($t6)
    ctx->pc = 0x1e3334u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e3338: 0x79cf0010  lq          $t7, 0x10($t6)
    ctx->pc = 0x1e3338u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1e333c: 0x704a1108  paddh       $v0, $v0, $t2
    ctx->pc = 0x1e333cu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 10)));
    // 0x1e3340: 0x706f1908  paddh       $v1, $v1, $t7
    ctx->pc = 0x1e3340u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 15)));
    // 0x1e3344: 0x70595108  paddh       $t2, $v0, $t9
    ctx->pc = 0x1e3344u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x1e3348: 0x700a1076  psrlh       $v0, $t2, 1
    ctx->pc = 0x1e3348u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e334c: 0x70605188  pcgth       $t2, $v1, $zero
    ctx->pc = 0x1e334cu;
    SET_GPR_VEC(ctx, 10, PS2_PCGTH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1e3350: 0x700a53f6  psrlh       $t2, $t2, 15
    ctx->pc = 0x1e3350u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 15));
    // 0x1e3354: 0x706a5108  paddh       $t2, $v1, $t2
    ctx->pc = 0x1e3354u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 10)));
    // 0x1e3358: 0x700a1876  psrlh       $v1, $t2, 1
    ctx->pc = 0x1e3358u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e335c: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x1e335cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x1e3360: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x1e3360u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x1e3364: 0x1ce0ffe3  bgtz        $a3, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1E3364u;
    {
        const bool branch_taken_0x1e3364 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1E3368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3364u;
        // 0x1e3368: 0x1d87021  addu        $t6, $t6, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3364) {
            ctx->pc = 0x1E32F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e32f4;
        }
    }
    ctx->pc = 0x1E336Cu;
label_1e336c:
    // 0x1e336c: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x1e336cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x1e3370: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x1e3370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x1e3374: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1e3374u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e3378: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x1e3378u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x1e337c: 0x1540ffdd  bnez        $t2, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1E337Cu;
    {
        const bool branch_taken_0x1e337c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E337Cu;
        // 0x1e3380: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e337c) {
            ctx->pc = 0x1E32F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e32f4;
        }
    }
    ctx->pc = 0x1E3384u;
    // 0x1e3384: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E338Cu;
    // 0x1e338c: 0x0  nop
    ctx->pc = 0x1e338cu;
    // NOP
label_1e3390:
    // 0x1e3390: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e3390u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3394: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e3394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e3398: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e3398u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e339c: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x1e339cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e33a0: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1e33a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e33a4: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x1e33a4u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e33a8: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x1e33a8u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x1e33ac: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1e33acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e33b0: 0xcc040  sll         $t8, $t4, 1
    ctx->pc = 0x1e33b0u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1e33b4: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e33b4u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
label_1e33b8:
    // 0x1e33b8: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1e33b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e33bc: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x1e33bcu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e33c0: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x1e33c0u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e33c4: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x1e33c4u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e33c8: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x1e33c8u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e33cc: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x1e33ccu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
    // 0x1e33d0: 0x10e00016  beqz        $a3, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E33D0u;
    {
        const bool branch_taken_0x1e33d0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E33D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E33D0u;
        // 0x1e33d4: 0x70087e88  pextlb      $t7, $zero, $t0 (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e33d0) {
            ctx->pc = 0x1E342Cu;
            goto label_1e342c;
        }
    }
    ctx->pc = 0x1E33D8u;
label_1e33d8:
    // 0x1e33d8: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x1e33d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1e33dc: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x1e33dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x1e33e0: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x1e33e0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e33e4: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x1e33e4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e33e8: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x1e33e8u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e33ec: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x1e33ecu;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e33f0: 0x70085688  pextlb      $t2, $zero, $t0
    ctx->pc = 0x1e33f0u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x1e33f4: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x1e33f4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x1e33f8: 0x714f4908  paddh       $t1, $t2, $t7
    ctx->pc = 0x1e33f8u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15)));
    // 0x1e33fc: 0x71407ca9  por         $t7, $t2, $zero
    ctx->pc = 0x1e33fcu;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x1e3400: 0x71395108  paddh       $t2, $t1, $t9
    ctx->pc = 0x1e3400u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 25)));
    // 0x1e3404: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x1e3404u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e3408: 0x79c80000  lq          $t0, 0x0($t6)
    ctx->pc = 0x1e3408u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e340c: 0x71485108  paddh       $t2, $t2, $t0
    ctx->pc = 0x1e340cu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 8)));
    // 0x1e3410: 0x71404988  pcgth       $t1, $t2, $zero
    ctx->pc = 0x1e3410u;
    SET_GPR_VEC(ctx, 9, PS2_PCGTH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x1e3414: 0x70094bf6  psrlh       $t1, $t1, 15
    ctx->pc = 0x1e3414u;
    SET_GPR_VEC(ctx, 9, _mm_srli_epi16(GPR_VEC(ctx, 9), 15));
    // 0x1e3418: 0x71495108  paddh       $t2, $t2, $t1
    ctx->pc = 0x1e3418u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9)));
    // 0x1e341c: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x1e341cu;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e3420: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x1e3420u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x1e3424: 0x1ce0ffec  bgtz        $a3, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1E3424u;
    {
        const bool branch_taken_0x1e3424 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1E3428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3424u;
        // 0x1e3428: 0x1d87021  addu        $t6, $t6, $t8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3424) {
            ctx->pc = 0x1E33D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e33d8;
        }
    }
    ctx->pc = 0x1E342Cu;
label_1e342c:
    // 0x1e342c: 0x700b53f7  psrah       $t2, $t3, 15
    ctx->pc = 0x1e342cu;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi16(GPR_VEC(ctx, 11), 15));
    // 0x1e3430: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x1e3430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x1e3434: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1e3434u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e3438: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x1e3438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x1e343c: 0x1475024  and         $t2, $t2, $a3
    ctx->pc = 0x1e343cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x1e3440: 0x1540ffe5  bnez        $t2, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1E3440u;
    {
        const bool branch_taken_0x1e3440 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3440u;
        // 0x1e3444: 0x316b7fff  andi        $t3, $t3, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3440) {
            ctx->pc = 0x1E33D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e33d8;
        }
    }
    ctx->pc = 0x1E3448u;
    // 0x1e3448: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e3448u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e344c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e344cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e3450: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e3450u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e3454: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x1e3454u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x1e3458: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x1e3458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x1e345c: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x1e345cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1e3460: 0x316a0001  andi        $t2, $t3, 0x1
    ctx->pc = 0x1e3460u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1e3464: 0x1540ffd4  bnez        $t2, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1E3464u;
    {
        const bool branch_taken_0x1e3464 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3464u;
        // 0x1e3468: 0x316bfffe  andi        $t3, $t3, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3464) {
            ctx->pc = 0x1E33B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e33b8;
        }
    }
    ctx->pc = 0x1E346Cu;
    // 0x1e346c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E346Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E346Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3474u;
    // 0x1e3474: 0x0  nop
    ctx->pc = 0x1e3474u;
    // NOP
label_1e3478:
    // 0x1e3478: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e3478u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e347c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e347cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e3480: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e3480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e3484: 0x8c890010  lw          $t1, 0x10($a0)
    ctx->pc = 0x1e3484u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e3488: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1e3488u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e348c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1e348cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e3490: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x1e3490u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e3494: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x1e3494u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x1e3498: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x1e3498u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e349c: 0x94040  sll         $t0, $t1, 1
    ctx->pc = 0x1e349cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x1e34a0: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1e34a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1e34a4:
    // 0x1e34a4: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x1e34a4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e34a8: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x1e34a8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e34ac: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e34acu;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e34b0: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x1e34b0u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x1e34b4: 0x714f1ee8  qfsrv       $v1, $t2, $t7
    ctx->pc = 0x1e34b4u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15), ctx->sa & 0x7F));
    // 0x1e34b8: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x1e34b8u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x1e34bc: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x1e34bcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x1e34c0: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x1e34c0u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x1e34c4: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x1e34c4u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e34c8: 0x70621ee8  qfsrv       $v1, $v1, $v0
    ctx->pc = 0x1e34c8u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2), ctx->sa & 0x7F));
    // 0x1e34cc: 0x70031688  pextlb      $v0, $zero, $v1
    ctx->pc = 0x1e34ccu;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x1e34d0: 0x70031ea8  pextub      $v1, $zero, $v1
    ctx->pc = 0x1e34d0u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x1e34d4: 0x71425108  paddh       $t2, $t2, $v0
    ctx->pc = 0x1e34d4u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 2)));
    // 0x1e34d8: 0x71e37908  paddh       $t7, $t7, $v1
    ctx->pc = 0x1e34d8u;
    SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x1e34dc: 0x71591108  paddh       $v0, $t2, $t9
    ctx->pc = 0x1e34dcu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
    // 0x1e34e0: 0x71f91908  paddh       $v1, $t7, $t9
    ctx->pc = 0x1e34e0u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 25)));
    // 0x1e34e4: 0x70021076  psrlh       $v0, $v0, 1
    ctx->pc = 0x1e34e4u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 1));
    // 0x1e34e8: 0x70031876  psrlh       $v1, $v1, 1
    ctx->pc = 0x1e34e8u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 1));
    // 0x1e34ec: 0x79ca0000  lq          $t2, 0x0($t6)
    ctx->pc = 0x1e34ecu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e34f0: 0x79cf0010  lq          $t7, 0x10($t6)
    ctx->pc = 0x1e34f0u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1e34f4: 0x704a1108  paddh       $v0, $v0, $t2
    ctx->pc = 0x1e34f4u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 10)));
    // 0x1e34f8: 0x706f1908  paddh       $v1, $v1, $t7
    ctx->pc = 0x1e34f8u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 15)));
    // 0x1e34fc: 0x70595108  paddh       $t2, $v0, $t9
    ctx->pc = 0x1e34fcu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x1e3500: 0x700a1076  psrlh       $v0, $t2, 1
    ctx->pc = 0x1e3500u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e3504: 0x70605188  pcgth       $t2, $v1, $zero
    ctx->pc = 0x1e3504u;
    SET_GPR_VEC(ctx, 10, PS2_PCGTH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1e3508: 0x700a53f6  psrlh       $t2, $t2, 15
    ctx->pc = 0x1e3508u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 15));
    // 0x1e350c: 0x706a5108  paddh       $t2, $v1, $t2
    ctx->pc = 0x1e350cu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 10)));
    // 0x1e3510: 0x700a1876  psrlh       $v1, $t2, 1
    ctx->pc = 0x1e3510u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e3514: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x1e3514u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x1e3518: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x1e3518u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x1e351c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x1e351cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x1e3520: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x1e3520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x1e3524: 0x1ce0ffdf  bgtz        $a3, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1E3524u;
    {
        const bool branch_taken_0x1e3524 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1E3528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3524u;
        // 0x1e3528: 0x1c87021  addu        $t6, $t6, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3524) {
            ctx->pc = 0x1E34A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e34a4;
        }
    }
    ctx->pc = 0x1E352Cu;
    // 0x1e352c: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x1e352cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x1e3530: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x1e3530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x1e3534: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1e3534u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e3538: 0x1676024  and         $t4, $t3, $a3
    ctx->pc = 0x1e3538u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x1e353c: 0x1580ffd9  bnez        $t4, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1E353Cu;
    {
        const bool branch_taken_0x1e353c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E353Cu;
        // 0x1e3540: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e353c) {
            ctx->pc = 0x1E34A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e34a4;
        }
    }
    ctx->pc = 0x1E3544u;
    // 0x1e3544: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E354Cu;
    // 0x1e354c: 0x0  nop
    ctx->pc = 0x1e354cu;
    // NOP
label_1e3550:
    // 0x1e3550: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e3550u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3554: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e3554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e3558: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e3558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e355c: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x1e355cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e3560: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1e3560u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e3564: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x1e3564u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e3568: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x1e3568u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x1e356c: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x1e356cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3570: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x1e3570u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e3574: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1e3574u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1e3578:
    // 0x1e3578: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1e3578u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e357c: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1e357cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1e3580:
    // 0x1e3580: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x1e3580u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e3584: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x1e3584u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e3588: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x1e3588u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e358c: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e358cu;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e3590: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x1e3590u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e3594: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x1e3594u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x1e3598: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x1e3598u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x1e359c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1e359cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1e35a0: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x1e35a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1e35a4: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x1e35a4u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e35a8: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x1e35a8u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e35ac: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x1e35acu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x1e35b0: 0x71285108  paddh       $t2, $t1, $t0
    ctx->pc = 0x1e35b0u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e35b4: 0x71595108  paddh       $t2, $t2, $t9
    ctx->pc = 0x1e35b4u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 25)));
    // 0x1e35b8: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x1e35b8u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e35bc: 0x79c80000  lq          $t0, 0x0($t6)
    ctx->pc = 0x1e35bcu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e35c0: 0x71485108  paddh       $t2, $t2, $t0
    ctx->pc = 0x1e35c0u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 8)));
    // 0x1e35c4: 0x71404988  pcgth       $t1, $t2, $zero
    ctx->pc = 0x1e35c4u;
    SET_GPR_VEC(ctx, 9, PS2_PCGTH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x1e35c8: 0x70094bf6  psrlh       $t1, $t1, 15
    ctx->pc = 0x1e35c8u;
    SET_GPR_VEC(ctx, 9, _mm_srli_epi16(GPR_VEC(ctx, 9), 15));
    // 0x1e35cc: 0x71495108  paddh       $t2, $t2, $t1
    ctx->pc = 0x1e35ccu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9)));
    // 0x1e35d0: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x1e35d0u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e35d4: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x1e35d4u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x1e35d8: 0x1ce0ffe9  bgtz        $a3, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1E35D8u;
    {
        const bool branch_taken_0x1e35d8 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1E35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E35D8u;
        // 0x1e35dc: 0x1c27021  addu        $t6, $t6, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e35d8) {
            ctx->pc = 0x1E3580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3580;
        }
    }
    ctx->pc = 0x1E35E0u;
    // 0x1e35e0: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x1e35e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x1e35e4: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x1e35e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x1e35e8: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1e35e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e35ec: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x1e35ecu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x1e35f0: 0x1540ffe3  bnez        $t2, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1E35F0u;
    {
        const bool branch_taken_0x1e35f0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E35F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E35F0u;
        // 0x1e35f4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e35f0) {
            ctx->pc = 0x1E3580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3580;
        }
    }
    ctx->pc = 0x1E35F8u;
    // 0x1e35f8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e35f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e35fc: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e35fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e3600: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e3600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e3604: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x1e3604u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x1e3608: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x1e3608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x1e360c: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x1e360cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1e3610: 0x1580ffd9  bnez        $t4, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1E3610u;
    {
        const bool branch_taken_0x1e3610 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3610u;
        // 0x1e3614: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3610) {
            ctx->pc = 0x1E3578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3578;
        }
    }
    ctx->pc = 0x1E3618u;
    // 0x1e3618: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3620u;
label_1e3620:
    // 0x1e3620: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e3620u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3624: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e3624u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e3628: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e3628u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e362c: 0x8c980010  lw          $t8, 0x10($a0)
    ctx->pc = 0x1e362cu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e3630: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1e3630u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e3634: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1e3634u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e3638: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x1e3638u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e363c: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x1e363cu;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x1e3640: 0x7019c874  psllh       $t9, $t9, 1
    ctx->pc = 0x1e3640u;
    SET_GPR_VEC(ctx, 25, _mm_slli_epi16(GPR_VEC(ctx, 25), 1));
    // 0x1e3644: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1e3644u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3648: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x1e3648u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e364c: 0x78c90000  lq          $t1, 0x0($a2)
    ctx->pc = 0x1e364cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e3650: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e3650u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e3654: 0x712856e8  qfsrv       $t2, $t1, $t0
    ctx->pc = 0x1e3654u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e3658: 0x71097ee8  qfsrv       $t7, $t0, $t1
    ctx->pc = 0x1e3658u;
    SET_GPR_VEC(ctx, 15, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 9), ctx->sa & 0x7F));
    // 0x1e365c: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x1e365cu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x1e3660: 0x700a4ea8  pextub      $t1, $zero, $t2
    ctx->pc = 0x1e3660u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x1e3664: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x1e3664u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e3668: 0x5980000  mtsab       $t4, 0x0
    ctx->pc = 0x1e3668u;
    ctx->sa = ((GPR_U32(ctx, 12) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e366c: 0x71ea7ee8  qfsrv       $t7, $t7, $t2
    ctx->pc = 0x1e366cu;
    SET_GPR_VEC(ctx, 15, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x1e3670: 0x700f5688  pextlb      $t2, $zero, $t7
    ctx->pc = 0x1e3670u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 15)));
    // 0x1e3674: 0x700f7ea8  pextub      $t7, $zero, $t7
    ctx->pc = 0x1e3674u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 15)));
    // 0x1e3678: 0x710a4108  paddh       $t0, $t0, $t2
    ctx->pc = 0x1e3678u;
    SET_GPR_VEC(ctx, 8, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x1e367c: 0x10e00028  beqz        $a3, . + 4 + (0x28 << 2)
    ctx->pc = 0x1E367Cu;
    {
        const bool branch_taken_0x1e367c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E367Cu;
        // 0x1e3680: 0x712f4908  paddh       $t1, $t1, $t7 (Delay Slot)
        SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e367c) {
            ctx->pc = 0x1E3720u;
            goto label_1e3720;
        }
    }
    ctx->pc = 0x1E3684u;
label_1e3684:
    // 0x1e3684: 0xb82821  addu        $a1, $a1, $t8
    ctx->pc = 0x1e3684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 24)));
    // 0x1e3688: 0xd83021  addu        $a2, $a2, $t8
    ctx->pc = 0x1e3688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 24)));
    // 0x1e368c: 0x78aa0000  lq          $t2, 0x0($a1)
    ctx->pc = 0x1e368cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e3690: 0x78cf0000  lq          $t7, 0x0($a2)
    ctx->pc = 0x1e3690u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e3694: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e3694u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e3698: 0x71ea16e8  qfsrv       $v0, $t7, $t2
    ctx->pc = 0x1e3698u;
    SET_GPR_VEC(ctx, 2, PS2_QFSRV(GPR_VEC(ctx, 15), GPR_VEC(ctx, 10), ctx->sa & 0x7F));
    // 0x1e369c: 0x714f1ee8  qfsrv       $v1, $t2, $t7
    ctx->pc = 0x1e369cu;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15), ctx->sa & 0x7F));
    // 0x1e36a0: 0x70025688  pextlb      $t2, $zero, $v0
    ctx->pc = 0x1e36a0u;
    SET_GPR_VEC(ctx, 10, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x1e36a4: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x1e36a4u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x1e36a8: 0x70027ea8  pextub      $t7, $zero, $v0
    ctx->pc = 0x1e36a8u;
    SET_GPR_VEC(ctx, 15, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x1e36ac: 0x5980000  mtsab       $t4, 0x0
    ctx->pc = 0x1e36acu;
    ctx->sa = ((GPR_U32(ctx, 12) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e36b0: 0x70621ee8  qfsrv       $v1, $v1, $v0
    ctx->pc = 0x1e36b0u;
    SET_GPR_VEC(ctx, 3, PS2_QFSRV(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2), ctx->sa & 0x7F));
    // 0x1e36b4: 0x70031688  pextlb      $v0, $zero, $v1
    ctx->pc = 0x1e36b4u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x1e36b8: 0x70031ea8  pextub      $v1, $zero, $v1
    ctx->pc = 0x1e36b8u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTUB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 3)));
    // 0x1e36bc: 0x71425108  paddh       $t2, $t2, $v0
    ctx->pc = 0x1e36bcu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 2)));
    // 0x1e36c0: 0x71e37908  paddh       $t7, $t7, $v1
    ctx->pc = 0x1e36c0u;
    SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 15), GPR_VEC(ctx, 3)));
    // 0x1e36c4: 0x710a1108  paddh       $v0, $t0, $t2
    ctx->pc = 0x1e36c4u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 8), GPR_VEC(ctx, 10)));
    // 0x1e36c8: 0x712f1908  paddh       $v1, $t1, $t7
    ctx->pc = 0x1e36c8u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 15)));
    // 0x1e36cc: 0x714044a9  por         $t0, $t2, $zero
    ctx->pc = 0x1e36ccu;
    SET_GPR_VEC(ctx, 8, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x1e36d0: 0x71e04ca9  por         $t1, $t7, $zero
    ctx->pc = 0x1e36d0u;
    SET_GPR_VEC(ctx, 9, PS2_POR(GPR_VEC(ctx, 15), GPR_VEC(ctx, 0)));
    // 0x1e36d4: 0x70591108  paddh       $v0, $v0, $t9
    ctx->pc = 0x1e36d4u;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x1e36d8: 0x70791908  paddh       $v1, $v1, $t9
    ctx->pc = 0x1e36d8u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x1e36dc: 0x700210b6  psrlh       $v0, $v0, 2
    ctx->pc = 0x1e36dcu;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 2), 2));
    // 0x1e36e0: 0x700318b6  psrlh       $v1, $v1, 2
    ctx->pc = 0x1e36e0u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 3), 2));
    // 0x1e36e4: 0x79ca0000  lq          $t2, 0x0($t6)
    ctx->pc = 0x1e36e4u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e36e8: 0x79cf0010  lq          $t7, 0x10($t6)
    ctx->pc = 0x1e36e8u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1e36ec: 0x704a1108  paddh       $v0, $v0, $t2
    ctx->pc = 0x1e36ecu;
    SET_GPR_VEC(ctx, 2, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 10)));
    // 0x1e36f0: 0x706f1908  paddh       $v1, $v1, $t7
    ctx->pc = 0x1e36f0u;
    SET_GPR_VEC(ctx, 3, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 15)));
    // 0x1e36f4: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x1e36f4u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e36f8: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x1e36f8u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x1e36fc: 0x70595108  paddh       $t2, $v0, $t9
    ctx->pc = 0x1e36fcu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 25)));
    // 0x1e3700: 0x700a1076  psrlh       $v0, $t2, 1
    ctx->pc = 0x1e3700u;
    SET_GPR_VEC(ctx, 2, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e3704: 0x70795108  paddh       $t2, $v1, $t9
    ctx->pc = 0x1e3704u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 3), GPR_VEC(ctx, 25)));
    // 0x1e3708: 0x700a1876  psrlh       $v1, $t2, 1
    ctx->pc = 0x1e3708u;
    SET_GPR_VEC(ctx, 3, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e370c: 0x7dc20000  sq          $v0, 0x0($t6)
    ctx->pc = 0x1e370cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 2));
    // 0x1e3710: 0x185040  sll         $t2, $t8, 1
    ctx->pc = 0x1e3710u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 24), 1));
    // 0x1e3714: 0x7dc30010  sq          $v1, 0x10($t6)
    ctx->pc = 0x1e3714u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), GPR_VEC(ctx, 3));
    // 0x1e3718: 0x1ce0ffda  bgtz        $a3, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1E3718u;
    {
        const bool branch_taken_0x1e3718 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1E371Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3718u;
        // 0x1e371c: 0x1ca7021  addu        $t6, $t6, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3718) {
            ctx->pc = 0x1E3684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3684;
        }
    }
    ctx->pc = 0x1E3720u;
label_1e3720:
    // 0x1e3720: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x1e3720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
    // 0x1e3724: 0x24c60080  addiu       $a2, $a2, 0x80
    ctx->pc = 0x1e3724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
    // 0x1e3728: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1e3728u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e372c: 0x1675024  and         $t2, $t3, $a3
    ctx->pc = 0x1e372cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & GPR_U64(ctx, 7));
    // 0x1e3730: 0x1540ffd4  bnez        $t2, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1E3730u;
    {
        const bool branch_taken_0x1e3730 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3730u;
        // 0x1e3734: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3730) {
            ctx->pc = 0x1E3684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3684;
        }
    }
    ctx->pc = 0x1E3738u;
    // 0x1e3738: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3740u;
label_1e3740:
    // 0x1e3740: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e3740u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e3744: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e3744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e3748: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e3748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e374c: 0x8c8c0010  lw          $t4, 0x10($a0)
    ctx->pc = 0x1e374cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e3750: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1e3750u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1e3754: 0x7000cce9  pnor        $t9, $zero, $zero
    ctx->pc = 0x1e3754u;
    SET_GPR_VEC(ctx, 25, PS2_PNOR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x1e3758: 0x7019cbf6  psrlh       $t9, $t9, 15
    ctx->pc = 0x1e3758u;
    SET_GPR_VEC(ctx, 25, _mm_srli_epi16(GPR_VEC(ctx, 25), 15));
    // 0x1e375c: 0x7019c874  psllh       $t9, $t9, 1
    ctx->pc = 0x1e375cu;
    SET_GPR_VEC(ctx, 25, _mm_slli_epi16(GPR_VEC(ctx, 25), 1));
    // 0x1e3760: 0x24180001  addiu       $t8, $zero, 0x1
    ctx->pc = 0x1e3760u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3764: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1e3764u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e3768:
    // 0x1e3768: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x1e3768u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e376c: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x1e376cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e3770: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x1e3770u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e3774: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x1e3774u;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e3778: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e3778u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e377c: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x1e377cu;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e3780: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x1e3780u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x1e3784: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x1e3784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1e3788: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x1e3788u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
    // 0x1e378c: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x1e378cu;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e3790: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x1e3790u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e3794: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x1e3794u;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x1e3798: 0x10e0001c  beqz        $a3, . + 4 + (0x1C << 2)
    ctx->pc = 0x1E3798u;
    {
        const bool branch_taken_0x1e3798 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3798u;
        // 0x1e379c: 0x71287908  paddh       $t7, $t1, $t0 (Delay Slot)
        SET_GPR_VEC(ctx, 15, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3798) {
            ctx->pc = 0x1E380Cu;
            goto label_1e380c;
        }
    }
    ctx->pc = 0x1E37A0u;
label_1e37a0:
    // 0x1e37a0: 0xcc3021  addu        $a2, $a2, $t4
    ctx->pc = 0x1e37a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x1e37a4: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x1e37a4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e37a8: 0xdcc90000  ld          $t1, 0x0($a2)
    ctx->pc = 0x1e37a8u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e37ac: 0x71284389  pcpyld      $t0, $t1, $t0
    ctx->pc = 0x1e37acu;
    SET_GPR_VEC(ctx, 8, PS2_PCPYLD(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e37b0: 0x5b80000  mtsab       $t5, 0x0
    ctx->pc = 0x1e37b0u;
    ctx->sa = ((GPR_U32(ctx, 13) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e37b4: 0x710846e8  qfsrv       $t0, $t0, $t0
    ctx->pc = 0x1e37b4u;
    SET_GPR_VEC(ctx, 8, PS2_QFSRV(GPR_VEC(ctx, 8), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e37b8: 0x70084e88  pextlb      $t1, $zero, $t0
    ctx->pc = 0x1e37b8u;
    SET_GPR_VEC(ctx, 9, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8)));
    // 0x1e37bc: 0x20e7ffff  addi        $a3, $a3, -0x1
    ctx->pc = 0x1e37bcu;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 7), (int32_t)4294967295, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 7, (int32_t)tmp); }
    // 0x1e37c0: 0xac2821  addu        $a1, $a1, $t4
    ctx->pc = 0x1e37c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    // 0x1e37c4: 0x7180000  mtsab       $t8, 0x0
    ctx->pc = 0x1e37c4u;
    ctx->sa = ((GPR_U32(ctx, 24) ^ (uint32_t)0) & 0xF) << 3;
    // 0x1e37c8: 0x700856e8  qfsrv       $t2, $zero, $t0
    ctx->pc = 0x1e37c8u;
    SET_GPR_VEC(ctx, 10, PS2_QFSRV(GPR_VEC(ctx, 0), GPR_VEC(ctx, 8), ctx->sa & 0x7F));
    // 0x1e37cc: 0x700a4688  pextlb      $t0, $zero, $t2
    ctx->pc = 0x1e37ccu;
    SET_GPR_VEC(ctx, 8, PS2_PEXTLB(GPR_VEC(ctx, 0), GPR_VEC(ctx, 10)));
    // 0x1e37d0: 0x71285108  paddh       $t2, $t1, $t0
    ctx->pc = 0x1e37d0u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 8)));
    // 0x1e37d4: 0x714f4908  paddh       $t1, $t2, $t7
    ctx->pc = 0x1e37d4u;
    SET_GPR_VEC(ctx, 9, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 15)));
    // 0x1e37d8: 0x71407ca9  por         $t7, $t2, $zero
    ctx->pc = 0x1e37d8u;
    SET_GPR_VEC(ctx, 15, PS2_POR(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x1e37dc: 0x71395108  paddh       $t2, $t1, $t9
    ctx->pc = 0x1e37dcu;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 9), GPR_VEC(ctx, 25)));
    // 0x1e37e0: 0x700a50b6  psrlh       $t2, $t2, 2
    ctx->pc = 0x1e37e0u;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 2));
    // 0x1e37e4: 0x79c80000  lq          $t0, 0x0($t6)
    ctx->pc = 0x1e37e4u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1e37e8: 0x71485108  paddh       $t2, $t2, $t0
    ctx->pc = 0x1e37e8u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 8)));
    // 0x1e37ec: 0x71404988  pcgth       $t1, $t2, $zero
    ctx->pc = 0x1e37ecu;
    SET_GPR_VEC(ctx, 9, PS2_PCGTH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 0)));
    // 0x1e37f0: 0x70094bf6  psrlh       $t1, $t1, 15
    ctx->pc = 0x1e37f0u;
    SET_GPR_VEC(ctx, 9, _mm_srli_epi16(GPR_VEC(ctx, 9), 15));
    // 0x1e37f4: 0x71495108  paddh       $t2, $t2, $t1
    ctx->pc = 0x1e37f4u;
    SET_GPR_VEC(ctx, 10, PS2_PADDH(GPR_VEC(ctx, 10), GPR_VEC(ctx, 9)));
    // 0x1e37f8: 0xc4040  sll         $t0, $t4, 1
    ctx->pc = 0x1e37f8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1e37fc: 0x700a5076  psrlh       $t2, $t2, 1
    ctx->pc = 0x1e37fcu;
    SET_GPR_VEC(ctx, 10, _mm_srli_epi16(GPR_VEC(ctx, 10), 1));
    // 0x1e3800: 0x7dca0000  sq          $t2, 0x0($t6)
    ctx->pc = 0x1e3800u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), GPR_VEC(ctx, 10));
    // 0x1e3804: 0x1ce0ffe6  bgtz        $a3, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1E3804u;
    {
        const bool branch_taken_0x1e3804 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1E3808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3804u;
        // 0x1e3808: 0x1c87021  addu        $t6, $t6, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3804) {
            ctx->pc = 0x1E37A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e37a0;
        }
    }
    ctx->pc = 0x1E380Cu;
label_1e380c:
    // 0x1e380c: 0x700b53f7  psrah       $t2, $t3, 15
    ctx->pc = 0x1e380cu;
    SET_GPR_VEC(ctx, 10, _mm_srai_epi16(GPR_VEC(ctx, 11), 15));
    // 0x1e3810: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x1e3810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x1e3814: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1e3814u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1e3818: 0x24c60140  addiu       $a2, $a2, 0x140
    ctx->pc = 0x1e3818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 320));
    // 0x1e381c: 0x1475024  and         $t2, $t2, $a3
    ctx->pc = 0x1e381cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) & GPR_U64(ctx, 7));
    // 0x1e3820: 0x1540ffdf  bnez        $t2, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1E3820u;
    {
        const bool branch_taken_0x1e3820 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3820u;
        // 0x1e3824: 0x316b7fff  andi        $t3, $t3, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3820) {
            ctx->pc = 0x1E37A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e37a0;
        }
    }
    ctx->pc = 0x1E3828u;
    // 0x1e3828: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1e3828u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e382c: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x1e382cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1e3830: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x1e3830u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1e3834: 0x25ce0080  addiu       $t6, $t6, 0x80
    ctx->pc = 0x1e3834u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 128));
    // 0x1e3838: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x1e3838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x1e383c: 0x24c60040  addiu       $a2, $a2, 0x40
    ctx->pc = 0x1e383cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x1e3840: 0x316a0001  andi        $t2, $t3, 0x1
    ctx->pc = 0x1e3840u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)1);
    // 0x1e3844: 0x1540ffc8  bnez        $t2, . + 4 + (-0x38 << 2)
    ctx->pc = 0x1E3844u;
    {
        const bool branch_taken_0x1e3844 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3844u;
        // 0x1e3848: 0x316bfffe  andi        $t3, $t3, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3844) {
            ctx->pc = 0x1E3768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3768;
        }
    }
    ctx->pc = 0x1E384Cu;
    // 0x1e384c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E384Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E384Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3854u;
    // 0x1e3854: 0x0  nop
    ctx->pc = 0x1e3854u;
    // NOP
    ctx->pc = 0x1e3858u;
}
