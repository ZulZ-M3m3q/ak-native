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

// Function: sub_00145900
// Address: 0x145900 - 0x145cd0
void sub_00145900_0x145900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00145900_0x145900");
#endif

    switch (ctx->pc) {
        case 0x14593cu: goto label_14593c;
        case 0x145948u: goto label_145948;
        case 0x14598cu: goto label_14598c;
        case 0x145990u: goto label_145990;
        case 0x1459bcu: goto label_1459bc;
        case 0x1459fcu: goto label_1459fc;
        case 0x145a04u: goto label_145a04;
        case 0x145a28u: goto label_145a28;
        case 0x145a3cu: goto label_145a3c;
        case 0x145a44u: goto label_145a44;
        case 0x145a48u: goto label_145a48;
        case 0x145a78u: goto label_145a78;
        case 0x145a7cu: goto label_145a7c;
        case 0x145aa0u: goto label_145aa0;
        case 0x145af0u: goto label_145af0;
        case 0x145b34u: goto label_145b34;
        case 0x145b7cu: goto label_145b7c;
        case 0x145b88u: goto label_145b88;
        case 0x145ba8u: goto label_145ba8;
        case 0x145be0u: goto label_145be0;
        case 0x145be8u: goto label_145be8;
        case 0x145c48u: goto label_145c48;
        case 0x145c50u: goto label_145c50;
        case 0x145c64u: goto label_145c64;
        case 0x145c70u: goto label_145c70;
        case 0x145c78u: goto label_145c78;
        case 0x145c9cu: goto label_145c9c;
        case 0x145cacu: goto label_145cac;
        default: break;
    }

    ctx->pc = 0x145900u;

    // 0x145900: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x145900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x145904: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x145904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x145908: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x145908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x14590c: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x14590cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x145910: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x145910u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145914: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x145914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
    // 0x145918: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x145918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x14591c: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x14591cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
    // 0x145920: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x145920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x145924: 0xffb70068  sd          $s7, 0x68($sp)
    ctx->pc = 0x145924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 23));
    // 0x145928: 0xffbe0070  sd          $fp, 0x70($sp)
    ctx->pc = 0x145928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 30));
    // 0x14592c: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x14592cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x145930: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x145930u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x145934: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x145934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x145938: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x145938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_14593c:
    // 0x14593c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14593cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145940: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x145940u;
    SET_GPR_U32(ctx, 31, 0x145948u);
    ctx->pc = 0x145944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145940u;
    // 0x145944: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x145940u, 0x145948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145948u;
label_145948:
    // 0x145948: 0x8e2c005c  lw          $t4, 0x5C($s1)
    ctx->pc = 0x145948u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x14594c: 0xafb1000c  sw          $s1, 0xC($sp)
    ctx->pc = 0x14594cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
    // 0x145950: 0x118000d6  beqz        $t4, . + 4 + (0xD6 << 2)
    ctx->pc = 0x145950u;
    {
        const bool branch_taken_0x145950 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x145954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145950u;
        // 0x145954: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145950) {
            ctx->pc = 0x145CACu;
            goto label_145cac;
        }
    }
    ctx->pc = 0x145958u;
    // 0x145958: 0x8e2d004c  lw          $t5, 0x4C($s1)
    ctx->pc = 0x145958u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x14595c: 0xd79c0  sll         $t7, $t5, 7
    ctx->pc = 0x14595cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 7));
    // 0x145960: 0x1a0502d  daddu       $t2, $t5, $zero
    ctx->pc = 0x145960u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145964: 0x1ec7021  addu        $t6, $t7, $t4
    ctx->pc = 0x145964u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x145968: 0x8dc90068  lw          $t1, 0x68($t6)
    ctx->pc = 0x145968u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 104)));
    // 0x14596c: 0x3c0f0010  lui         $t7, 0x10
    ctx->pc = 0x14596cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
    // 0x145970: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x145970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x145974: 0x12f7824  and         $t7, $t1, $t7
    ctx->pc = 0x145974u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & GPR_U64(ctx, 15));
    // 0x145978: 0x11e000bf  beqz        $t7, . + 4 + (0xBF << 2)
    ctx->pc = 0x145978u;
    {
        const bool branch_taken_0x145978 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145978u;
        // 0x14597c: 0xddd40000  ld          $s4, 0x0($t6) (Delay Slot)
        SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145978) {
            ctx->pc = 0x145C78u;
            goto label_145c78;
        }
    }
    ctx->pc = 0x145980u;
    // 0x145980: 0x8e320044  lw          $s2, 0x44($s1)
    ctx->pc = 0x145980u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x145984: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x145984u;
    {
        const bool branch_taken_0x145984 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x145984) {
            ctx->pc = 0x145988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145984u;
            // 0x145988: 0x95d2000a  lhu         $s2, 0xA($t6) (Delay Slot)
            SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14598Cu;
            goto label_14598c;
        }
    }
    ctx->pc = 0x14598Cu;
