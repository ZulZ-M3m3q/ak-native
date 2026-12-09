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

// Function: sub_00269890
// Address: 0x269890 - 0x269b10
void sub_00269890_0x269890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269890_0x269890");
#endif

    switch (ctx->pc) {
        case 0x2698d0u: goto label_2698d0;
        case 0x2698f4u: goto label_2698f4;
        case 0x269908u: goto label_269908;
        case 0x269918u: goto label_269918;
        case 0x269938u: goto label_269938;
        case 0x26995cu: goto label_26995c;
        case 0x269968u: goto label_269968;
        case 0x269974u: goto label_269974;
        case 0x26997cu: goto label_26997c;
        case 0x269988u: goto label_269988;
        case 0x2699b4u: goto label_2699b4;
        case 0x2699d8u: goto label_2699d8;
        case 0x269a00u: goto label_269a00;
        case 0x269a14u: goto label_269a14;
        case 0x269a24u: goto label_269a24;
        case 0x269a40u: goto label_269a40;
        case 0x269a4cu: goto label_269a4c;
        case 0x269a60u: goto label_269a60;
        case 0x269a68u: goto label_269a68;
        case 0x269a8cu: goto label_269a8c;
        case 0x269a94u: goto label_269a94;
        case 0x269ad4u: goto label_269ad4;
        case 0x269ae0u: goto label_269ae0;
        case 0x269af8u: goto label_269af8;
        case 0x269b08u: goto label_269b08;
        default: break;
    }

    ctx->pc = 0x269890u;

    // 0x269890: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x269890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x269894: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x269894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x269898: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x269898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x26989c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x26989cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x2698a0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2698a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2698a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2698a8: 0x24b40004  addiu       $s4, $a1, 0x4
    ctx->pc = 0x2698a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2698ac: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x2698acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x2698b0: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2698b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2698b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x2698b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2698b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698bc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2698bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2698c0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2698c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698c4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2698c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698c8: 0xc099ad0  jal         func_266B40
    ctx->pc = 0x2698C8u;
    SET_GPR_U32(ctx, 31, 0x2698D0u);
    ctx->pc = 0x2698CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2698C8u;
    // 0x2698cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266B40u, 0x2698C8u, 0x2698D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2698D0u;
label_2698d0:
    // 0x2698d0: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x2698d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2698d4: 0x26320004  addiu       $s2, $s1, 0x4
    ctx->pc = 0x2698d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2698d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2698d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698dc: 0xae2d0000  sw          $t5, 0x0($s1)
    ctx->pc = 0x2698dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 13));
    // 0x2698e0: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x2698e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x2698e4: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x2698e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2698e8: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x2698e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x2698ec: 0xc0985aa  jal         func_2616A8
    ctx->pc = 0x2698ECu;
    SET_GPR_U32(ctx, 31, 0x2698F4u);
    ctx->pc = 0x2698F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2698ECu;
    // 0x2698f0: 0xadee0000  sw          $t6, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2616A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2616A8u, 0x2698ECu, 0x2698F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2698F4u;
label_2698f4:
    // 0x2698f4: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2698f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2698f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2698f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2698fc: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x2698fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269900: 0xc098d50  jal         func_263540
    ctx->pc = 0x269900u;
    SET_GPR_U32(ctx, 31, 0x269908u);
    ctx->pc = 0x269904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269900u;
    // 0x269904: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x269900u, 0x269908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269908u;
label_269908:
    // 0x269908: 0x36660010  ori         $a2, $s3, 0x10
    ctx->pc = 0x269908u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)16);
    // 0x26990c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26990cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269910: 0xc0986d0  jal         func_261B40
    ctx->pc = 0x269910u;
    SET_GPR_U32(ctx, 31, 0x269918u);
    ctx->pc = 0x269914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269910u;
    // 0x269914: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261B40u, 0x269910u, 0x269918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269918u;
label_269918:
    // 0x269918: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x269918u;
    {
        const bool branch_taken_0x269918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x269918) {
            ctx->pc = 0x26991Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x269918u;
            // 0x26991c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26993Cu;
            goto label_26993c;
        }
    }
    ctx->pc = 0x269920u;
    // 0x269920: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x269920u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x269924: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269928: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x269928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x26992c: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x26992cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x269930: 0xc098b96  jal         func_262E58
    ctx->pc = 0x269930u;
    SET_GPR_U32(ctx, 31, 0x269938u);
    ctx->pc = 0x269934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269930u;
    // 0x269934: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x269930u, 0x269938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269938u;
