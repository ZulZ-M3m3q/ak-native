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

// Function: sub_002687C0
// Address: 0x2687c0 - 0x268968
void sub_002687C0_0x2687c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002687C0_0x2687c0");
#endif

    switch (ctx->pc) {
        case 0x268800u: goto label_268800;
        case 0x268860u: goto label_268860;
        case 0x268894u: goto label_268894;
        case 0x2688a8u: goto label_2688a8;
        case 0x2688b8u: goto label_2688b8;
        case 0x2688c0u: goto label_2688c0;
        case 0x2688f0u: goto label_2688f0;
        case 0x268904u: goto label_268904;
        case 0x26891cu: goto label_26891c;
        case 0x268940u: goto label_268940;
        case 0x268948u: goto label_268948;
        case 0x268950u: goto label_268950;
        case 0x268958u: goto label_268958;
        case 0x268960u: goto label_268960;
        default: break;
    }

    ctx->pc = 0x2687c0u;

    // 0x2687c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2687c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2687c4: 0xffbe0070  sd          $fp, 0x70($sp)
    ctx->pc = 0x2687c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 30));
    // 0x2687c8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x2687c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x2687cc: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x2687ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2687d0: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x2687d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
    // 0x2687d4: 0xa3c50000  sb          $a1, 0x0($fp)
    ctx->pc = 0x2687d4u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x2687d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2687d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2687dc: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x2687dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x2687e0: 0x27d40010  addiu       $s4, $fp, 0x10
    ctx->pc = 0x2687e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x2687e4: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x2687e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
    // 0x2687e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2687e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2687ec: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x2687ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
    // 0x2687f0: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x2687f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
    // 0x2687f4: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x2687f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x2687f8: 0xc09a1bc  jal         func_2686F0
    ctx->pc = 0x2687F8u;
    SET_GPR_U32(ctx, 31, 0x268800u);
    ctx->pc = 0x2687FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2687F8u;
    // 0x2687fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2686F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2686F0u, 0x2687F8u, 0x268800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268800u;
label_268800:
    // 0x268800: 0x93cf0010  lbu         $t7, 0x10($fp)
    ctx->pc = 0x268800u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x268804: 0x11e0002c  beqz        $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x268804u;
    {
        const bool branch_taken_0x268804 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x268808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268804u;
        // 0x268808: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268804) {
            ctx->pc = 0x2688B8u;
            goto label_2688b8;
        }
    }
    ctx->pc = 0x26880Cu;
    // 0x26880c: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x26880cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268810: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x268810u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
    // 0x268814: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x268814u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x268818: 0x8df2000c  lw          $s2, 0xC($t7)
    ctx->pc = 0x268818u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x26881c: 0x264e0010  addiu       $t6, $s2, 0x10
    ctx->pc = 0x26881cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x268820: 0x93cf0000  lbu         $t7, 0x0($fp)
    ctx->pc = 0x268820u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x268824: 0xe7102  srl         $t6, $t6, 4
    ctx->pc = 0x268824u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 4));
    // 0x268828: 0x272682a  slt         $t5, $s3, $s2
    ctx->pc = 0x268828u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x26882c: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x26882cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x268830: 0x3aee823  subu        $sp, $sp, $t6
    ctx->pc = 0x268830u;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 14)));
    // 0x268834: 0xa3af0000  sb          $t7, 0x0($sp)
    ctx->pc = 0x268834u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x268838: 0x11a00017  beqz        $t5, . + 4 + (0x17 << 2)
    ctx->pc = 0x268838u;
    {
        const bool branch_taken_0x268838 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x26883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268838u;
        // 0x26883c: 0x3a0a82d  daddu       $s5, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268838) {
            ctx->pc = 0x268898u;
            goto label_268898;
        }
    }
    ctx->pc = 0x268840u;
    // 0x268840: 0x8d8ffff4  lw          $t7, -0xC($t4)
    ctx->pc = 0x268840u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
    // 0x268844: 0x20f8821  addu        $s1, $s0, $t7
    ctx->pc = 0x268844u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x268848: 0x922e00b9  lbu         $t6, 0xB9($s1)
    ctx->pc = 0x268848u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 185)));
    // 0x26884c: 0x55c00008  bnel        $t6, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x26884Cu;
    {
        const bool branch_taken_0x26884c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x26884c) {
            ctx->pc = 0x268850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26884Cu;
            // 0x268850: 0x8d84fff4  lw          $a0, -0xC($t4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x268870u;
            goto label_268870;
        }
    }
    ctx->pc = 0x268854u;
    // 0x268854: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x268854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268858: 0xc098d1c  jal         func_263470
    ctx->pc = 0x268858u;
    SET_GPR_U32(ctx, 31, 0x268860u);
    ctx->pc = 0x26885Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268858u;
    // 0x26885c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263470u, 0x268858u, 0x268860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268860u;
label_268860:
    // 0x268860: 0xa23300b9  sb          $s3, 0xB9($s1)
    ctx->pc = 0x268860u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 185), (uint8_t)GPR_U32(ctx, 19));
    // 0x268864: 0xa22200b8  sb          $v0, 0xB8($s1)
    ctx->pc = 0x268864u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 184), (uint8_t)GPR_U32(ctx, 2));
    // 0x268868: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x268868u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26886c: 0x8d84fff4  lw          $a0, -0xC($t4)
    ctx->pc = 0x26886cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4294967284)));
