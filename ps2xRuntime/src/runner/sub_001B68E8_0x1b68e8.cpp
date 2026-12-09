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

// Function: sub_001B68E8
// Address: 0x1b68e8 - 0x1b69f0
void sub_001B68E8_0x1b68e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B68E8_0x1b68e8");
#endif

    switch (ctx->pc) {
        case 0x1b68e8u: goto label_1b68e8;
        case 0x1b68ecu: goto label_1b68ec;
        case 0x1b68f0u: goto label_1b68f0;
        case 0x1b68f4u: goto label_1b68f4;
        case 0x1b68f8u: goto label_1b68f8;
        case 0x1b68fcu: goto label_1b68fc;
        case 0x1b6900u: goto label_1b6900;
        case 0x1b6904u: goto label_1b6904;
        case 0x1b6908u: goto label_1b6908;
        case 0x1b690cu: goto label_1b690c;
        case 0x1b6910u: goto label_1b6910;
        case 0x1b6914u: goto label_1b6914;
        case 0x1b6918u: goto label_1b6918;
        case 0x1b691cu: goto label_1b691c;
        case 0x1b6920u: goto label_1b6920;
        case 0x1b6924u: goto label_1b6924;
        case 0x1b6928u: goto label_1b6928;
        case 0x1b692cu: goto label_1b692c;
        case 0x1b6930u: goto label_1b6930;
        case 0x1b6934u: goto label_1b6934;
        case 0x1b6938u: goto label_1b6938;
        case 0x1b693cu: goto label_1b693c;
        case 0x1b6940u: goto label_1b6940;
        case 0x1b6944u: goto label_1b6944;
        case 0x1b6948u: goto label_1b6948;
        case 0x1b694cu: goto label_1b694c;
        case 0x1b6950u: goto label_1b6950;
        case 0x1b6954u: goto label_1b6954;
        case 0x1b6958u: goto label_1b6958;
        case 0x1b695cu: goto label_1b695c;
        case 0x1b6960u: goto label_1b6960;
        case 0x1b6964u: goto label_1b6964;
        case 0x1b6968u: goto label_1b6968;
        case 0x1b696cu: goto label_1b696c;
        case 0x1b6970u: goto label_1b6970;
        case 0x1b6974u: goto label_1b6974;
        case 0x1b6978u: goto label_1b6978;
        case 0x1b697cu: goto label_1b697c;
        case 0x1b6980u: goto label_1b6980;
        case 0x1b6984u: goto label_1b6984;
        case 0x1b6988u: goto label_1b6988;
        case 0x1b698cu: goto label_1b698c;
        case 0x1b6990u: goto label_1b6990;
        case 0x1b6994u: goto label_1b6994;
        case 0x1b6998u: goto label_1b6998;
        case 0x1b699cu: goto label_1b699c;
        case 0x1b69a0u: goto label_1b69a0;
        case 0x1b69a4u: goto label_1b69a4;
        case 0x1b69a8u: goto label_1b69a8;
        case 0x1b69acu: goto label_1b69ac;
        case 0x1b69b0u: goto label_1b69b0;
        case 0x1b69b4u: goto label_1b69b4;
        case 0x1b69b8u: goto label_1b69b8;
        case 0x1b69bcu: goto label_1b69bc;
        case 0x1b69c0u: goto label_1b69c0;
        case 0x1b69c4u: goto label_1b69c4;
        case 0x1b69c8u: goto label_1b69c8;
        case 0x1b69ccu: goto label_1b69cc;
        case 0x1b69d0u: goto label_1b69d0;
        case 0x1b69d4u: goto label_1b69d4;
        case 0x1b69d8u: goto label_1b69d8;
        case 0x1b69dcu: goto label_1b69dc;
        case 0x1b69e0u: goto label_1b69e0;
        case 0x1b69e4u: goto label_1b69e4;
        case 0x1b69e8u: goto label_1b69e8;
        case 0x1b69ecu: goto label_1b69ec;
        default: break;
    }

    ctx->pc = 0x1b68e8u;