label_14598c:
    // 0x14598c: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x14598cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_145990:
    // 0x145990: 0xd71c0  sll         $t6, $t5, 7
    ctx->pc = 0x145990u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 13), 7));
    // 0x145994: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x145994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x145998: 0x1cc6821  addu        $t5, $t6, $t4
    ctx->pc = 0x145998u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x14599c: 0x95af000a  lhu         $t7, 0xA($t5)
    ctx->pc = 0x14599cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 10)));
    // 0x1459a0: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x1459A0u;
    {
        const bool branch_taken_0x1459a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1459A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1459A0u;
        // 0x1459a4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1459a0) {
            ctx->pc = 0x1459ACu;
            goto label_1459ac;
        }
    }
    ctx->pc = 0x1459A8u;
    // 0x1459a8: 0xa5af000a  sh          $t7, 0xA($t5)
    ctx->pc = 0x1459a8u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 10), (uint16_t)GPR_U32(ctx, 15));
label_1459ac:
    // 0x1459ac: 0x1a400004  blez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1459ACu;
    {
        const bool branch_taken_0x1459ac = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1459B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1459ACu;
        // 0x1459b0: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1459ac) {
            ctx->pc = 0x1459C0u;
            goto label_1459c0;
        }
    }
    ctx->pc = 0x1459B4u;
    // 0x1459b4: 0x25cea9e8  addiu       $t6, $t6, -0x5618
    ctx->pc = 0x1459b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294945256));
    // 0x1459b8: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1459b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1459bc:
    // 0x1459bc: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x1459bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_1459c0:
    // 0x1459c0: 0x1a40003c  blez        $s2, . + 4 + (0x3C << 2)
    ctx->pc = 0x1459C0u;
    {
        const bool branch_taken_0x1459c0 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1459C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1459C0u;
        // 0x1459c4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1459c0) {
            ctx->pc = 0x145AB4u;
            goto label_145ab4;
        }
    }
    ctx->pc = 0x1459C8u;
    // 0x1459c8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1459c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1459cc: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1459ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1459d0: 0xf7abc  dsll32      $t7, $t7, 10
    ctx->pc = 0x1459d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 10));
    // 0x1459d4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1459d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1459d8: 0x28fb024  and         $s6, $s4, $t7
    ctx->pc = 0x1459d8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x1459dc: 0xe727c  dsll32      $t6, $t6, 9
    ctx->pc = 0x1459dcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 9));
    // 0x1459e0: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1459e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1459e4: 0xffb60028  sd          $s6, 0x28($sp)
    ctx->pc = 0x1459e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 22));
    // 0x1459e8: 0xf7a7c  dsll32      $t7, $t7, 9
    ctx->pc = 0x1459e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 9));
    // 0x1459ec: 0x241e0003  addiu       $fp, $zero, 0x3
    ctx->pc = 0x1459ecu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1459f0: 0x28fa824  and         $s5, $s4, $t7
    ctx->pc = 0x1459f0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 20) & GPR_U64(ctx, 15));
    // 0x1459f4: 0x28eb824  and         $s7, $s4, $t6
    ctx->pc = 0x1459f4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 20) & GPR_U64(ctx, 14));
    // 0x1459f8: 0x1ef27c  dsll32      $fp, $fp, 9
    ctx->pc = 0x1459f8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) << (32 + 9));
