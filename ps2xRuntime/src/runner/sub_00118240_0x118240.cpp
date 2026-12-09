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

// Function: sub_00118240
// Address: 0x118240 - 0x118430
void sub_00118240_0x118240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118240_0x118240");
#endif

    switch (ctx->pc) {
        case 0x1182ecu: goto label_1182ec;
        case 0x11832cu: goto label_11832c;
        case 0x1183d8u: goto label_1183d8;
        case 0x11840cu: goto label_11840c;
        default: break;
    }

    ctx->pc = 0x118240u;

    // 0x118240: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x118240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x118244: 0x240d053c  addiu       $t5, $zero, 0x53C
    ctx->pc = 0x118244u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x118248: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x118248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x11824c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x11824cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x118250: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x118250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x118254: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x118254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x118258: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x118258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11825c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x11825cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x118260: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x118260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x118264: 0x8c8f0064  lw          $t7, 0x64($a0)
    ctx->pc = 0x118264u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x118268: 0x8c8e0068  lw          $t6, 0x68($a0)
    ctx->pc = 0x118268u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x11826c: 0x1ed7818  mult        $t7, $t7, $t5
    ctx->pc = 0x11826cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118270: 0x8c8c00b0  lw          $t4, 0xB0($a0)
    ctx->pc = 0x118270u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 176)));
    // 0x118274: 0x1cd7018  mult        $t6, $t6, $t5
    ctx->pc = 0x118274u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x118278: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x118278u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x11827c: 0x8e7021  addu        $t6, $a0, $t6
    ctx->pc = 0x11827cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x118280: 0x25f200c0  addiu       $s2, $t7, 0xC0
    ctx->pc = 0x118280u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 192));
    // 0x118284: 0x11800061  beqz        $t4, . + 4 + (0x61 << 2)
    ctx->pc = 0x118284u;
    {
        const bool branch_taken_0x118284 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x118288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118284u;
        // 0x118288: 0x25d400c0  addiu       $s4, $t6, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118284) {
            ctx->pc = 0x11840Cu;
            goto label_11840c;
        }
    }
    ctx->pc = 0x11828Cu;
    // 0x11828c: 0x924f02dc  lbu         $t7, 0x2DC($s2)
    ctx->pc = 0x11828cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 732)));
    // 0x118290: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x118290u;
    {
        const bool branch_taken_0x118290 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x118294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118290u;
        // 0x118294: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118290) {
            ctx->pc = 0x1182D4u;
            goto label_1182d4;
        }
    }
    ctx->pc = 0x118298u;
    // 0x118298: 0x8e4e02d0  lw          $t6, 0x2D0($s2)
    ctx->pc = 0x118298u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 720)));
    // 0x11829c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x11829cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1182a0: 0x55cf000d  bnel        $t6, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1182A0u;
    {
        const bool branch_taken_0x1182a0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1182a0) {
            ctx->pc = 0x1182A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1182A0u;
            // 0x1182a4: 0x924f02bc  lbu         $t7, 0x2BC($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 700)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1182D8u;
            goto label_1182d8;
        }
    }
    ctx->pc = 0x1182A8u;
    // 0x1182a8: 0x8e4f0278  lw          $t7, 0x278($s2)
    ctx->pc = 0x1182a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 632)));
    // 0x1182ac: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x1182acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x1182b0: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1182B0u;
    {
        const bool branch_taken_0x1182b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1182B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1182B0u;
        // 0x1182b4: 0x8e5302d8  lw          $s3, 0x2D8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1182b0) {
            ctx->pc = 0x1182D4u;
            goto label_1182d4;
        }
    }
    ctx->pc = 0x1182B8u;
    // 0x1182b8: 0x8e4e0178  lw          $t6, 0x178($s2)
    ctx->pc = 0x1182b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 376)));
    // 0x1182bc: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1182bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1182c0: 0x55cf0005  bnel        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1182C0u;
    {
        const bool branch_taken_0x1182c0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1182c0) {
            ctx->pc = 0x1182C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1182C0u;
            // 0x1182c4: 0x924f02bc  lbu         $t7, 0x2BC($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 700)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1182D8u;
            goto label_1182d8;
        }
    }
    ctx->pc = 0x1182C8u;
    // 0x1182c8: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x1182c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1182cc: 0x8dee15c8  lw          $t6, 0x15C8($t7)
    ctx->pc = 0x1182ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 5576)));
    // 0x1182d0: 0x26e9821  addu        $s3, $s3, $t6
    ctx->pc = 0x1182d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 14)));
label_1182d4:
    // 0x1182d4: 0x924f02bc  lbu         $t7, 0x2BC($s2)
    ctx->pc = 0x1182d4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 700)));
