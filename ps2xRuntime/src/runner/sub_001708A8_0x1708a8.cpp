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

// Function: sub_001708A8
// Address: 0x1708a8 - 0x170a10
void sub_001708A8_0x1708a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001708A8_0x1708a8");
#endif

    switch (ctx->pc) {
        case 0x1708a8u: goto label_1708a8;
        case 0x1708acu: goto label_1708ac;
        case 0x1708b0u: goto label_1708b0;
        case 0x1708b4u: goto label_1708b4;
        case 0x1708b8u: goto label_1708b8;
        case 0x1708bcu: goto label_1708bc;
        case 0x1708c0u: goto label_1708c0;
        case 0x1708c4u: goto label_1708c4;
        case 0x1708c8u: goto label_1708c8;
        case 0x1708ccu: goto label_1708cc;
        case 0x1708d0u: goto label_1708d0;
        case 0x1708d4u: goto label_1708d4;
        case 0x1708d8u: goto label_1708d8;
        case 0x1708dcu: goto label_1708dc;
        case 0x1708e0u: goto label_1708e0;
        case 0x1708e4u: goto label_1708e4;
        case 0x1708e8u: goto label_1708e8;
        case 0x1708ecu: goto label_1708ec;
        case 0x1708f0u: goto label_1708f0;
        case 0x1708f4u: goto label_1708f4;
        case 0x1708f8u: goto label_1708f8;
        case 0x1708fcu: goto label_1708fc;
        case 0x170900u: goto label_170900;
        case 0x170904u: goto label_170904;
        case 0x170908u: goto label_170908;
        case 0x17090cu: goto label_17090c;
        case 0x170910u: goto label_170910;
        case 0x170914u: goto label_170914;
        case 0x170918u: goto label_170918;
        case 0x17091cu: goto label_17091c;
        case 0x170920u: goto label_170920;
        case 0x170924u: goto label_170924;
        case 0x170928u: goto label_170928;
        case 0x17092cu: goto label_17092c;
        case 0x170930u: goto label_170930;
        case 0x170934u: goto label_170934;
        case 0x170938u: goto label_170938;
        case 0x17093cu: goto label_17093c;
        case 0x170940u: goto label_170940;
        case 0x170944u: goto label_170944;
        case 0x170948u: goto label_170948;
        case 0x17094cu: goto label_17094c;
        case 0x170950u: goto label_170950;
        case 0x170954u: goto label_170954;
        case 0x170958u: goto label_170958;
        case 0x17095cu: goto label_17095c;
        case 0x170960u: goto label_170960;
        case 0x170964u: goto label_170964;
        case 0x170968u: goto label_170968;
        case 0x17096cu: goto label_17096c;
        case 0x170970u: goto label_170970;
        case 0x170974u: goto label_170974;
        case 0x170978u: goto label_170978;
        case 0x17097cu: goto label_17097c;
        case 0x170980u: goto label_170980;
        case 0x170984u: goto label_170984;
        case 0x170988u: goto label_170988;
        case 0x17098cu: goto label_17098c;
        case 0x170990u: goto label_170990;
        case 0x170994u: goto label_170994;
        case 0x170998u: goto label_170998;
        case 0x17099cu: goto label_17099c;
        case 0x1709a0u: goto label_1709a0;
        case 0x1709a4u: goto label_1709a4;
        case 0x1709a8u: goto label_1709a8;
        case 0x1709acu: goto label_1709ac;
        case 0x1709b0u: goto label_1709b0;
        case 0x1709b4u: goto label_1709b4;
        case 0x1709b8u: goto label_1709b8;
        case 0x1709bcu: goto label_1709bc;
        case 0x1709c0u: goto label_1709c0;
        case 0x1709c4u: goto label_1709c4;
        case 0x1709c8u: goto label_1709c8;
        case 0x1709ccu: goto label_1709cc;
        case 0x1709d0u: goto label_1709d0;
        case 0x1709d4u: goto label_1709d4;
        case 0x1709d8u: goto label_1709d8;
        case 0x1709dcu: goto label_1709dc;
        case 0x1709e0u: goto label_1709e0;
        case 0x1709e4u: goto label_1709e4;
        case 0x1709e8u: goto label_1709e8;
        case 0x1709ecu: goto label_1709ec;
        case 0x1709f0u: goto label_1709f0;
        case 0x1709f4u: goto label_1709f4;
        case 0x1709f8u: goto label_1709f8;
        case 0x1709fcu: goto label_1709fc;
        case 0x170a00u: goto label_170a00;
        case 0x170a04u: goto label_170a04;
        case 0x170a08u: goto label_170a08;
        case 0x170a0cu: goto label_170a0c;
        default: break;
    }

    ctx->pc = 0x1708a8u;