label_1459fc:
    // 0x1459fc: 0xc0517ac  jal         func_145EB0
    ctx->pc = 0x1459FCu;
    SET_GPR_U32(ctx, 31, 0x145A04u);
    ctx->pc = 0x145A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1459FCu;
    // 0x145a00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145EB0u, 0x1459FCu, 0x145A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145A04u;
label_145a04:
    // 0x145a04: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x145A04u;
    {
        const bool branch_taken_0x145a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x145A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145A04u;
        // 0x145a08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145a04) {
            ctx->pc = 0x145B48u;
            goto label_145b48;
        }
    }
    ctx->pc = 0x145A0Cu;
    // 0x145a0c: 0x12a00090  beqz        $s5, . + 4 + (0x90 << 2)
    ctx->pc = 0x145A0Cu;
    {
        const bool branch_taken_0x145a0c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x145A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145A0Cu;
        // 0x145a10: 0xac5100d0  sw          $s1, 0xD0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 208), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145a0c) {
            ctx->pc = 0x145C50u;
            goto label_145c50;
        }
    }
    ctx->pc = 0x145A14u;
    // 0x145a14: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x145A14u;
    {
        const bool branch_taken_0x145a14 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x145a14) {
            ctx->pc = 0x145A28u;
            goto label_145a28;
        }
    }
    ctx->pc = 0x145A1Cu;
    // 0x145a1c: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x145a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x145a20: 0xc051538  jal         func_1454E0
    ctx->pc = 0x145A20u;
    SET_GPR_U32(ctx, 31, 0x145A28u);
    ctx->pc = 0x145A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145A20u;
    // 0x145a24: 0x24440014  addiu       $a0, $v0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454E0u, 0x145A20u, 0x145A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145A28u;
label_145a28:
    // 0x145a28: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x145A28u;
    {
        const bool branch_taken_0x145a28 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x145a28) {
            ctx->pc = 0x145A3Cu;
            goto label_145a3c;
        }
    }
    ctx->pc = 0x145A30u;
    // 0x145a30: 0x8e250054  lw          $a1, 0x54($s1)
    ctx->pc = 0x145a30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x145a34: 0xc051538  jal         func_1454E0
    ctx->pc = 0x145A34u;
    SET_GPR_U32(ctx, 31, 0x145A3Cu);
    ctx->pc = 0x145A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145A34u;
    // 0x145a38: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454E0u, 0x145A34u, 0x145A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145A3Cu;
label_145a3c:
    // 0x145a3c: 0xc051530  jal         func_1454C0
    ctx->pc = 0x145A3Cu;
    SET_GPR_U32(ctx, 31, 0x145A44u);
    ctx->pc = 0x145A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145A3Cu;
    // 0x145a40: 0x26040054  addiu       $a0, $s0, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454C0u, 0x145A3Cu, 0x145A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145A44u;