label_269938:
    // 0x269938: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269938u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26993c:
    // 0x26993c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26993cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269940: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x269940u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269944: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x269944u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x269948: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x269948u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26994c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x26994cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x269950: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x269950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269954: 0x3e00008  jr          $ra
    ctx->pc = 0x269954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269954u;
        // 0x269958: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26995Cu;
label_26995c:
    // 0x26995c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26995cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269960: 0xc098682  jal         func_261A08
    ctx->pc = 0x269960u;
    SET_GPR_U32(ctx, 31, 0x269968u);
    ctx->pc = 0x269964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269960u;
    // 0x269964: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x269960u, 0x269968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269968u;
label_269968:
    // 0x269968: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x269968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26996c: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x26996Cu;
    SET_GPR_U32(ctx, 31, 0x269974u);
    ctx->pc = 0x269970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26996Cu;
    // 0x269970: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x26996Cu, 0x269974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269974u;
label_269974:
    // 0x269974: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x269974u;
    {
        const bool branch_taken_0x269974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x269974) {
            ctx->pc = 0x269980u;
            goto label_269980;
        }
    }
    ctx->pc = 0x26997Cu;
label_26997c:
    // 0x26997c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26997cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_269980:
    // 0x269980: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x269980u;
    SET_GPR_U32(ctx, 31, 0x269988u);
    ctx->pc = 0x269984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269980u;
    // 0x269984: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x269980u, 0x269988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269988u;
label_269988:
    // 0x269988: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x269988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26998c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26998cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x269990: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x269990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x269994: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x269994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x269998: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x269998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26999c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26999cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2699a0: 0x24840098  addiu       $a0, $a0, 0x98
    ctx->pc = 0x2699a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 152));
    // 0x2699a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2699a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2699a8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2699a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2699ac: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x2699ACu;
    SET_GPR_U32(ctx, 31, 0x2699B4u);
    ctx->pc = 0x2699B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2699ACu;
    // 0x2699b0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x2699ACu, 0x2699B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2699B4u;
label_2699b4:
    // 0x2699b4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2699b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2699b8: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x2699b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x2699bc: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x2699bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x2699c0: 0x24a5a400  addiu       $a1, $a1, -0x5C00
    ctx->pc = 0x2699c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943744));
    // 0x2699c4: 0xae0f0090  sw          $t7, 0x90($s0)
    ctx->pc = 0x2699c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 15));
    // 0x2699c8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2699c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2699cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2699ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2699d0: 0xc099ad0  jal         func_266B40
    ctx->pc = 0x2699D0u;
    SET_GPR_U32(ctx, 31, 0x2699D8u);
    ctx->pc = 0x2699D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2699D0u;
    // 0x2699d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266B40u, 0x2699D0u, 0x2699D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2699D8u;
label_2699d8:
    // 0x2699d8: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x2699d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x2699dc: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x2699dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x2699e0: 0x25cea444  addiu       $t6, $t6, -0x5BBC
    ctx->pc = 0x2699e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943812));
    // 0x2699e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2699e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2699e8: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x2699e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x2699ec: 0x25cd0014  addiu       $t5, $t6, 0x14
    ctx->pc = 0x2699ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x2699f0: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2699f0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A438u));
    // 0x2699f4: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x2699f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x2699f8: 0xc0985aa  jal         func_2616A8
    ctx->pc = 0x2699F8u;
    SET_GPR_U32(ctx, 31, 0x269A00u);
    ctx->pc = 0x2699FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2699F8u;
    // 0x2699fc: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2616A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2616A8u, 0x2699F8u, 0x269A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269A00u;
label_269a00:
    // 0x269a00: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x269a00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x269a04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x269a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269a08: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269a0c: 0xc098d50  jal         func_263540
    ctx->pc = 0x269A0Cu;
    SET_GPR_U32(ctx, 31, 0x269A14u);
    ctx->pc = 0x269A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269A0Cu;
    // 0x269a10: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x269A0Cu, 0x269A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269A14u;
label_269a14:
    // 0x269a14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x269a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269a18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x269a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269a1c: 0xc09a60e  jal         func_269838
    ctx->pc = 0x269A1Cu;
    SET_GPR_U32(ctx, 31, 0x269A24u);
    ctx->pc = 0x269A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269A1Cu;
    // 0x269a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269838u, 0x269A1Cu, 0x269A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269A24u;
