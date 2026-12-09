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

// Function: sub_00139928
// Address: 0x139928 - 0x139a60
void sub_00139928_0x139928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139928_0x139928");
#endif

    switch (ctx->pc) {
        case 0x139928u: goto label_139928;
        case 0x13992cu: goto label_13992c;
        case 0x139930u: goto label_139930;
        case 0x139934u: goto label_139934;
        case 0x139938u: goto label_139938;
        case 0x13993cu: goto label_13993c;
        case 0x139940u: goto label_139940;
        case 0x139944u: goto label_139944;
        case 0x139948u: goto label_139948;
        case 0x13994cu: goto label_13994c;
        case 0x139950u: goto label_139950;
        case 0x139954u: goto label_139954;
        case 0x139958u: goto label_139958;
        case 0x13995cu: goto label_13995c;
        case 0x139960u: goto label_139960;
        case 0x139964u: goto label_139964;
        case 0x139968u: goto label_139968;
        case 0x13996cu: goto label_13996c;
        case 0x139970u: goto label_139970;
        case 0x139974u: goto label_139974;
        case 0x139978u: goto label_139978;
        case 0x13997cu: goto label_13997c;
        case 0x139980u: goto label_139980;
        case 0x139984u: goto label_139984;
        case 0x139988u: goto label_139988;
        case 0x13998cu: goto label_13998c;
        case 0x139990u: goto label_139990;
        case 0x139994u: goto label_139994;
        case 0x139998u: goto label_139998;
        case 0x13999cu: goto label_13999c;
        case 0x1399a0u: goto label_1399a0;
        case 0x1399a4u: goto label_1399a4;
        case 0x1399a8u: goto label_1399a8;
        case 0x1399acu: goto label_1399ac;
        case 0x1399b0u: goto label_1399b0;
        case 0x1399b4u: goto label_1399b4;
        case 0x1399b8u: goto label_1399b8;
        case 0x1399bcu: goto label_1399bc;
        case 0x1399c0u: goto label_1399c0;
        case 0x1399c4u: goto label_1399c4;
        case 0x1399c8u: goto label_1399c8;
        case 0x1399ccu: goto label_1399cc;
        case 0x1399d0u: goto label_1399d0;
        case 0x1399d4u: goto label_1399d4;
        case 0x1399d8u: goto label_1399d8;
        case 0x1399dcu: goto label_1399dc;
        case 0x1399e0u: goto label_1399e0;
        case 0x1399e4u: goto label_1399e4;
        case 0x1399e8u: goto label_1399e8;
        case 0x1399ecu: goto label_1399ec;
        case 0x1399f0u: goto label_1399f0;
        case 0x1399f4u: goto label_1399f4;
        case 0x1399f8u: goto label_1399f8;
        case 0x1399fcu: goto label_1399fc;
        case 0x139a00u: goto label_139a00;
        case 0x139a04u: goto label_139a04;
        case 0x139a08u: goto label_139a08;
        case 0x139a0cu: goto label_139a0c;
        case 0x139a10u: goto label_139a10;
        case 0x139a14u: goto label_139a14;
        case 0x139a18u: goto label_139a18;
        case 0x139a1cu: goto label_139a1c;
        case 0x139a20u: goto label_139a20;
        case 0x139a24u: goto label_139a24;
        case 0x139a28u: goto label_139a28;
        case 0x139a2cu: goto label_139a2c;
        case 0x139a30u: goto label_139a30;
        case 0x139a34u: goto label_139a34;
        case 0x139a38u: goto label_139a38;
        case 0x139a3cu: goto label_139a3c;
        case 0x139a40u: goto label_139a40;
        case 0x139a44u: goto label_139a44;
        case 0x139a48u: goto label_139a48;
        case 0x139a4cu: goto label_139a4c;
        case 0x139a50u: goto label_139a50;
        case 0x139a54u: goto label_139a54;
        case 0x139a58u: goto label_139a58;
        case 0x139a5cu: goto label_139a5c;
        default: break;
    }

    ctx->pc = 0x139928u;

label_139928:
    // 0x139928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x139928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_13992c:
    // 0x13992c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13992cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_139930:
    // 0x139930: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x139930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_139934:
    // 0x139934: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x139934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_139938:
    // 0x139938: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x139938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13993c:
    // 0x13993c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13993cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_139940:
    // 0x139940: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x139940u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_139944:
    // 0x139944: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x139944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_139948:
    // 0x139948: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x139948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_13994c:
    // 0x13994c: 0x14a00017  bnez        $a1, . + 4 + (0x17 << 2)
label_139950:
    if (ctx->pc == 0x139950u) {
        ctx->pc = 0x139950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13994Cu;
        // 0x139950: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139954u;
        goto label_139954;
    }
    ctx->pc = 0x13994Cu;
    {
        const bool branch_taken_0x13994c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x139950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13994Cu;
        // 0x139950: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13994c) {
            ctx->pc = 0x1399ACu;
            goto label_1399ac;
        }
    }
    ctx->pc = 0x139954u;