label_145a44:
    // 0x145a44: 0x8e2d0024  lw          $t5, 0x24($s1)
    ctx->pc = 0x145a44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_145a48:
    // 0x145a48: 0x11a0000b  beqz        $t5, . + 4 + (0xB << 2)
    ctx->pc = 0x145A48u;
    {
        const bool branch_taken_0x145a48 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x145A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145A48u;
        // 0x145a4c: 0x29e7824  and         $t7, $s4, $fp (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & GPR_U64(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145a48) {
            ctx->pc = 0x145A78u;
            goto label_145a78;
        }
    }
    ctx->pc = 0x145A50u;
    // 0x145a50: 0x15fe0055  bne         $t7, $fp, . + 4 + (0x55 << 2)
    ctx->pc = 0x145A50u;
    {
        const bool branch_taken_0x145a50 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 30));
        ctx->pc = 0x145A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145A50u;
        // 0x145a54: 0xdfa90028  ld          $t1, 0x28($sp) (Delay Slot)
        SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145a50) {
            ctx->pc = 0x145BA8u;
            goto label_145ba8;
        }
    }
    ctx->pc = 0x145A58u;
    // 0x145a58: 0x79af0000  lq          $t7, 0x0($t5)
    ctx->pc = 0x145a58u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x145a5c: 0x7e0f0090  sq          $t7, 0x90($s0)
    ctx->pc = 0x145a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), GPR_VEC(ctx, 15));
    // 0x145a60: 0x79ae0010  lq          $t6, 0x10($t5)
    ctx->pc = 0x145a60u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x145a64: 0x7e0e00a0  sq          $t6, 0xA0($s0)
    ctx->pc = 0x145a64u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), GPR_VEC(ctx, 14));
    // 0x145a68: 0x79af0020  lq          $t7, 0x20($t5)
    ctx->pc = 0x145a68u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x145a6c: 0x7e0f00b0  sq          $t7, 0xB0($s0)
    ctx->pc = 0x145a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 15));
    // 0x145a70: 0x79ae0030  lq          $t6, 0x30($t5)
    ctx->pc = 0x145a70u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 13), 48)));
    // 0x145a74: 0x7e0e00c0  sq          $t6, 0xC0($s0)
    ctx->pc = 0x145a74u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), GPR_VEC(ctx, 14));
label_145a78:
    // 0x145a78: 0x8e2e004c  lw          $t6, 0x4C($s1)
    ctx->pc = 0x145a78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_145a7c:
    // 0x145a7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x145a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145a80: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x145a80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145a84: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x145a84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x145a88: 0xae0e00ec  sw          $t6, 0xEC($s0)
    ctx->pc = 0x145a88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 236), GPR_U32(ctx, 14));
    // 0x145a8c: 0x8e2f004c  lw          $t7, 0x4C($s1)
    ctx->pc = 0x145a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x145a90: 0x8e25005c  lw          $a1, 0x5C($s1)
    ctx->pc = 0x145a90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x145a94: 0xf79c0  sll         $t7, $t7, 7
    ctx->pc = 0x145a94u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 7));
    // 0x145a98: 0xc051844  jal         func_146110
    ctx->pc = 0x145A98u;
    SET_GPR_U32(ctx, 31, 0x145AA0u);
    ctx->pc = 0x145A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145A98u;
    // 0x145a9c: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146110u, 0x145A98u, 0x145AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145AA0u;
label_145aa0:
    // 0x145aa0: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x145aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145aa4: 0x272702a  slt         $t6, $s3, $s2
    ctx->pc = 0x145aa4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x145aa8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x145aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x145aac: 0x15c0ffd3  bnez        $t6, . + 4 + (-0x2D << 2)
    ctx->pc = 0x145AACu;
    {
        const bool branch_taken_0x145aac = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x145AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145AACu;
        // 0x145ab0: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145aac) {
            ctx->pc = 0x1459FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1459fc;
        }
    }
    ctx->pc = 0x145AB4u;