label_1708a8:
    // 0x1708a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1708a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1708ac:
    // 0x1708ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1708acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1708b0:
    // 0x1708b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1708b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1708b4:
    // 0x1708b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1708b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1708b8:
    // 0x1708b8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1708b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1708bc:
    // 0x1708bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1708bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1708c0:
    // 0x1708c0: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x1708c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_1708c4:
    // 0x1708c4: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
label_1708c8:
    if (ctx->pc == 0x1708C8u) {
        ctx->pc = 0x1708C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708C4u;
        // 0x1708c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1708CCu;
        goto label_1708cc;
    }
    ctx->pc = 0x1708C4u;
    {
        const bool branch_taken_0x1708c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1708C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708C4u;
        // 0x1708c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1708c4) {
            ctx->pc = 0x170940u;
            goto label_170940;
        }
    }
    ctx->pc = 0x1708CCu;
label_1708cc:
    // 0x1708cc: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1708ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
label_1708d0:
    // 0x1708d0: 0x24910014  addiu       $s1, $a0, 0x14
    ctx->pc = 0x1708d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
label_1708d4:
    // 0x1708d4: 0x25f234e0  addiu       $s2, $t7, 0x34E0
    ctx->pc = 0x1708d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 13536));
label_1708d8:
    // 0x1708d8: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x1708d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1708dc:
    // 0x1708dc: 0xc05c14c  jal         func_170530
label_1708e0:
    if (ctx->pc == 0x1708E0u) {
        ctx->pc = 0x1708E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708DCu;
        // 0x1708e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1708E4u;
        goto label_1708e4;
    }
    ctx->pc = 0x1708DCu;
    SET_GPR_U32(ctx, 31, 0x1708E4u);
    ctx->pc = 0x1708E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1708DCu;
    // 0x1708e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170530u, 0x1708DCu, 0x1708E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1708E4u;
label_1708e4:
    // 0x1708e4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_1708e8:
    if (ctx->pc == 0x1708E8u) {
        ctx->pc = 0x1708E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708E4u;
        // 0x1708e8: 0x260c0  sll         $t4, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1708ECu;
        goto label_1708ec;
    }
    ctx->pc = 0x1708E4u;
    {
        const bool branch_taken_0x1708e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1708E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1708E4u;
        // 0x1708e8: 0x260c0  sll         $t4, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1708e4) {
            ctx->pc = 0x170940u;
            goto label_170940;
        }
    }
    ctx->pc = 0x1708ECu;
label_1708ec:
    // 0x1708ec: 0x1926821  addu        $t5, $t4, $s2
    ctx->pc = 0x1708ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 18)));
label_1708f0:
    // 0x1708f0: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1708f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_1708f4:
    // 0x1708f4: 0xf7043  sra         $t6, $t7, 1
    ctx->pc = 0x1708f4u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 15), 1));
label_1708f8:
    // 0x1708f8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1708f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1708fc:
    // 0x1708fc: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x1708fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_170900:
    // 0x170900: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
label_170904:
    if (ctx->pc == 0x170904u) {
        ctx->pc = 0x170904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170900u;
        // 0x170904: 0x20e7021  addu        $t6, $s0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170908u;
        goto label_170908;
    }
    ctx->pc = 0x170900u;
    {
        const bool branch_taken_0x170900 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x170904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170900u;
        // 0x170904: 0x20e7021  addu        $t6, $s0, $t6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170900) {
            ctx->pc = 0x17095Cu;
            goto label_17095c;
        }
    }
    ctx->pc = 0x170908u;
label_170908:
    // 0x170908: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x170908u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_17090c:
    // 0x17090c: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x17090cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_170910:
    // 0x170910: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x170910u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_170914:
    // 0x170914: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x170914u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_170918:
    // 0x170918: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x170918u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_17091c:
    // 0x17091c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x17091cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_170920:
    // 0x170920: 0x1937821  addu        $t7, $t4, $s3
    ctx->pc = 0x170920u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 19)));