label_269a24:
    // 0x269a24: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269a24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269a28: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x269a28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269a2c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x269a2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269a30: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x269a30u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x269a34: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x269a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269a38: 0x3e00008  jr          $ra
    ctx->pc = 0x269A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269A38u;
        // 0x269a3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269A40u;
label_269a40:
    // 0x269a40: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x269a40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269a44: 0xc098682  jal         func_261A08
    ctx->pc = 0x269A44u;
    SET_GPR_U32(ctx, 31, 0x269A4Cu);
    ctx->pc = 0x269A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269A44u;
    // 0x269a48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x269A44u, 0x269A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269A4Cu;
label_269a4c:
    // 0x269a4c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x269a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x269a50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x269a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269a54: 0x24a5a400  addiu       $a1, $a1, -0x5C00
    ctx->pc = 0x269a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943744));
    // 0x269a58: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x269A58u;
    SET_GPR_U32(ctx, 31, 0x269A60u);
    ctx->pc = 0x269A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269A58u;
    // 0x269a5c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x269A58u, 0x269A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269A60u;
label_269a60:
    // 0x269a60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x269A60u;
    {
        const bool branch_taken_0x269a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269A60u;
        // 0x269a64: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269a60) {
            ctx->pc = 0x269A70u;
            goto label_269a70;
        }
    }
    ctx->pc = 0x269A68u;
label_269a68:
    // 0x269a68: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x269a68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269a6c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x269a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_269a70:
    // 0x269a70: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x269a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x269a74: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x269a74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x269a78: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x269a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x269a7c: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x269a7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x269a80: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x269a80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x269a84: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x269A84u;
    SET_GPR_U32(ctx, 31, 0x269A8Cu);
    ctx->pc = 0x269A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269A84u;
    // 0x269a88: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x269A84u, 0x269A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269A8Cu;
label_269a8c:
    // 0x269a8c: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x269A8Cu;
    SET_GPR_U32(ctx, 31, 0x269A94u);
    ctx->pc = 0x269A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269A8Cu;
    // 0x269a90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x269A8Cu, 0x269A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269A94u;
label_269a94:
    // 0x269a94: 0x0  nop
    ctx->pc = 0x269a94u;
    // NOP
    // 0x269a98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x269a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x269a9c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x269a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x269aa0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x269aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x269aa4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x269aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x269aa8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x269aa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269aac: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x269aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x269ab0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x269ab0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269ab4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x269ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x269ab8: 0x8cad0000  lw          $t5, 0x0($a1)
    ctx->pc = 0x269ab8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x269abc: 0xae2d0000  sw          $t5, 0x0($s1)
    ctx->pc = 0x269abcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 13));
    // 0x269ac0: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x269ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x269ac4: 0x8cae000c  lw          $t6, 0xC($a1)
    ctx->pc = 0x269ac4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x269ac8: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x269ac8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x269acc: 0xc098682  jal         func_261A08
    ctx->pc = 0x269ACCu;
    SET_GPR_U32(ctx, 31, 0x269AD4u);
    ctx->pc = 0x269AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269ACCu;
    // 0x269ad0: 0xadee0000  sw          $t6, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261A08u, 0x269ACCu, 0x269AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269AD4u;
label_269ad4:
    // 0x269ad4: 0x26450004  addiu       $a1, $s2, 0x4
    ctx->pc = 0x269ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x269ad8: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x269AD8u;
    SET_GPR_U32(ctx, 31, 0x269AE0u);
    ctx->pc = 0x269ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269AD8u;
    // 0x269adc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x269AD8u, 0x269AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269AE0u;
label_269ae0:
    // 0x269ae0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x269ae0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269ae4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x269ae4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x269ae8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x269ae8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269aec: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x269aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x269af0: 0x3e00008  jr          $ra
    ctx->pc = 0x269AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269AF0u;
        // 0x269af4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269AF8u;
label_269af8:
    // 0x269af8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x269af8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269afc: 0x26450004  addiu       $a1, $s2, 0x4
    ctx->pc = 0x269afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x269b00: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x269B00u;
    SET_GPR_U32(ctx, 31, 0x269B08u);
    ctx->pc = 0x269B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269B00u;
    // 0x269b04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x269B00u, 0x269B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269B08u;
label_269b08:
    // 0x269b08: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x269B08u;
    SET_GPR_U32(ctx, 31, 0x269B10u);
    ctx->pc = 0x269B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269B08u;
    // 0x269b0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x269B08u, 0x269B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269B10u;
}