label_145ab4:
    // 0x145ab4: 0x8e2d004c  lw          $t5, 0x4C($s1)
    ctx->pc = 0x145ab4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x145ab8: 0x8e2a005c  lw          $t2, 0x5C($s1)
    ctx->pc = 0x145ab8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x145abc: 0xae320044  sw          $s2, 0x44($s1)
    ctx->pc = 0x145abcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 18));
    // 0x145ac0: 0xd79c0  sll         $t7, $t5, 7
    ctx->pc = 0x145ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 7));
    // 0x145ac4: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x145ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x145ac8: 0x962b0030  lhu         $t3, 0x30($s1)
    ctx->pc = 0x145ac8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x145acc: 0x95ee0008  lhu         $t6, 0x8($t7)
    ctx->pc = 0x145accu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x145ad0: 0x316cffff  andi        $t4, $t3, 0xFFFF
    ctx->pc = 0x145ad0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x145ad4: 0x11800017  beqz        $t4, . + 4 + (0x17 << 2)
    ctx->pc = 0x145AD4u;
    {
        const bool branch_taken_0x145ad4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x145AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145AD4u;
        // 0x145ad8: 0xae2e0048  sw          $t6, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145ad4) {
            ctx->pc = 0x145B34u;
            goto label_145b34;
        }
    }
    ctx->pc = 0x145ADCu;
    // 0x145adc: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x145adcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x145ae0: 0x31cf2000  andi        $t7, $t6, 0x2000
    ctx->pc = 0x145ae0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8192);
    // 0x145ae4: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x145AE4u;
    {
        const bool branch_taken_0x145ae4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x145AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145AE4u;
        // 0x145ae8: 0x180482d  daddu       $t1, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145ae4) {
            ctx->pc = 0x145B88u;
            goto label_145b88;
        }
    }
    ctx->pc = 0x145AECu;
    // 0x145aec: 0x180582d  daddu       $t3, $t4, $zero
    ctx->pc = 0x145aecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_145af0:
    // 0x145af0: 0x25ac0001  addiu       $t4, $t5, 0x1
    ctx->pc = 0x145af0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x145af4: 0xc71c0  sll         $t6, $t4, 7
    ctx->pc = 0x145af4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 7));
    // 0x145af8: 0xae2c004c  sw          $t4, 0x4C($s1)
    ctx->pc = 0x145af8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 12));
    // 0x145afc: 0x18b782a  slt         $t7, $t4, $t3
    ctx->pc = 0x145afcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x145b00: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x145B00u;
    {
        const bool branch_taken_0x145b00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x145B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145B00u;
        // 0x145b04: 0x1ca7021  addu        $t6, $t6, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145b00) {
            ctx->pc = 0x145B7Cu;
            goto label_145b7c;
        }
    }
    ctx->pc = 0x145B08u;
    // 0x145b08: 0x8dcf0068  lw          $t7, 0x68($t6)
    ctx->pc = 0x145b08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 104)));
    // 0x145b0c: 0x31ef2000  andi        $t7, $t7, 0x2000
    ctx->pc = 0x145b0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8192);
    // 0x145b10: 0x55e0fff7  bnel        $t7, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x145B10u;
    {
        const bool branch_taken_0x145b10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x145b10) {
            ctx->pc = 0x145B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145B10u;
            // 0x145b14: 0x180682d  daddu       $t5, $t4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145AF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145af0;
        }
    }
    ctx->pc = 0x145B18u;
    // 0x145b18: 0x25af0002  addiu       $t7, $t5, 0x2
    ctx->pc = 0x145b18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x145b1c: 0x1eb001a  div         $zero, $t7, $t3
    ctx->pc = 0x145b1cu;
    { int32_t divisor = GPR_S32(ctx, 11);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x145b20: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x145B20u;
    {
        const bool branch_taken_0x145b20 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x145b20) {
            ctx->pc = 0x145B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145B20u;
            // 0x145b24: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x145B28u;
            goto label_145b28;
        }
    }
    ctx->pc = 0x145B28u;
label_145b28:
    // 0x145b28: 0x7010  mfhi        $t6
    ctx->pc = 0x145b28u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x145b2c: 0x6810  mfhi        $t5
    ctx->pc = 0x145b2cu;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x145b30: 0xae2e004c  sw          $t6, 0x4C($s1)
    ctx->pc = 0x145b30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 14));
label_145b34:
    // 0x145b34: 0x11a00005  beqz        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x145B34u;
    {
        const bool branch_taken_0x145b34 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x145B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145B34u;
        // 0x145b38: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145b34) {
            ctx->pc = 0x145B4Cu;
            goto label_145b4c;
        }
    }
    ctx->pc = 0x145B3Cu;
    // 0x145b3c: 0x8e2f0048  lw          $t7, 0x48($s1)
    ctx->pc = 0x145b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x145b40: 0x11e0ff7e  beqz        $t7, . + 4 + (-0x82 << 2)
    ctx->pc = 0x145B40u;
    {
        const bool branch_taken_0x145b40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x145B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145B40u;
        // 0x145b44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145b40) {
            ctx->pc = 0x14593Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14593c;
        }
    }
    ctx->pc = 0x145B48u;