label_170924:
    // 0x170924: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x170924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_170928:
    // 0x170928: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x170928u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_17092c:
    // 0x17092c: 0x1c0f809  jalr        $t6
label_170930:
    if (ctx->pc == 0x170930u) {
        ctx->pc = 0x170930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17092Cu;
        // 0x170930: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170934u;
        goto label_170934;
    }
    ctx->pc = 0x17092Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x170934u);
        ctx->pc = 0x170930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17092Cu;
        // 0x170930: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17092Cu, 0x170934u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x170934u;
label_170934:
    // 0x170934: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x170934u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_170938:
    // 0x170938: 0x15e0ffe8  bnez        $t7, . + 4 + (-0x18 << 2)
label_17093c:
    if (ctx->pc == 0x17093Cu) {
        ctx->pc = 0x170940u;
        goto label_170940;
    }
    ctx->pc = 0x170938u;
    {
        const bool branch_taken_0x170938 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x170938) {
            ctx->pc = 0x1708DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1708dc;
        }
    }
    ctx->pc = 0x170940u;
label_170940:
    // 0x170940: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x170940u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170944:
    // 0x170944: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x170944u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_170948:
    // 0x170948: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x170948u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_17094c:
    // 0x17094c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x17094cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_170950:
    // 0x170950: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x170950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_170954:
    // 0x170954: 0x3e00008  jr          $ra
label_170958:
    if (ctx->pc == 0x170958u) {
        ctx->pc = 0x170958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170954u;
        // 0x170958: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17095Cu;
        goto label_17095c;
    }
    ctx->pc = 0x170954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170954u;
        // 0x170958: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17095Cu;
label_17095c:
    // 0x17095c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_170960:
    if (ctx->pc == 0x170960u) {
        ctx->pc = 0x170960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17095Cu;
        // 0x170960: 0x8dae0000  lw          $t6, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170964u;
        goto label_170964;
    }
    ctx->pc = 0x17095Cu;
    {
        const bool branch_taken_0x17095c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17095Cu;
        // 0x170960: 0x8dae0000  lw          $t6, 0x0($t5) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17095c) {
            ctx->pc = 0x170920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170920;
        }
    }
    ctx->pc = 0x170964u;
label_170964:
    // 0x170964: 0x0  nop
    ctx->pc = 0x170964u;
    // NOP
label_170968:
    // 0x170968: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_17096c:
    // 0x17096c: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x17096cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_170970:
    // 0x170970: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x170970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_170974:
    // 0x170974: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x170974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_170978:
    // 0x170978: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x170978u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_17097c:
    // 0x17097c: 0x8dae000c  lw          $t6, 0xC($t5)
    ctx->pc = 0x17097cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_170980:
    // 0x170980: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x170980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
label_170984:
    // 0x170984: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x170984u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_170988:
    // 0x170988: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x170988u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_17098c:
    // 0x17098c: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
label_170990:
    if (ctx->pc == 0x170990u) {
        ctx->pc = 0x170990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17098Cu;
        // 0x170990: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170994u;
        goto label_170994;
    }
    ctx->pc = 0x17098Cu;
    {
        const bool branch_taken_0x17098c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x170990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17098Cu;
        // 0x170990: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17098c) {
            ctx->pc = 0x170A08u;
            goto label_170a08;
        }
    }
    ctx->pc = 0x170994u;
label_170994:
    // 0x170994: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x170994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_170998:
    // 0x170998: 0x50800018  beql        $a0, $zero, . + 4 + (0x18 << 2)
label_17099c:
    if (ctx->pc == 0x17099Cu) {
        ctx->pc = 0x17099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170998u;
        // 0x17099c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1709A0u;
        goto label_1709a0;
    }
    ctx->pc = 0x170998u;
    {
        const bool branch_taken_0x170998 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x170998) {
            ctx->pc = 0x17099Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x170998u;
            // 0x17099c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1709FCu;
            goto label_1709fc;
        }
    }
    ctx->pc = 0x1709A0u;