label_139954:
    // 0x139954: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x139954u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_139958:
    // 0x139958: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x139958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_13995c:
    // 0x13995c: 0x40f809  jalr        $v0
label_139960:
    if (ctx->pc == 0x139960u) {
        ctx->pc = 0x139960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13995Cu;
        // 0x139960: 0x24140005  addiu       $s4, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139964u;
        goto label_139964;
    }
    ctx->pc = 0x13995Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x139964u);
        ctx->pc = 0x139960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13995Cu;
        // 0x139960: 0x24140005  addiu       $s4, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13995Cu, 0x139964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x139964u;
label_139964:
    // 0x139964: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_139968:
    if (ctx->pc == 0x139968u) {
        ctx->pc = 0x139968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139964u;
        // 0x139968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13996Cu;
        goto label_13996c;
    }
    ctx->pc = 0x139964u;
    {
        const bool branch_taken_0x139964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x139968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139964u;
        // 0x139968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x139964) {
            ctx->pc = 0x139978u;
            goto label_139978;
        }
    }
    ctx->pc = 0x13996Cu;
label_13996c:
    // 0x13996c: 0xc04e2e0  jal         func_138B80
label_139970:
    if (ctx->pc == 0x139970u) {
        ctx->pc = 0x139970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13996Cu;
        // 0x139970: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139974u;
        goto label_139974;
    }
    ctx->pc = 0x13996Cu;
    SET_GPR_U32(ctx, 31, 0x139974u);
    ctx->pc = 0x139970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13996Cu;
    // 0x139970: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x13996Cu, 0x139974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139974u;
label_139974:
    // 0x139974: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x139974u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_139978:
    // 0x139978: 0xc04e254  jal         func_138950
label_13997c:
    if (ctx->pc == 0x13997Cu) {
        ctx->pc = 0x13997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139978u;
        // 0x13997c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139980u;
        goto label_139980;
    }
    ctx->pc = 0x139978u;
    SET_GPR_U32(ctx, 31, 0x139980u);
    ctx->pc = 0x13997Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139978u;
    // 0x13997c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x139978u, 0x139980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139980u;
label_139980:
    // 0x139980: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x139980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139984:
    // 0x139984: 0xc04e37c  jal         func_138DF0
label_139988:
    if (ctx->pc == 0x139988u) {
        ctx->pc = 0x139988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139984u;
        // 0x139988: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13998Cu;
        goto label_13998c;
    }
    ctx->pc = 0x139984u;
    SET_GPR_U32(ctx, 31, 0x13998Cu);
    ctx->pc = 0x139988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139984u;
    // 0x139988: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x139984u, 0x13998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13998Cu;
label_13998c:
    // 0x13998c: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x13998cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_139990:
    // 0x139990: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x139990u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139994:
    // 0x139994: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x139994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_139998:
    // 0x139998: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x139998u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_13999c:
    // 0x13999c: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x13999cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_1399a0:
    // 0x1399a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1399a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1399a4:
    // 0x1399a4: 0x1e0f809  jalr        $t7
label_1399a8:
    if (ctx->pc == 0x1399A8u) {
        ctx->pc = 0x1399A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1399A4u;
        // 0x1399a8: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1399ACu;
        goto label_1399ac;
    }
    ctx->pc = 0x1399A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1399ACu);
        ctx->pc = 0x1399A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1399A4u;
        // 0x1399a8: 0x8e460000  lw          $a2, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1399A4u, 0x1399ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1399ACu;
label_1399ac:
    // 0x1399ac: 0xc04e254  jal         func_138950
label_1399b0:
    if (ctx->pc == 0x1399B0u) {
        ctx->pc = 0x1399B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1399ACu;
        // 0x1399b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1399B4u;
        goto label_1399b4;
    }
    ctx->pc = 0x1399ACu;
    SET_GPR_U32(ctx, 31, 0x1399B4u);
    ctx->pc = 0x1399B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1399ACu;
    // 0x1399b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x1399ACu, 0x1399B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1399B4u;
label_1399b4:
    // 0x1399b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1399b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1399b8:
    // 0x1399b8: 0xc04e37c  jal         func_138DF0
label_1399bc:
    if (ctx->pc == 0x1399BCu) {
        ctx->pc = 0x1399BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1399B8u;
        // 0x1399bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1399C0u;
        goto label_1399c0;
    }
    ctx->pc = 0x1399B8u;
    SET_GPR_U32(ctx, 31, 0x1399C0u);
    ctx->pc = 0x1399BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1399B8u;
    // 0x1399bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x1399B8u, 0x1399C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1399C0u;