label_145b48:
    // 0x145b48: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x145b48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_145b4c:
    // 0x145b4c: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x145b4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x145b50: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x145b50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x145b54: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x145b54u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x145b58: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x145b58u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x145b5c: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x145b5cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x145b60: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x145b60u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x145b64: 0xdfb70068  ld          $s7, 0x68($sp)
    ctx->pc = 0x145b64u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x145b68: 0xdfbe0070  ld          $fp, 0x70($sp)
    ctx->pc = 0x145b68u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x145b6c: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x145b6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x145b70: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x145b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x145b74: 0x3e00008  jr          $ra
    ctx->pc = 0x145B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x145B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145B74u;
        // 0x145b78: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x145B7Cu;
label_145b7c:
    // 0x145b7c: 0xae20004c  sw          $zero, 0x4C($s1)
    ctx->pc = 0x145b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 0));
    // 0x145b80: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x145B80u;
    {
        const bool branch_taken_0x145b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145B80u;
        // 0x145b84: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145b80) {
            ctx->pc = 0x145B34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145b34;
        }
    }
    ctx->pc = 0x145B88u;
label_145b88:
    // 0x145b88: 0x316fffff  andi        $t7, $t3, 0xFFFF
    ctx->pc = 0x145b88u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x145b8c: 0x25ae0001  addiu       $t6, $t5, 0x1
    ctx->pc = 0x145b8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x145b90: 0x1cf001a  div         $zero, $t6, $t7
    ctx->pc = 0x145b90u;
    { int32_t divisor = GPR_S32(ctx, 15);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x145b94: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x145B94u;
    {
        const bool branch_taken_0x145b94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x145b94) {
            ctx->pc = 0x145B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145B94u;
            // 0x145b98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x145B9Cu;
            goto label_145b9c;
        }
    }
    ctx->pc = 0x145B9Cu;
label_145b9c:
    // 0x145b9c: 0x6810  mfhi        $t5
    ctx->pc = 0x145b9cu;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x145ba0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x145BA0u;
    {
        const bool branch_taken_0x145ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145BA0u;
        // 0x145ba4: 0xae2d004c  sw          $t5, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145ba0) {
            ctx->pc = 0x145B34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145b34;
        }
    }
    ctx->pc = 0x145BA8u;
label_145ba8:
    // 0x145ba8: 0x1120000d  beqz        $t1, . + 4 + (0xD << 2)
    ctx->pc = 0x145BA8u;
    {
        const bool branch_taken_0x145ba8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x145ba8) {
            ctx->pc = 0x145BE0u;
            goto label_145be0;
        }
    }
    ctx->pc = 0x145BB0u;
    // 0x145bb0: 0x79af0000  lq          $t7, 0x0($t5)
    ctx->pc = 0x145bb0u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x145bb4: 0x7e0f0090  sq          $t7, 0x90($s0)
    ctx->pc = 0x145bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), GPR_VEC(ctx, 15));
    // 0x145bb8: 0x79ae0010  lq          $t6, 0x10($t5)
    ctx->pc = 0x145bb8u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x145bbc: 0x7e0e00a0  sq          $t6, 0xA0($s0)
    ctx->pc = 0x145bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), GPR_VEC(ctx, 14));
    // 0x145bc0: 0x79af0020  lq          $t7, 0x20($t5)
    ctx->pc = 0x145bc0u;
    SET_GPR_VEC(ctx, 15, READ128(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x145bc4: 0x7e0f00b0  sq          $t7, 0xB0($s0)
    ctx->pc = 0x145bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 15));
    // 0x145bc8: 0x79ae0030  lq          $t6, 0x30($t5)
    ctx->pc = 0x145bc8u;
    SET_GPR_VEC(ctx, 14, READ128(ADD32(GPR_U32(ctx, 13), 48)));
    // 0x145bcc: 0x7e0e00c0  sq          $t6, 0xC0($s0)
    ctx->pc = 0x145bccu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), GPR_VEC(ctx, 14));
    // 0x145bd0: 0xe61400c8  swc1        $f20, 0xC8($s0)
    ctx->pc = 0x145bd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 200), bits); }
    // 0x145bd4: 0xe61400c4  swc1        $f20, 0xC4($s0)
    ctx->pc = 0x145bd4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 196), bits); }
    // 0x145bd8: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x145BD8u;
    {
        const bool branch_taken_0x145bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145BD8u;
        // 0x145bdc: 0xe61400c0  swc1        $f20, 0xC0($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 192), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x145bd8) {
            ctx->pc = 0x145A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145a78;
        }
    }
    ctx->pc = 0x145BE0u;