label_1709a0:
    // 0x1709a0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1709a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1709a4:
    // 0x1709a4: 0xae0f0018  sw          $t7, 0x18($s0)
    ctx->pc = 0x1709a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 15));
label_1709a8:
    // 0x1709a8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1709a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1709ac:
    // 0x1709ac: 0x8dae0008  lw          $t6, 0x8($t5)
    ctx->pc = 0x1709acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_1709b0:
    // 0x1709b0: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x1709b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
label_1709b4:
    // 0x1709b4: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x1709b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_1709b8:
    // 0x1709b8: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1709b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
label_1709bc:
    // 0x1709bc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_1709c0:
    if (ctx->pc == 0x1709C0u) {
        ctx->pc = 0x1709C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1709BCu;
        // 0x1709c0: 0xae0f0014  sw          $t7, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1709C4u;
        goto label_1709c4;
    }
    ctx->pc = 0x1709BCu;
    {
        const bool branch_taken_0x1709bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1709C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1709BCu;
        // 0x1709c0: 0xae0f0014  sw          $t7, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1709bc) {
            ctx->pc = 0x1709D4u;
            goto label_1709d4;
        }
    }
    ctx->pc = 0x1709C4u;
label_1709c4:
    // 0x1709c4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1709c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1709c8:
    // 0x1709c8: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x1709c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_1709cc:
    // 0x1709cc: 0x1e0f809  jalr        $t7
label_1709d0:
    if (ctx->pc == 0x1709D0u) {
        ctx->pc = 0x1709D4u;
        goto label_1709d4;
    }
    ctx->pc = 0x1709CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1709D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1709CCu, 0x1709D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1709D4u;
label_1709d4:
    // 0x1709d4: 0xc05c22a  jal         func_1708A8
label_1709d8:
    if (ctx->pc == 0x1709D8u) {
        ctx->pc = 0x1709D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1709D4u;
        // 0x1709d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1709DCu;
        goto label_1709dc;
    }
    ctx->pc = 0x1709D4u;
    SET_GPR_U32(ctx, 31, 0x1709DCu);
    ctx->pc = 0x1709D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1709D4u;
    // 0x1709d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1708A8u;
    goto label_1708a8;
    ctx->pc = 0x1709DCu;
label_1709dc:
    // 0x1709dc: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1709dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1709e0:
    // 0x1709e0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1709e4:
    if (ctx->pc == 0x1709E4u) {
        ctx->pc = 0x1709E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1709E0u;
        // 0x1709e4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1709E8u;
        goto label_1709e8;
    }
    ctx->pc = 0x1709E0u;
    {
        const bool branch_taken_0x1709e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1709E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1709E0u;
        // 0x1709e4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1709e0) {
            ctx->pc = 0x1709F8u;
            goto label_1709f8;
        }
    }
    ctx->pc = 0x1709E8u;
label_1709e8:
    // 0x1709e8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1709e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1709ec:
    // 0x1709ec: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x1709ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1709f0:
    // 0x1709f0: 0x1c0f809  jalr        $t6
label_1709f4:
    if (ctx->pc == 0x1709F4u) {
        ctx->pc = 0x1709F8u;
        goto label_1709f8;
    }
    ctx->pc = 0x1709F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1709F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1709F0u, 0x1709F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1709F8u;
label_1709f8:
    // 0x1709f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1709f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1709fc:
    // 0x1709fc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1709fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_170a00:
    // 0x170a00: 0x3e00008  jr          $ra
label_170a04:
    if (ctx->pc == 0x170A04u) {
        ctx->pc = 0x170A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A00u;
        // 0x170a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170A08u;
        goto label_170a08;
    }
    ctx->pc = 0x170A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A00u;
        // 0x170a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170A08u;
label_170a08:
    // 0x170a08: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_170a0c:
    if (ctx->pc == 0x170A0Cu) {
        ctx->pc = 0x170A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A08u;
        // 0x170a0c: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x170A10u;
        goto label_fallthrough_0x170a08;
    }
    ctx->pc = 0x170A08u;
    {
        const bool branch_taken_0x170a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x170A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A08u;
        // 0x170a0c: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170a08) {
            ctx->pc = 0x1709A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1709a0;
        }
    }
label_fallthrough_0x170a08:
    ctx->pc = 0x170A10u;
}