label_1b68e8:
    // 0x1b68e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b68e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1b68ec:
    // 0x1b68ec: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b68ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b68f0:
    // 0x1b68f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b68f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b68f4:
    // 0x1b68f4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b68f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1b68f8:
    // 0x1b68f8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b68f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1b68fc:
    // 0x1b68fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b68fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b6900:
    // 0x1b6900: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b6900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1b6904:
    // 0x1b6904: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1b6904u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1b6908:
    // 0x1b6908: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1b6908u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1b690c:
    // 0x1b690c: 0xc06daa2  jal         func_1B6A88
label_1b6910:
    if (ctx->pc == 0x1B6910u) {
        ctx->pc = 0x1B6910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B690Cu;
        // 0x1b6910: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6914u;
        goto label_1b6914;
    }
    ctx->pc = 0x1B690Cu;
    SET_GPR_U32(ctx, 31, 0x1B6914u);
    ctx->pc = 0x1B6910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B690Cu;
    // 0x1b6910: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6A88u, 0x1B690Cu, 0x1B6914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6914u;
label_1b6914:
    // 0x1b6914: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b6914u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1b6918:
    // 0x1b6918: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b6918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
label_1b691c:
    // 0x1b691c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b691cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b6920:
    // 0x1b6920: 0x2484d310  addiu       $a0, $a0, -0x2CF0
    ctx->pc = 0x1b6920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955792));
label_1b6924:
    // 0x1b6924: 0x24a5d320  addiu       $a1, $a1, -0x2CE0
    ctx->pc = 0x1b6924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955808));
label_1b6928:
    // 0x1b6928: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_1b692c:
    if (ctx->pc == 0x1B692Cu) {
        ctx->pc = 0x1B692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6928u;
        // 0x1b692c: 0x24060069  addiu       $a2, $zero, 0x69 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6930u;
        goto label_1b6930;
    }
    ctx->pc = 0x1B6928u;
    {
        const bool branch_taken_0x1b6928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6928u;
        // 0x1b692c: 0x24060069  addiu       $a2, $zero, 0x69 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6928) {
            ctx->pc = 0x1B694Cu;
            goto label_1b694c;
        }
    }
    ctx->pc = 0x1B6930u;
label_1b6930:
    // 0x1b6930: 0xc0833b4  jal         func_20CED0
label_1b6934:
    if (ctx->pc == 0x1B6934u) {
        ctx->pc = 0x1B6938u;
        goto label_1b6938;
    }
    ctx->pc = 0x1B6930u;
    SET_GPR_U32(ctx, 31, 0x1B6938u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B6930u, 0x1B6938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6938u;
label_1b6938:
    // 0x1b6938: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b6938u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_1b693c:
    // 0x1b693c: 0xc0833b4  jal         func_20CED0
label_1b6940:
    if (ctx->pc == 0x1B6940u) {
        ctx->pc = 0x1B6940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B693Cu;
        // 0x1b6940: 0x2484d348  addiu       $a0, $a0, -0x2CB8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955848));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6944u;
        goto label_1b6944;
    }
    ctx->pc = 0x1B693Cu;
    SET_GPR_U32(ctx, 31, 0x1B6944u);
    ctx->pc = 0x1B6940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B693Cu;
    // 0x1b6940: 0x2484d348  addiu       $a0, $a0, -0x2CB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B693Cu, 0x1B6944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6944u;
label_1b6944:
    // 0x1b6944: 0x0  nop
    ctx->pc = 0x1b6944u;
    // NOP
label_1b6948:
    // 0x1b6948: 0xd  break       0
    ctx->pc = 0x1b6948u;
    runtime->handleBreak(rdram, ctx);
label_1b694c:
    // 0x1b694c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b694cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b6950:
    // 0x1b6950: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x1b6950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1b6954:
    // 0x1b6954: 0x40f809  jalr        $v0
label_1b6958:
    if (ctx->pc == 0x1B6958u) {
        ctx->pc = 0x1B6958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6954u;
        // 0x1b6958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B695Cu;
        goto label_1b695c;
    }
    ctx->pc = 0x1B6954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B695Cu);
        ctx->pc = 0x1B6958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6954u;
        // 0x1b6958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6954u, 0x1B695Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B695Cu;