label_145be0:
    // 0x145be0: 0xc068490  jal         func_1A1240
    ctx->pc = 0x145BE0u;
    SET_GPR_U32(ctx, 31, 0x145BE8u);
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x145BE0u, 0x145BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145BE8u;
label_145be8:
    // 0x145be8: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x145be8u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x145bec: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x145becu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x145bf0: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x145bf0u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x145bf4: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x145bf4u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x145bf8: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x145bf8u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x145bfc: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x145bfcu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x145c00: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x145c00u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x145c04: 0x8e2e0024  lw          $t6, 0x24($s1)
    ctx->pc = 0x145c04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x145c08: 0x8dcc0038  lw          $t4, 0x38($t6)
    ctx->pc = 0x145c08u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 56)));
    // 0x145c0c: 0x8dcd0030  lw          $t5, 0x30($t6)
    ctx->pc = 0x145c0cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
    // 0x145c10: 0x8dcf0034  lw          $t7, 0x34($t6)
    ctx->pc = 0x145c10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 52)));
    // 0x145c14: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x145c14u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x145c18: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x145c18u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x145c1c: 0x48ac1800  qmtc2.ni    $t4, $vf3
    ctx->pc = 0x145c1cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x145c20: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x145c20u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x145c24: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x145c24u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x145c28: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x145c28u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x145c2c: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x145c2cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x145c30: 0xfa1c0090  sqc2        $vf28, 0x90($s0)
    ctx->pc = 0x145c30u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 144), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x145c34: 0xfa1d00a0  sqc2        $vf29, 0xA0($s0)
    ctx->pc = 0x145c34u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 160), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x145c38: 0xfa1e00b0  sqc2        $vf30, 0xB0($s0)
    ctx->pc = 0x145c38u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x145c3c: 0xfa1f00c0  sqc2        $vf31, 0xC0($s0)
    ctx->pc = 0x145c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 192), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x145c40: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x145C40u;
    SET_GPR_U32(ctx, 31, 0x145C48u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x145C40u, 0x145C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145C48u;
label_145c48:
    // 0x145c48: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x145C48u;
    {
        const bool branch_taken_0x145c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145C48u;
        // 0x145c4c: 0x8e2e004c  lw          $t6, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145c48) {
            ctx->pc = 0x145A7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145a7c;
        }
    }
    ctx->pc = 0x145C50u;
label_145c50:
    // 0x145c50: 0x8e250054  lw          $a1, 0x54($s1)
    ctx->pc = 0x145c50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x145c54: 0x50a0ff7c  beql        $a1, $zero, . + 4 + (-0x84 << 2)
    ctx->pc = 0x145C54u;
    {
        const bool branch_taken_0x145c54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x145c54) {
            ctx->pc = 0x145C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145C54u;
            // 0x145c58: 0x8e2d0024  lw          $t5, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145A48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145a48;
        }
    }
    ctx->pc = 0x145C5Cu;
    // 0x145c5c: 0xc051538  jal         func_1454E0
    ctx->pc = 0x145C5Cu;
    SET_GPR_U32(ctx, 31, 0x145C64u);
    ctx->pc = 0x145C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145C5Cu;
    // 0x145c60: 0x24440004  addiu       $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454E0u, 0x145C5Cu, 0x145C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145C64u;