label_268870:
    // 0x268870: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x268870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268874: 0x822500b8  lb          $a1, 0xB8($s1)
    ctx->pc = 0x268874u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x268878: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x268878u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26887c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x26887cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x268880: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x268880u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268884: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x268884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x268888: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x268888u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26888c: 0xc097c64  jal         func_25F190
    ctx->pc = 0x26888Cu;
    SET_GPR_U32(ctx, 31, 0x268894u);
    ctx->pc = 0x268890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26888Cu;
    // 0x268890: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F190u, 0x26888Cu, 0x268894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268894u;
label_268894:
    // 0x268894: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x268894u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_268898:
    // 0x268898: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x268898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26889c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26889cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2688a0: 0xc09a0a6  jal         func_268298
    ctx->pc = 0x2688A0u;
    SET_GPR_U32(ctx, 31, 0x2688A8u);
    ctx->pc = 0x2688A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2688A0u;
    // 0x2688a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268298u, 0x2688A0u, 0x2688A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2688A8u;
label_2688a8:
    // 0x2688a8: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x2688a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2688ac: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2688acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x2688b0: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x2688b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x2688b4: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x2688b4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
label_2688b8:
    // 0x2688b8: 0xc099b78  jal         func_266DE0
    ctx->pc = 0x2688B8u;
    SET_GPR_U32(ctx, 31, 0x2688C0u);
    ctx->pc = 0x2688BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2688B8u;
    // 0x2688bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x2688B8u, 0x2688C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2688C0u;
label_2688c0:
    // 0x2688c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2688c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2688c4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x2688c4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2688c8: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x2688c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2688cc: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x2688ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2688d0: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x2688d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2688d4: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x2688d4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2688d8: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x2688d8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2688dc: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x2688dcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2688e0: 0xdfbe0070  ld          $fp, 0x70($sp)
    ctx->pc = 0x2688e0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2688e4: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x2688e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x2688e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2688E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2688ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2688E8u;
        // 0x2688ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2688E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2688F0u;
label_2688f0:
    // 0x2688f0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2688f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2688f4: 0x14af0018  bne         $a1, $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x2688F4u;
    {
        const bool branch_taken_0x2688f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x2688F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2688F4u;
        // 0x2688f8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2688f4) {
            ctx->pc = 0x268958u;
            goto label_268958;
        }
    }
    ctx->pc = 0x2688FCu;
    // 0x2688fc: 0xc07c63c  jal         func_1F18F0
    ctx->pc = 0x2688FCu;
    SET_GPR_U32(ctx, 31, 0x268904u);
    ctx->pc = 0x1F18F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18F0u, 0x2688FCu, 0x268904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268904u;
label_268904:
    // 0x268904: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x268904u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268908: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x268908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26890c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26890cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x268910: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x268910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x268914: 0xc098b96  jal         func_262E58
    ctx->pc = 0x268914u;
    SET_GPR_U32(ctx, 31, 0x26891Cu);
    ctx->pc = 0x268918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268914u;
    // 0x268918: 0x34a50001  ori         $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x268914u, 0x26891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26891Cu;
label_26891c:
    // 0x26891c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26891cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x268920: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x268920u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x268924: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x268924u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x268928: 0x8dcf00bc  lw          $t7, 0xBC($t6)
    ctx->pc = 0x268928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 188)));
    // 0x26892c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x26892cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x268930: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x268930u;
    {
        const bool branch_taken_0x268930 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x268930) {
            ctx->pc = 0x268940u;
            goto label_268940;
        }
    }
    ctx->pc = 0x268938u;
    // 0x268938: 0xc07aed2  jal         func_1EBB48
    ctx->pc = 0x268938u;
    SET_GPR_U32(ctx, 31, 0x268940u);
    ctx->pc = 0x1EBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBB48u, 0x268938u, 0x268940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268940u;
label_268940:
    // 0x268940: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x268940u;
    SET_GPR_U32(ctx, 31, 0x268948u);
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x268940u, 0x268948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268948u;
label_268948:
    // 0x268948: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x268948u;
    {
        const bool branch_taken_0x268948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x268948) {
            ctx->pc = 0x2688B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2688b8;
        }
    }
    ctx->pc = 0x268950u;
label_268950:
    // 0x268950: 0xc07c654  jal         func_1F1950
    ctx->pc = 0x268950u;
    SET_GPR_U32(ctx, 31, 0x268958u);
    ctx->pc = 0x268954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268950u;
    // 0x268954: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F1950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1950u, 0x268950u, 0x268958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268958u;
label_268958:
    // 0x268958: 0xc099b78  jal         func_266DE0
    ctx->pc = 0x268958u;
    SET_GPR_U32(ctx, 31, 0x268960u);
    ctx->pc = 0x26895Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268958u;
    // 0x26895c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266DE0u, 0x268958u, 0x268960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268960u;
label_268960:
    // 0x268960: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x268960u;
    SET_GPR_U32(ctx, 31, 0x268968u);
    ctx->pc = 0x268964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268960u;
    // 0x268964: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x268960u, 0x268968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268968u;
}