label_1399c0:
    // 0x1399c0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1399c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1399c4:
    // 0x1399c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1399c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1399c8:
    // 0x1399c8: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x1399c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1399cc:
    // 0x1399cc: 0x40f809  jalr        $v0
label_1399d0:
    if (ctx->pc == 0x1399D0u) {
        ctx->pc = 0x1399D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1399CCu;
        // 0x1399d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1399D4u;
        goto label_1399d4;
    }
    ctx->pc = 0x1399CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1399D4u);
        ctx->pc = 0x1399D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1399CCu;
        // 0x1399d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1399CCu, 0x1399D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1399D4u;
label_1399d4:
    // 0x1399d4: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1399d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1399d8:
    // 0x1399d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1399d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1399dc:
    // 0x1399dc: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x1399dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_1399e0:
    // 0x1399e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1399e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1399e4:
    // 0x1399e4: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x1399e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_1399e8:
    // 0x1399e8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1399e8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1399ec:
    // 0x1399ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1399ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1399f0:
    // 0x1399f0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1399f0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1399f4:
    // 0x1399f4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1399f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1399f8:
    // 0x1399f8: 0x3e00008  jr          $ra
label_1399fc:
    if (ctx->pc == 0x1399FCu) {
        ctx->pc = 0x1399FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1399F8u;
        // 0x1399fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139A00u;
        goto label_139a00;
    }
    ctx->pc = 0x1399F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1399FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1399F8u;
        // 0x1399fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1399F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139A00u;
label_139a00:
    // 0x139a00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x139a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_139a04:
    // 0x139a04: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x139a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_139a08:
    // 0x139a08: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x139a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_139a0c:
    // 0x139a0c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x139a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_139a10:
    // 0x139a10: 0xc04e1e6  jal         func_138798
label_139a14:
    if (ctx->pc == 0x139A14u) {
        ctx->pc = 0x139A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A10u;
        // 0x139a14: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139A18u;
        goto label_139a18;
    }
    ctx->pc = 0x139A10u;
    SET_GPR_U32(ctx, 31, 0x139A18u);
    ctx->pc = 0x139A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139A10u;
    // 0x139a14: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x139A10u, 0x139A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139A18u;
label_139a18:
    // 0x139a18: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x139a18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_139a1c:
    // 0x139a1c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x139a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_139a20:
    // 0x139a20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x139a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_139a24:
    // 0x139a24: 0x25ef6448  addiu       $t7, $t7, 0x6448
    ctx->pc = 0x139a24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25672));
label_139a28:
    // 0x139a28: 0xc04e6b0  jal         func_139AC0
label_139a2c:
    if (ctx->pc == 0x139A2Cu) {
        ctx->pc = 0x139A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A28u;
        // 0x139a2c: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139A30u;
        goto label_139a30;
    }
    ctx->pc = 0x139A28u;
    SET_GPR_U32(ctx, 31, 0x139A30u);
    ctx->pc = 0x139A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139A28u;
    // 0x139a2c: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139AC0u, 0x139A28u, 0x139A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139A30u;
label_139a30:
    // 0x139a30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x139a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_139a34:
    // 0x139a34: 0xc04dd62  jal         func_137588
label_139a38:
    if (ctx->pc == 0x139A38u) {
        ctx->pc = 0x139A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A34u;
        // 0x139a38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139A3Cu;
        goto label_139a3c;
    }
    ctx->pc = 0x139A34u;
    SET_GPR_U32(ctx, 31, 0x139A3Cu);
    ctx->pc = 0x139A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139A34u;
    // 0x139a38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x139A34u, 0x139A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139A3Cu;
label_139a3c:
    // 0x139a3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x139a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_139a40:
    // 0x139a40: 0xc04e6e0  jal         func_139B80
label_139a44:
    if (ctx->pc == 0x139A44u) {
        ctx->pc = 0x139A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A40u;
        // 0x139a44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139A48u;
        goto label_139a48;
    }
    ctx->pc = 0x139A40u;
    SET_GPR_U32(ctx, 31, 0x139A48u);
    ctx->pc = 0x139A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139A40u;
    // 0x139a44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139B80u, 0x139A40u, 0x139A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139A48u;
label_139a48:
    // 0x139a48: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x139a48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_139a4c:
    // 0x139a4c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x139a4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_139a50:
    // 0x139a50: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x139a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_139a54:
    // 0x139a54: 0x3e00008  jr          $ra
label_139a58:
    if (ctx->pc == 0x139A58u) {
        ctx->pc = 0x139A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A54u;
        // 0x139a58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x139A5Cu;
        goto label_139a5c;
    }
    ctx->pc = 0x139A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139A54u;
        // 0x139a58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139A5Cu;
label_139a5c:
    // 0x139a5c: 0x0  nop
    ctx->pc = 0x139a5cu;
    // NOP
    ctx->pc = 0x139a60u;
}