label_1182d8:
    // 0x1182d8: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1182D8u;
    {
        const bool branch_taken_0x1182d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1182DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1182D8u;
        // 0x1182dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1182d8) {
            ctx->pc = 0x118330u;
            goto label_118330;
        }
    }
    ctx->pc = 0x1182E0u;
    // 0x1182e0: 0x8e250064  lw          $a1, 0x64($s1)
    ctx->pc = 0x1182e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x1182e4: 0xc045a86  jal         func_116A18
    ctx->pc = 0x1182E4u;
    SET_GPR_U32(ctx, 31, 0x1182ECu);
    ctx->pc = 0x1182E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1182E4u;
    // 0x1182e8: 0x8e46024c  lw          $a2, 0x24C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116A18u, 0x1182E4u, 0x1182ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1182ECu;
label_1182ec:
    // 0x1182ec: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1182ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1182f0: 0x144f000f  bne         $v0, $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1182F0u;
    {
        const bool branch_taken_0x1182f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1182F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1182F0u;
        // 0x1182f4: 0x240e0005  addiu       $t6, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1182f0) {
            ctx->pc = 0x118330u;
            goto label_118330;
        }
    }
    ctx->pc = 0x1182F8u;
    // 0x1182f8: 0x8e8f0140  lw          $t7, 0x140($s4)
    ctx->pc = 0x1182f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
    // 0x1182fc: 0x11ee0005  beq         $t7, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1182FCu;
    {
        const bool branch_taken_0x1182fc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x118300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1182FCu;
        // 0x118300: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1182fc) {
            ctx->pc = 0x118314u;
            goto label_118314;
        }
    }
    ctx->pc = 0x118304u;
    // 0x118304: 0x8e8f0144  lw          $t7, 0x144($s4)
    ctx->pc = 0x118304u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 324)));
    // 0x118308: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x118308u;
    {
        const bool branch_taken_0x118308 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x11830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118308u;
        // 0x11830c: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118308) {
            ctx->pc = 0x118314u;
            goto label_118314;
        }
    }
    ctx->pc = 0x118310u;
    // 0x118310: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x118310u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_118314:
    // 0x118314: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x118314u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x118318: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x118318u;
    {
        const bool branch_taken_0x118318 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11831Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118318u;
        // 0x11831c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118318) {
            ctx->pc = 0x118330u;
            goto label_118330;
        }
    }
    ctx->pc = 0x118320u;
    // 0x118320: 0x8e250064  lw          $a1, 0x64($s1)
    ctx->pc = 0x118320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x118324: 0xc045b0e  jal         func_116C38
    ctx->pc = 0x118324u;
    SET_GPR_U32(ctx, 31, 0x11832Cu);
    ctx->pc = 0x118328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118324u;
    // 0x118328: 0x8e46024c  lw          $a2, 0x24C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116C38u, 0x118324u, 0x11832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11832Cu;
label_11832c:
    // 0x11832c: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x11832cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_118330:
    // 0x118330: 0x12600036  beqz        $s3, . + 4 + (0x36 << 2)
    ctx->pc = 0x118330u;
    {
        const bool branch_taken_0x118330 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x118334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118330u;
        // 0x118334: 0x2a6f0065  slti        $t7, $s3, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x118330) {
            ctx->pc = 0x11840Cu;
            goto label_11840c;
        }
    }
    ctx->pc = 0x118338u;
    // 0x118338: 0x8e8d0230  lw          $t5, 0x230($s4)
    ctx->pc = 0x118338u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 560)));
    // 0x11833c: 0x8e8e0234  lw          $t6, 0x234($s4)
    ctx->pc = 0x11833cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 564)));
    // 0x118340: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x118340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x118344: 0xcf980a  movz        $s3, $a2, $t7
    ctx->pc = 0x118344u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 6));
    // 0x118348: 0x8e3000b0  lw          $s0, 0xB0($s1)
    ctx->pc = 0x118348u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x11834c: 0x340fc350  ori         $t7, $zero, 0xC350
    ctx->pc = 0x11834cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)50000);
    // 0x118350: 0x160f0002  bne         $s0, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x118350u;
    {
        const bool branch_taken_0x118350 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x118354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118350u;
        // 0x118354: 0x1ae5823  subu        $t3, $t5, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118350) {
            ctx->pc = 0x11835Cu;
            goto label_11835c;
        }
    }
    ctx->pc = 0x118358u;
    // 0x118358: 0x8e3000a0  lw          $s0, 0xA0($s1)
    ctx->pc = 0x118358u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