label_145c64:
    // 0x145c64: 0x8e250054  lw          $a1, 0x54($s1)
    ctx->pc = 0x145c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x145c68: 0xc051538  jal         func_1454E0
    ctx->pc = 0x145C68u;
    SET_GPR_U32(ctx, 31, 0x145C70u);
    ctx->pc = 0x145C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145C68u;
    // 0x145c6c: 0x26040054  addiu       $a0, $s0, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1454E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1454E0u, 0x145C68u, 0x145C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145C70u;
label_145c70:
    // 0x145c70: 0x1000ff75  b           . + 4 + (-0x8B << 2)
    ctx->pc = 0x145C70u;
    {
        const bool branch_taken_0x145c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145C70u;
        // 0x145c74: 0x8e2d0024  lw          $t5, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145c70) {
            ctx->pc = 0x145A48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145a48;
        }
    }
    ctx->pc = 0x145C78u;
label_145c78:
    // 0x145c78: 0x55a00002  bnel        $t5, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x145C78u;
    {
        const bool branch_taken_0x145c78 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x145c78) {
            ctx->pc = 0x145C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145C78u;
            // 0x145c7c: 0x95d2000a  lhu         $s2, 0xA($t6) (Delay Slot)
            SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145C84u;
            goto label_145c84;
        }
    }
    ctx->pc = 0x145C80u;
    // 0x145c80: 0x8e320040  lw          $s2, 0x40($s1)
    ctx->pc = 0x145c80u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_145c84:
    // 0x145c84: 0x683ff42  bgezl       $s4, . + 4 + (-0xBE << 2)
    ctx->pc = 0x145C84u;
    {
        const bool branch_taken_0x145c84 = (GPR_S64(ctx, 20) >= 0);
        if (branch_taken_0x145c84) {
            ctx->pc = 0x145C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x145C84u;
            // 0x145c88: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x145990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145990;
        }
    }
    ctx->pc = 0x145C8Cu;
    // 0x145c8c: 0xa79c0  sll         $t7, $t2, 7
    ctx->pc = 0x145c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 7));
    // 0x145c90: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x145c90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x145c94: 0xc051574  jal         func_1455D0
    ctx->pc = 0x145C94u;
    SET_GPR_U32(ctx, 31, 0x145C9Cu);
    ctx->pc = 0x145C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x145C94u;
    // 0x145c98: 0x95e40062  lhu         $a0, 0x62($t7) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 98)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1455D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1455D0u, 0x145C94u, 0x145C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x145C9Cu;
label_145c9c:
    // 0x145c9c: 0x8e2c005c  lw          $t4, 0x5C($s1)
    ctx->pc = 0x145c9cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x145ca0: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x145ca0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x145ca4: 0x1000ff39  b           . + 4 + (-0xC7 << 2)
    ctx->pc = 0x145CA4u;
    {
        const bool branch_taken_0x145ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145CA4u;
        // 0x145ca8: 0x8e2d004c  lw          $t5, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145ca4) {
            ctx->pc = 0x14598Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14598c;
        }
    }
    ctx->pc = 0x145CACu;
label_145cac:
    // 0x145cac: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x145cacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x145cb0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x145cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x145cb4: 0x25efa9e8  addiu       $t7, $t7, -0x5618
    ctx->pc = 0x145cb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945256));
    // 0x145cb8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x145cb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x145cbc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x145cbcu;
    { uint32_t bits = FAST_READ32(0x37A9E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x145cc0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x145cc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x145cc4: 0x1000ff3d  b           . + 4 + (-0xC3 << 2)
    ctx->pc = 0x145CC4u;
    {
        const bool branch_taken_0x145cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145CC4u;
        // 0x145cc8: 0xafb20004  sw          $s2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145cc4) {
            ctx->pc = 0x1459BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1459bc;
        }
    }
    ctx->pc = 0x145CCCu;
    // 0x145ccc: 0x0  nop
    ctx->pc = 0x145cccu;
    // NOP
    ctx->pc = 0x145cd0u;
}