label_1b695c:
    // 0x1b695c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1b695cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b6960:
    // 0x1b6960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b6964:
    // 0x1b6964: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b6964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b6968:
    // 0x1b6968: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1b6968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b696c:
    // 0x1b696c: 0xc06e1d6  jal         func_1B8758
label_1b6970:
    if (ctx->pc == 0x1B6970u) {
        ctx->pc = 0x1B6970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B696Cu;
        // 0x1b6970: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6974u;
        goto label_1b6974;
    }
    ctx->pc = 0x1B696Cu;
    SET_GPR_U32(ctx, 31, 0x1B6974u);
    ctx->pc = 0x1B6970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B696Cu;
    // 0x1b6970: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8758u, 0x1B696Cu, 0x1B6974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6974u;
label_1b6974:
    // 0x1b6974: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b6974u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b6978:
    // 0x1b6978: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b6978u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b697c:
    // 0x1b697c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b697cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b6980:
    // 0x1b6980: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b6980u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b6984:
    // 0x1b6984: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b6984u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1b6988:
    // 0x1b6988: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b6988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b698c:
    // 0x1b698c: 0x3e00008  jr          $ra
label_1b6990:
    if (ctx->pc == 0x1B6990u) {
        ctx->pc = 0x1B6990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B698Cu;
        // 0x1b6990: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B6994u;
        goto label_1b6994;
    }
    ctx->pc = 0x1B698Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B698Cu;
        // 0x1b6990: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B698Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6994u;
label_1b6994:
    // 0x1b6994: 0x0  nop
    ctx->pc = 0x1b6994u;
    // NOP
label_1b6998:
    // 0x1b6998: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b6998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1b699c:
    // 0x1b699c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b699cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b69a0:
    // 0x1b69a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b69a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1b69a4:
    // 0x1b69a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b69a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1b69a8:
    // 0x1b69a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b69a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b69ac:
    // 0x1b69ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b69acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b69b0:
    // 0x1b69b0: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x1b69b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1b69b4:
    // 0x1b69b4: 0xc06dac8  jal         func_1B6B20
label_1b69b8:
    if (ctx->pc == 0x1B69B8u) {
        ctx->pc = 0x1B69B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B69B4u;
        // 0x1b69b8: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B69BCu;
        goto label_1b69bc;
    }
    ctx->pc = 0x1B69B4u;
    SET_GPR_U32(ctx, 31, 0x1B69BCu);
    ctx->pc = 0x1B69B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B69B4u;
    // 0x1b69b8: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6B20u, 0x1B69B4u, 0x1B69BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B69BCu;
label_1b69bc:
    // 0x1b69bc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x1b69bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_1b69c0:
    // 0x1b69c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b69c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b69c4:
    // 0x1b69c4: 0xc093198  jal         func_24C660
label_1b69c8:
    if (ctx->pc == 0x1B69C8u) {
        ctx->pc = 0x1B69C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B69C4u;
        // 0x1b69c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B69CCu;
        goto label_1b69cc;
    }
    ctx->pc = 0x1B69C4u;
    SET_GPR_U32(ctx, 31, 0x1B69CCu);
    ctx->pc = 0x1B69C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B69C4u;
    // 0x1b69c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C660u, 0x1B69C4u, 0x1B69CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B69CCu;
label_1b69cc:
    // 0x1b69cc: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1b69ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1b69d0:
    // 0x1b69d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b69d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b69d4:
    // 0x1b69d4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b69d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1b69d8:
    // 0x1b69d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b69d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1b69dc:
    // 0x1b69dc: 0xae0f0004  sw          $t7, 0x4($s0)
    ctx->pc = 0x1b69dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
label_1b69e0:
    // 0x1b69e0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b69e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b69e4:
    // 0x1b69e4: 0x3e00008  jr          $ra
label_1b69e8:
    if (ctx->pc == 0x1B69E8u) {
        ctx->pc = 0x1B69E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B69E4u;
        // 0x1b69e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B69ECu;
        goto label_1b69ec;
    }
    ctx->pc = 0x1B69E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B69E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B69E4u;
        // 0x1b69e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B69E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B69ECu;
label_1b69ec:
    // 0x1b69ec: 0x0  nop
    ctx->pc = 0x1b69ecu;
    // NOP
    ctx->pc = 0x1b69f0u;
}