label_11835c:
    // 0x11835c: 0x2137018  mult        $t6, $s0, $s3
    ctx->pc = 0x11835cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x118360: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x118360u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x118364: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x118364u;
    {
        const bool branch_taken_0x118364 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x118364) {
            ctx->pc = 0x118368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x118364u;
            // 0x118368: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11836Cu;
            goto label_11836c;
        }
    }
    ctx->pc = 0x11836Cu;
label_11836c:
    // 0x11836c: 0x8e2c000c  lw          $t4, 0xC($s1)
    ctx->pc = 0x11836cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x118370: 0x1c6001a  div         $zero, $t6, $a2
    ctx->pc = 0x118370u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x118374: 0x8d8d0018  lw          $t5, 0x18($t4)
    ctx->pc = 0x118374u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x118378: 0x8e4c0234  lw          $t4, 0x234($s2)
    ctx->pc = 0x118378u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 564)));
    // 0x11837c: 0x8e4a004c  lw          $t2, 0x4C($s2)
    ctx->pc = 0x11837cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
    // 0x118380: 0x7012  mflo        $t6
    ctx->pc = 0x118380u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x118384: 0x8012  mflo        $s0
    ctx->pc = 0x118384u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x118388: 0x16e782a  slt         $t7, $t3, $t6
    ctx->pc = 0x118388u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x11838c: 0x16f800b  movn        $s0, $t3, $t7
    ctx->pc = 0x11838cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 11));
    // 0x118390: 0x20d001a  div         $zero, $s0, $t5
    ctx->pc = 0x118390u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x118394: 0x7012  mflo        $t6
    ctx->pc = 0x118394u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x118398: 0x1cd8018  mult        $s0, $t6, $t5
    ctx->pc = 0x118398u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x11839c: 0x20d782a  slt         $t7, $s0, $t5
    ctx->pc = 0x11839cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1183a0: 0x1af800b  movn        $s0, $t5, $t7
    ctx->pc = 0x1183a0u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 13));
    // 0x1183a4: 0x1906021  addu        $t4, $t4, $s0
    ctx->pc = 0x1183a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
    // 0x1183a8: 0xae4c0234  sw          $t4, 0x234($s2)
    ctx->pc = 0x1183a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 564), GPR_U32(ctx, 12));
    // 0x1183ac: 0x14c602a  slt         $t4, $t2, $t4
    ctx->pc = 0x1183acu;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1183b0: 0x55800001  bnel        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1183B0u;
    {
        const bool branch_taken_0x1183b0 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x1183b0) {
            ctx->pc = 0x1183B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1183B0u;
            // 0x1183b4: 0xae4a0234  sw          $t2, 0x234($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 564), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1183B8u;
            goto label_1183b8;
        }
    }
    ctx->pc = 0x1183B8u;
label_1183b8:
    // 0x1183b8: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x1183b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x1183bc: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1183bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1183c0: 0x8e880234  lw          $t0, 0x234($s4)
    ctx->pc = 0x1183c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 564)));
    // 0x1183c4: 0x24846298  addiu       $a0, $a0, 0x6298
    ctx->pc = 0x1183c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25240));
    // 0x1183c8: 0x8e2600b0  lw          $a2, 0xB0($s1)
    ctx->pc = 0x1183c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
    // 0x1183cc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1183ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1183d0: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x1183D0u;
    SET_GPR_U32(ctx, 31, 0x1183D8u);
    ctx->pc = 0x1183D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1183D0u;
    // 0x1183d4: 0x8e870230  lw          $a3, 0x230($s4) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 560)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x1183D0u, 0x1183D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1183D8u;
label_1183d8:
    // 0x1183d8: 0x8e250064  lw          $a1, 0x64($s1)
    ctx->pc = 0x1183d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
    // 0x1183dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1183dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1183e0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1183e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1183e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1183e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1183e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1183e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1183ec: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1183ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1183f0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1183f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1183f4: 0x248462c8  addiu       $a0, $a0, 0x62C8
    ctx->pc = 0x1183f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25288));
    // 0x1183f8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1183f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1183fc: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1183fcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x118400: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x118400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x118404: 0x80594ae  j           func_1652B8
    ctx->pc = 0x118404u;
    ctx->pc = 0x118408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118404u;
    // 0x118408: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    sub_001652B8_0x1652b8(rdram, ctx, runtime); return;
    ctx->pc = 0x11840Cu;
label_11840c:
    // 0x11840c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x11840cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x118410: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x118410u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x118414: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x118414u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x118418: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x118418u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x11841c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x11841cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x118420: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x118420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x118424: 0x3e00008  jr          $ra
    ctx->pc = 0x118424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118424u;
        // 0x118428: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11842Cu;
    // 0x11842c: 0x0  nop
    ctx->pc = 0x11842cu;
    // NOP
    ctx->pc = 0x118430u;
}
