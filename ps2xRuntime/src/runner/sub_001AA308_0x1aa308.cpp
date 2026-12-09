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

// Function: sub_001AA308
// Address: 0x1aa308 - 0x1ab358
void sub_001AA308_0x1aa308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AA308_0x1aa308");
#endif

    switch (ctx->pc) {
        case 0x1aa360u: goto label_1aa360;
        case 0x1aa364u: goto label_1aa364;
        case 0x1aa390u: goto label_1aa390;
        case 0x1aa52cu: goto label_1aa52c;
        case 0x1aa564u: goto label_1aa564;
        case 0x1aa59cu: goto label_1aa59c;
        case 0x1aa5bcu: goto label_1aa5bc;
        case 0x1aa5c4u: goto label_1aa5c4;
        case 0x1aa68cu: goto label_1aa68c;
        case 0x1aa718u: goto label_1aa718;
        case 0x1aa774u: goto label_1aa774;
        case 0x1aa778u: goto label_1aa778;
        case 0x1aa7a8u: goto label_1aa7a8;
        case 0x1aa7d4u: goto label_1aa7d4;
        case 0x1aa83cu: goto label_1aa83c;
        case 0x1aa840u: goto label_1aa840;
        case 0x1aa84cu: goto label_1aa84c;
        case 0x1aa854u: goto label_1aa854;
        case 0x1aa85cu: goto label_1aa85c;
        case 0x1aa87cu: goto label_1aa87c;
        case 0x1aa89cu: goto label_1aa89c;
        case 0x1aa8bcu: goto label_1aa8bc;
        case 0x1aa904u: goto label_1aa904;
        case 0x1aa920u: goto label_1aa920;
        case 0x1aa924u: goto label_1aa924;
        case 0x1aa944u: goto label_1aa944;
        case 0x1aa964u: goto label_1aa964;
        case 0x1aa984u: goto label_1aa984;
        case 0x1aa98cu: goto label_1aa98c;
        case 0x1aa994u: goto label_1aa994;
        case 0x1aa9a8u: goto label_1aa9a8;
        case 0x1aa9b0u: goto label_1aa9b0;
        case 0x1aaa80u: goto label_1aaa80;
        case 0x1aaa9cu: goto label_1aaa9c;
        case 0x1aaab4u: goto label_1aaab4;
        case 0x1aab20u: goto label_1aab20;
        case 0x1aab38u: goto label_1aab38;
        case 0x1aab60u: goto label_1aab60;
        case 0x1aab74u: goto label_1aab74;
        case 0x1aab90u: goto label_1aab90;
        case 0x1aabecu: goto label_1aabec;
        case 0x1aac3cu: goto label_1aac3c;
        case 0x1aac40u: goto label_1aac40;
        case 0x1aac54u: goto label_1aac54;
        case 0x1aac58u: goto label_1aac58;
        case 0x1aac80u: goto label_1aac80;
        case 0x1aaca0u: goto label_1aaca0;
        case 0x1aaca4u: goto label_1aaca4;
        case 0x1aacbcu: goto label_1aacbc;
        case 0x1aacdcu: goto label_1aacdc;
        case 0x1aad30u: goto label_1aad30;
        case 0x1aad4cu: goto label_1aad4c;
        case 0x1aad6cu: goto label_1aad6c;
        case 0x1aad74u: goto label_1aad74;
        case 0x1aad80u: goto label_1aad80;
        case 0x1aae38u: goto label_1aae38;
        case 0x1aae58u: goto label_1aae58;
        case 0x1aae90u: goto label_1aae90;
        case 0x1aaea8u: goto label_1aaea8;
        case 0x1aaec0u: goto label_1aaec0;
        case 0x1aaf54u: goto label_1aaf54;
        case 0x1aafa4u: goto label_1aafa4;
        case 0x1aafa8u: goto label_1aafa8;
        case 0x1aafb8u: goto label_1aafb8;
        case 0x1aafbcu: goto label_1aafbc;
        case 0x1aafe4u: goto label_1aafe4;
        case 0x1ab004u: goto label_1ab004;
        case 0x1ab008u: goto label_1ab008;
        case 0x1ab058u: goto label_1ab058;
        case 0x1ab0f0u: goto label_1ab0f0;
        case 0x1ab200u: goto label_1ab200;
        case 0x1ab214u: goto label_1ab214;
        case 0x1ab234u: goto label_1ab234;
        case 0x1ab23cu: goto label_1ab23c;
        case 0x1ab248u: goto label_1ab248;
        case 0x1ab300u: goto label_1ab300;
        case 0x1ab320u: goto label_1ab320;
        default: break;
    }

    ctx->pc = 0x1aa308u;

label_1aa308:
    // 0x1aa308: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1aa308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1aa30c: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x1aa30cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1aa310: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x1aa310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x1aa314: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x1aa314u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x1aa318: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x1aa318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x1aa31c: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x1aa31cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x1aa320: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1aa320u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa324: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x1aa324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x1aa328: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1aa328u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa32c: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x1aa32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x1aa330: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1aa330u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa334: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x1aa334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x1aa338: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1aa338u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa33c: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x1aa33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x1aa340: 0xffbf0098  sd          $ra, 0x98($sp)
    ctx->pc = 0x1aa340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 31));
    // 0x1aa344: 0xe7b500a4  swc1        $f21, 0xA4($sp)
    ctx->pc = 0x1aa344u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x1aa348: 0x1080009e  beqz        $a0, . + 4 + (0x9E << 2)
    ctx->pc = 0x1AA348u;
    {
        const bool branch_taken_0x1aa348 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA348u;
        // 0x1aa34c: 0x120b02d  daddu       $s6, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa348) {
            ctx->pc = 0x1AA5C4u;
            goto label_1aa5c4;
        }
    }
    ctx->pc = 0x1AA350u;
    // 0x1aa350: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1aa350u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa354: 0x108f000e  beq         $a0, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1AA354u;
    {
        const bool branch_taken_0x1aa354 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1AA358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA354u;
        // 0x1aa358: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa354) {
            ctx->pc = 0x1AA390u;
            goto label_1aa390;
        }
    }
    ctx->pc = 0x1AA35Cu;
    // 0x1aa35c: 0x0  nop
    ctx->pc = 0x1aa35cu;
    // NOP
label_1aa360:
    // 0x1aa360: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x1aa360u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_1aa364:
    // 0x1aa364: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x1aa364u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1aa368: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x1aa368u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1aa36c: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x1aa36cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1aa370: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x1aa370u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aa374: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x1aa374u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1aa378: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x1aa378u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1aa37c: 0xdfbf0098  ld          $ra, 0x98($sp)
    ctx->pc = 0x1aa37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1aa380: 0xc7b500a4  lwc1        $f21, 0xA4($sp)
    ctx->pc = 0x1aa380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1aa384: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x1aa384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1aa388: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA388u;
        // 0x1aa38c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA390u;
label_1aa390:
    // 0x1aa390: 0xc4f50000  lwc1        $f21, 0x0($a3)
    ctx->pc = 0x1aa390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1aa394: 0x25efba0c  addiu       $t7, $t7, -0x45F4
    ctx->pc = 0x1aa394u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949388));
    // 0x1aa398: 0xc5130000  lwc1        $f19, 0x0($t0)
    ctx->pc = 0x1aa398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x1aa39c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1aa39cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa3a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1aa3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa3a4: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x1aa3a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1aa3a8: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x1aa3a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1aa3ac: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1aa3acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1aa3b0: 0x460c6200  add.s       $f8, $f12, $f12
    ctx->pc = 0x1aa3b0u;
    ctx->f[8] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x1aa3b4: 0x25efba10  addiu       $t7, $t7, -0x45F0
    ctx->pc = 0x1aa3b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949392));
    // 0x1aa3b8: 0x46016101  sub.s       $f4, $f12, $f1
    ctx->pc = 0x1aa3b8u;
    ctx->f[4] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x1aa3bc: 0xc5e90000  lwc1        $f9, 0x0($t7)
    ctx->pc = 0x1aa3bcu;
    { uint32_t bits = FAST_READ32(0x37BA10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x1aa3c0: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x1aa3c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1aa3c4: 0x46159981  sub.s       $f6, $f19, $f21
    ctx->pc = 0x1aa3c4u;
    ctx->f[6] = FPU_SUB_S(ctx->f[19], ctx->f[21]);
    // 0x1aa3c8: 0x94ee001a  lhu         $t6, 0x1A($a3)
    ctx->pc = 0x1aa3c8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 26)));
    // 0x1aa3cc: 0x460c0941  sub.s       $f5, $f1, $f12
    ctx->pc = 0x1aa3ccu;
    ctx->f[5] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x1aa3d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1aa3d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1aa3d4: 0x4603a8c1  sub.s       $f3, $f21, $f3
    ctx->pc = 0x1aa3d4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[21], ctx->f[3]);
    // 0x1aa3d8: 0x25efba14  addiu       $t7, $t7, -0x45EC
    ctx->pc = 0x1aa3d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949396));
    // 0x1aa3dc: 0xc5220000  lwc1        $f2, 0x0($t1)
    ctx->pc = 0x1aa3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1aa3e0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1aa3e0u;
    { uint32_t bits = FAST_READ32(0x37BA14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa3e4: 0x46131081  sub.s       $f2, $f2, $f19
    ctx->pc = 0x1aa3e4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[19]);
    // 0x1aa3e8: 0x94ed001c  lhu         $t5, 0x1C($a3)
    ctx->pc = 0x1aa3e8u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x1aa3ec: 0x46014040  add.s       $f1, $f8, $f1
    ctx->pc = 0x1aa3ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[8], ctx->f[1]);
    // 0x1aa3f0: 0x94ef0018  lhu         $t7, 0x18($a3)
    ctx->pc = 0x1aa3f0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x1aa3f4: 0x46042342  mul.s       $f13, $f4, $f4
    ctx->pc = 0x1aa3f4u;
    ctx->f[13] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x1aa3f8: 0x950c0018  lhu         $t4, 0x18($t0)
    ctx->pc = 0x1aa3f8u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x1aa3fc: 0x460618c0  add.s       $f3, $f3, $f6
    ctx->pc = 0x1aa3fcu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[6]);
    // 0x1aa400: 0x46080001  sub.s       $f0, $f0, $f8
    ctx->pc = 0x1aa400u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[8]);
    // 0x1aa404: 0x460c6442  mul.s       $f17, $f12, $f12
    ctx->pc = 0x1aa404u;
    ctx->f[17] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x1aa408: 0x46052942  mul.s       $f5, $f5, $f5
    ctx->pc = 0x1aa408u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
    // 0x1aa40c: 0x46016b42  mul.s       $f13, $f13, $f1
    ctx->pc = 0x1aa40cu;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[1]);
    // 0x1aa410: 0x46023180  add.s       $f6, $f6, $f2
    ctx->pc = 0x1aa410u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[2]);
    // 0x1aa414: 0x46142102  mul.s       $f4, $f4, $f20
    ctx->pc = 0x1aa414u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[20]);
    // 0x1aa418: 0x46008c42  mul.s       $f17, $f17, $f0
    ctx->pc = 0x1aa418u;
    ctx->f[17] = FPU_MUL_S(ctx->f[17], ctx->f[0]);
    // 0x1aa41c: 0x46142942  mul.s       $f5, $f5, $f20
    ctx->pc = 0x1aa41cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[20]);
    // 0x1aa420: 0x460918c2  mul.s       $f3, $f3, $f9
    ctx->pc = 0x1aa420u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[9]);
    // 0x1aa424: 0x46093042  mul.s       $f1, $f6, $f9
    ctx->pc = 0x1aa424u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[9]);
    // 0x1aa428: 0x46142102  mul.s       $f4, $f4, $f20
    ctx->pc = 0x1aa428u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[20]);
    // 0x1aa42c: 0x4615681a  mula.s      $f13, $f21
    ctx->pc = 0x1aa42cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[13], ctx->f[21]));
    // 0x1aa430: 0x4613881e  madda.s     $f17, $f19
    ctx->pc = 0x1aa430u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[17], ctx->f[19])));
    // 0x1aa434: 0x4603281e  madda.s     $f5, $f3
    ctx->pc = 0x1aa434u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[3])));
    // 0x1aa438: 0x4601201c  madd.s      $f0, $f4, $f1
    ctx->pc = 0x1aa438u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x1aa43c: 0xc4f50004  lwc1        $f21, 0x4($a3)
    ctx->pc = 0x1aa43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1aa440: 0xc5130004  lwc1        $f19, 0x4($t0)
    ctx->pc = 0x1aa440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x1aa444: 0xc4c70004  lwc1        $f7, 0x4($a2)
    ctx->pc = 0x1aa444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1aa448: 0x46159841  sub.s       $f1, $f19, $f21
    ctx->pc = 0x1aa448u;
    ctx->f[1] = FPU_SUB_S(ctx->f[19], ctx->f[21]);
    // 0x1aa44c: 0x4607a9c1  sub.s       $f7, $f21, $f7
    ctx->pc = 0x1aa44cu;
    ctx->f[7] = FPU_SUB_S(ctx->f[21], ctx->f[7]);
    // 0x1aa450: 0xc52c0004  lwc1        $f12, 0x4($t1)
    ctx->pc = 0x1aa450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1aa454: 0xc4cb0008  lwc1        $f11, 0x8($a2)
    ctx->pc = 0x1aa454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x1aa458: 0xc52e0008  lwc1        $f14, 0x8($t1)
    ctx->pc = 0x1aa458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 9), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1aa45c: 0xc4f2000c  lwc1        $f18, 0xC($a3)
    ctx->pc = 0x1aa45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    // 0x1aa460: 0xc4f00010  lwc1        $f16, 0x10($a3)
    ctx->pc = 0x1aa460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x1aa464: 0xc4ef0014  lwc1        $f15, 0x14($a3)
    ctx->pc = 0x1aa464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x1aa468: 0xc50a000c  lwc1        $f10, 0xC($t0)
    ctx->pc = 0x1aa468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x1aa46c: 0xc5080010  lwc1        $f8, 0x10($t0)
    ctx->pc = 0x1aa46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1aa470: 0xc5020014  lwc1        $f2, 0x14($t0)
    ctx->pc = 0x1aa470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1aa474: 0x46136301  sub.s       $f12, $f12, $f19
    ctx->pc = 0x1aa474u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[19]);
    // 0x1aa478: 0x460139c0  add.s       $f7, $f7, $f1
    ctx->pc = 0x1aa478u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[1]);
    // 0x1aa47c: 0xa7ad0004  sh          $t5, 0x4($sp)
    ctx->pc = 0x1aa47cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 13));
    // 0x1aa480: 0xa7ac0006  sh          $t4, 0x6($sp)
    ctx->pc = 0x1aa480u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 12));
    // 0x1aa484: 0x4615681a  mula.s      $f13, $f21
    ctx->pc = 0x1aa484u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[13], ctx->f[21]));
    // 0x1aa488: 0xa7af0000  sh          $t7, 0x0($sp)
    ctx->pc = 0x1aa488u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x1aa48c: 0x4613881e  madda.s     $f17, $f19
    ctx->pc = 0x1aa48cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[17], ctx->f[19])));
    // 0x1aa490: 0xa7ae0002  sh          $t6, 0x2($sp)
    ctx->pc = 0x1aa490u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 14));
    // 0x1aa494: 0x46125281  sub.s       $f10, $f10, $f18
    ctx->pc = 0x1aa494u;
    ctx->f[10] = FPU_SUB_S(ctx->f[10], ctx->f[18]);
    // 0x1aa498: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x1aa498u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x1aa49c: 0xc4f50008  lwc1        $f21, 0x8($a3)
    ctx->pc = 0x1aa49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1aa4a0: 0xc5130008  lwc1        $f19, 0x8($t0)
    ctx->pc = 0x1aa4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x1aa4a4: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1aa4a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1aa4a8: 0x460baac1  sub.s       $f11, $f21, $f11
    ctx->pc = 0x1aa4a8u;
    ctx->f[11] = FPU_SUB_S(ctx->f[21], ctx->f[11]);
    // 0x1aa4ac: 0x950e001a  lhu         $t6, 0x1A($t0)
    ctx->pc = 0x1aa4acu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 26)));
    // 0x1aa4b0: 0x46159801  sub.s       $f0, $f19, $f21
    ctx->pc = 0x1aa4b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[19], ctx->f[21]);
    // 0x1aa4b4: 0x460938c2  mul.s       $f3, $f7, $f9
    ctx->pc = 0x1aa4b4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[7], ctx->f[9]);
    // 0x1aa4b8: 0x46090842  mul.s       $f1, $f1, $f9
    ctx->pc = 0x1aa4b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[9]);
    // 0x1aa4bc: 0x46137381  sub.s       $f14, $f14, $f19
    ctx->pc = 0x1aa4bcu;
    ctx->f[14] = FPU_SUB_S(ctx->f[14], ctx->f[19]);
    // 0x1aa4c0: 0x46005ac0  add.s       $f11, $f11, $f0
    ctx->pc = 0x1aa4c0u;
    ctx->f[11] = FPU_ADD_S(ctx->f[11], ctx->f[0]);
    // 0x1aa4c4: 0x4603281e  madda.s     $f5, $f3
    ctx->pc = 0x1aa4c4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[3])));
    // 0x1aa4c8: 0x4601205c  madd.s      $f1, $f4, $f1
    ctx->pc = 0x1aa4c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x1aa4cc: 0x46104201  sub.s       $f8, $f8, $f16
    ctx->pc = 0x1aa4ccu;
    ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[16]);
    // 0x1aa4d0: 0x460e0000  add.s       $f0, $f0, $f14
    ctx->pc = 0x1aa4d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[14]);
    // 0x1aa4d4: 0x460958c2  mul.s       $f3, $f11, $f9
    ctx->pc = 0x1aa4d4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[11], ctx->f[9]);
    // 0x1aa4d8: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x1aa4d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x1aa4dc: 0x460f1081  sub.s       $f2, $f2, $f15
    ctx->pc = 0x1aa4dcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[15]);
    // 0x1aa4e0: 0x46090042  mul.s       $f1, $f0, $f9
    ctx->pc = 0x1aa4e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[9]);
    // 0x1aa4e4: 0x4615681a  mula.s      $f13, $f21
    ctx->pc = 0x1aa4e4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[13], ctx->f[21]));
    // 0x1aa4e8: 0x46145282  mul.s       $f10, $f10, $f20
    ctx->pc = 0x1aa4e8u;
    ctx->f[10] = FPU_MUL_S(ctx->f[10], ctx->f[20]);
    // 0x1aa4ec: 0x4613881e  madda.s     $f17, $f19
    ctx->pc = 0x1aa4ecu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[17], ctx->f[19])));
    // 0x1aa4f0: 0x4603281e  madda.s     $f5, $f3
    ctx->pc = 0x1aa4f0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[3])));
    // 0x1aa4f4: 0x46144202  mul.s       $f8, $f8, $f20
    ctx->pc = 0x1aa4f4u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[20]);
    // 0x1aa4f8: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x1aa4f8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x1aa4fc: 0x4601211c  madd.s      $f4, $f4, $f1
    ctx->pc = 0x1aa4fcu;
    ctx->f[4] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x1aa500: 0x460a9480  add.s       $f18, $f18, $f10
    ctx->pc = 0x1aa500u;
    ctx->f[18] = FPU_ADD_S(ctx->f[18], ctx->f[10]);
    // 0x1aa504: 0x46088400  add.s       $f16, $f16, $f8
    ctx->pc = 0x1aa504u;
    ctx->f[16] = FPU_ADD_S(ctx->f[16], ctx->f[8]);
    // 0x1aa508: 0x46027bc0  add.s       $f15, $f15, $f2
    ctx->pc = 0x1aa508u;
    ctx->f[15] = FPU_ADD_S(ctx->f[15], ctx->f[2]);
    // 0x1aa50c: 0xe4a40008  swc1        $f4, 0x8($a1)
    ctx->pc = 0x1aa50cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x1aa510: 0xe4b2000c  swc1        $f18, 0xC($a1)
    ctx->pc = 0x1aa510u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x1aa514: 0xe4b00010  swc1        $f16, 0x10($a1)
    ctx->pc = 0x1aa514u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x1aa518: 0xe4af0014  swc1        $f15, 0x14($a1)
    ctx->pc = 0x1aa518u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    // 0x1aa51c: 0xa7ae0008  sh          $t6, 0x8($sp)
    ctx->pc = 0x1aa51cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 14));
    // 0x1aa520: 0x950f001c  lhu         $t7, 0x1C($t0)
    ctx->pc = 0x1aa520u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x1aa524: 0xc06954e  jal         func_1A5538
    ctx->pc = 0x1AA524u;
    SET_GPR_U32(ctx, 31, 0x1AA52Cu);
    ctx->pc = 0x1AA528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA524u;
    // 0x1aa528: 0xa7af000a  sh          $t7, 0xA($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5538u, 0x1AA524u, 0x1AA52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA52Cu;
label_1aa52c:
    // 0x1aa52c: 0x96ab001c  lhu         $t3, 0x1C($s5)
    ctx->pc = 0x1aa52cu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1aa530: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa534: 0x964a001c  lhu         $t2, 0x1C($s2)
    ctx->pc = 0x1aa534u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1aa538: 0x96af0018  lhu         $t7, 0x18($s5)
    ctx->pc = 0x1aa538u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1aa53c: 0x96ae001a  lhu         $t6, 0x1A($s5)
    ctx->pc = 0x1aa53cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 26)));
    // 0x1aa540: 0x964d0018  lhu         $t5, 0x18($s2)
    ctx->pc = 0x1aa540u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1aa544: 0x964c001a  lhu         $t4, 0x1A($s2)
    ctx->pc = 0x1aa544u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 26)));
    // 0x1aa548: 0xa7af0020  sh          $t7, 0x20($sp)
    ctx->pc = 0x1aa548u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 15));
    // 0x1aa54c: 0xa7ae0022  sh          $t6, 0x22($sp)
    ctx->pc = 0x1aa54cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 14));
    // 0x1aa550: 0xa7ab0024  sh          $t3, 0x24($sp)
    ctx->pc = 0x1aa550u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 11));
    // 0x1aa554: 0xa7ad0026  sh          $t5, 0x26($sp)
    ctx->pc = 0x1aa554u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 13));
    // 0x1aa558: 0xa7ac0028  sh          $t4, 0x28($sp)
    ctx->pc = 0x1aa558u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 12));
    // 0x1aa55c: 0xc06954e  jal         func_1A5538
    ctx->pc = 0x1AA55Cu;
    SET_GPR_U32(ctx, 31, 0x1AA564u);
    ctx->pc = 0x1AA560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA55Cu;
    // 0x1aa560: 0xa7aa002a  sh          $t2, 0x2A($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 42), (uint16_t)GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5538u, 0x1AA55Cu, 0x1AA564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA564u;
label_1aa564:
    // 0x1aa564: 0x966b001c  lhu         $t3, 0x1C($s3)
    ctx->pc = 0x1aa564u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x1aa568: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aa568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa56c: 0x96ca001c  lhu         $t2, 0x1C($s6)
    ctx->pc = 0x1aa56cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 28)));
    // 0x1aa570: 0x966f0018  lhu         $t7, 0x18($s3)
    ctx->pc = 0x1aa570u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1aa574: 0x966e001a  lhu         $t6, 0x1A($s3)
    ctx->pc = 0x1aa574u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 26)));
    // 0x1aa578: 0x96cd0018  lhu         $t5, 0x18($s6)
    ctx->pc = 0x1aa578u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x1aa57c: 0x96cc001a  lhu         $t4, 0x1A($s6)
    ctx->pc = 0x1aa57cu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 26)));
    // 0x1aa580: 0xa7af0040  sh          $t7, 0x40($sp)
    ctx->pc = 0x1aa580u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 15));
    // 0x1aa584: 0xa7ae0042  sh          $t6, 0x42($sp)
    ctx->pc = 0x1aa584u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 14));
    // 0x1aa588: 0xa7ab0044  sh          $t3, 0x44($sp)
    ctx->pc = 0x1aa588u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 11));
    // 0x1aa58c: 0xa7ad0046  sh          $t5, 0x46($sp)
    ctx->pc = 0x1aa58cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 70), (uint16_t)GPR_U32(ctx, 13));
    // 0x1aa590: 0xa7ac0048  sh          $t4, 0x48($sp)
    ctx->pc = 0x1aa590u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 72), (uint16_t)GPR_U32(ctx, 12));
    // 0x1aa594: 0xc06954e  jal         func_1A5538
    ctx->pc = 0x1AA594u;
    SET_GPR_U32(ctx, 31, 0x1AA59Cu);
    ctx->pc = 0x1AA598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA594u;
    // 0x1aa598: 0xa7aa004a  sh          $t2, 0x4A($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 74), (uint16_t)GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5538u, 0x1AA594u, 0x1AA59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA59Cu;
label_1aa59c:
    // 0x1aa59c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1aa59cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1aa5a0: 0x2689001c  addiu       $t1, $s4, 0x1C
    ctx->pc = 0x1aa5a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
    // 0x1aa5a4: 0x26870018  addiu       $a3, $s4, 0x18
    ctx->pc = 0x1aa5a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    // 0x1aa5a8: 0x2688001a  addiu       $t0, $s4, 0x1A
    ctx->pc = 0x1aa5a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 26));
    // 0x1aa5ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aa5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa5b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1aa5b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa5b4: 0xc06a862  jal         func_1AA188
    ctx->pc = 0x1AA5B4u;
    SET_GPR_U32(ctx, 31, 0x1AA5BCu);
    ctx->pc = 0x1AA5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA5B4u;
    // 0x1aa5b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA188u, 0x1AA5B4u, 0x1AA5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA5BCu;
label_1aa5bc:
    // 0x1aa5bc: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x1AA5BCu;
    {
        const bool branch_taken_0x1aa5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5BCu;
        // 0x1aa5c0: 0xdfb00060  ld          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa5bc) {
            ctx->pc = 0x1AA364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa364;
        }
    }
    ctx->pc = 0x1AA5C4u;
label_1aa5c4:
    // 0x1aa5c4: 0xc4e60000  lwc1        $f6, 0x0($a3)
    ctx->pc = 0x1aa5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1aa5c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1aa5c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa5cc: 0xc4e70004  lwc1        $f7, 0x4($a3)
    ctx->pc = 0x1aa5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1aa5d0: 0xc4e80008  lwc1        $f8, 0x8($a3)
    ctx->pc = 0x1aa5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1aa5d4: 0xc4e9000c  lwc1        $f9, 0xC($a3)
    ctx->pc = 0x1aa5d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x1aa5d8: 0xc4ea0010  lwc1        $f10, 0x10($a3)
    ctx->pc = 0x1aa5d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x1aa5dc: 0xc4eb0014  lwc1        $f11, 0x14($a3)
    ctx->pc = 0x1aa5dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x1aa5e0: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x1aa5e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa5e4: 0xc5010004  lwc1        $f1, 0x4($t0)
    ctx->pc = 0x1aa5e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa5e8: 0xc5020008  lwc1        $f2, 0x8($t0)
    ctx->pc = 0x1aa5e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1aa5ec: 0xc503000c  lwc1        $f3, 0xC($t0)
    ctx->pc = 0x1aa5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1aa5f0: 0xc5040010  lwc1        $f4, 0x10($t0)
    ctx->pc = 0x1aa5f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1aa5f4: 0xc5050014  lwc1        $f5, 0x14($t0)
    ctx->pc = 0x1aa5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1aa5f8: 0x46060001  sub.s       $f0, $f0, $f6
    ctx->pc = 0x1aa5f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[6]);
    // 0x1aa5fc: 0x94ef0018  lhu         $t7, 0x18($a3)
    ctx->pc = 0x1aa5fcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x1aa600: 0x46070841  sub.s       $f1, $f1, $f7
    ctx->pc = 0x1aa600u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[7]);
    // 0x1aa604: 0x94ee001a  lhu         $t6, 0x1A($a3)
    ctx->pc = 0x1aa604u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 26)));
    // 0x1aa608: 0x46081081  sub.s       $f2, $f2, $f8
    ctx->pc = 0x1aa608u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[8]);
    // 0x1aa60c: 0x950d0018  lhu         $t5, 0x18($t0)
    ctx->pc = 0x1aa60cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x1aa610: 0x460918c1  sub.s       $f3, $f3, $f9
    ctx->pc = 0x1aa610u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[9]);
    // 0x1aa614: 0x94eb001c  lhu         $t3, 0x1C($a3)
    ctx->pc = 0x1aa614u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x1aa618: 0x460a2101  sub.s       $f4, $f4, $f10
    ctx->pc = 0x1aa618u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[10]);
    // 0x1aa61c: 0x950a001c  lhu         $t2, 0x1C($t0)
    ctx->pc = 0x1aa61cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 28)));
    // 0x1aa620: 0x460b2941  sub.s       $f5, $f5, $f11
    ctx->pc = 0x1aa620u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[11]);
    // 0x1aa624: 0x950c001a  lhu         $t4, 0x1A($t0)
    ctx->pc = 0x1aa624u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 26)));
    // 0x1aa628: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x1aa628u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1aa62c: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x1aa62cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x1aa630: 0xa7af0000  sh          $t7, 0x0($sp)
    ctx->pc = 0x1aa630u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x1aa634: 0x460c1082  mul.s       $f2, $f2, $f12
    ctx->pc = 0x1aa634u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x1aa638: 0xa7ae0002  sh          $t6, 0x2($sp)
    ctx->pc = 0x1aa638u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 14));
    // 0x1aa63c: 0x460c18c2  mul.s       $f3, $f3, $f12
    ctx->pc = 0x1aa63cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[12]);
    // 0x1aa640: 0xa7ad0006  sh          $t5, 0x6($sp)
    ctx->pc = 0x1aa640u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x1aa644: 0x460c2102  mul.s       $f4, $f4, $f12
    ctx->pc = 0x1aa644u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[12]);
    // 0x1aa648: 0xa7ab0004  sh          $t3, 0x4($sp)
    ctx->pc = 0x1aa648u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 11));
    // 0x1aa64c: 0x460c2942  mul.s       $f5, $f5, $f12
    ctx->pc = 0x1aa64cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[12]);
    // 0x1aa650: 0xa7ac0008  sh          $t4, 0x8($sp)
    ctx->pc = 0x1aa650u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 12));
    // 0x1aa654: 0x46003180  add.s       $f6, $f6, $f0
    ctx->pc = 0x1aa654u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[0]);
    // 0x1aa658: 0xa7aa000a  sh          $t2, 0xA($sp)
    ctx->pc = 0x1aa658u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 10));
    // 0x1aa65c: 0x460139c0  add.s       $f7, $f7, $f1
    ctx->pc = 0x1aa65cu;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[1]);
    // 0x1aa660: 0x46024200  add.s       $f8, $f8, $f2
    ctx->pc = 0x1aa660u;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[2]);
    // 0x1aa664: 0x46034a40  add.s       $f9, $f9, $f3
    ctx->pc = 0x1aa664u;
    ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[3]);
    // 0x1aa668: 0x46045280  add.s       $f10, $f10, $f4
    ctx->pc = 0x1aa668u;
    ctx->f[10] = FPU_ADD_S(ctx->f[10], ctx->f[4]);
    // 0x1aa66c: 0x46055ac0  add.s       $f11, $f11, $f5
    ctx->pc = 0x1aa66cu;
    ctx->f[11] = FPU_ADD_S(ctx->f[11], ctx->f[5]);
    // 0x1aa670: 0xe4a60000  swc1        $f6, 0x0($a1)
    ctx->pc = 0x1aa670u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1aa674: 0xe4a70004  swc1        $f7, 0x4($a1)
    ctx->pc = 0x1aa674u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x1aa678: 0xe4a80008  swc1        $f8, 0x8($a1)
    ctx->pc = 0x1aa678u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x1aa67c: 0xe4a9000c  swc1        $f9, 0xC($a1)
    ctx->pc = 0x1aa67cu;
    { float f = ctx->f[9]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x1aa680: 0xe4aa0010  swc1        $f10, 0x10($a1)
    ctx->pc = 0x1aa680u;
    { float f = ctx->f[10]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x1aa684: 0xc06954e  jal         func_1A5538
    ctx->pc = 0x1AA684u;
    SET_GPR_U32(ctx, 31, 0x1AA68Cu);
    ctx->pc = 0x1AA688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA684u;
    // 0x1aa688: 0xe4ab0014  swc1        $f11, 0x14($a1) (Delay Slot)
    { float f = ctx->f[11]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5538u, 0x1AA684u, 0x1AA68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA68Cu;
label_1aa68c:
    // 0x1aa68c: 0x87af000c  lh          $t7, 0xC($sp)
    ctx->pc = 0x1aa68cu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1aa690: 0x87ae000e  lh          $t6, 0xE($sp)
    ctx->pc = 0x1aa690u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x1aa694: 0x448f1800  mtc1        $t7, $f3
    ctx->pc = 0x1aa694u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1aa698: 0x87ad0010  lh          $t5, 0x10($sp)
    ctx->pc = 0x1aa698u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aa69c: 0x97af0000  lhu         $t7, 0x0($sp)
    ctx->pc = 0x1aa69cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aa6a0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1aa6a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1aa6a4: 0x448e2800  mtc1        $t6, $f5
    ctx->pc = 0x1aa6a4u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1aa6a8: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1aa6a8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aa6ac: 0x448d2000  mtc1        $t5, $f4
    ctx->pc = 0x1aa6acu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1aa6b0: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x1aa6b0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x1aa6b4: 0x97ae0002  lhu         $t6, 0x2($sp)
    ctx->pc = 0x1aa6b4u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1aa6b8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1aa6b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1aa6bc: 0x97ad0004  lhu         $t5, 0x4($sp)
    ctx->pc = 0x1aa6bcu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1aa6c0: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x1aa6c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x1aa6c4: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x1aa6c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1aa6c8: 0x448e1000  mtc1        $t6, $f2
    ctx->pc = 0x1aa6c8u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1aa6cc: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x1aa6ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x1aa6d0: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1aa6d0u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa6d4: 0x4605a142  mul.s       $f5, $f20, $f5
    ctx->pc = 0x1aa6d4u;
    ctx->f[5] = FPU_MUL_S(ctx->f[20], ctx->f[5]);
    // 0x1aa6d8: 0x4604a102  mul.s       $f4, $f20, $f4
    ctx->pc = 0x1aa6d8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
    // 0x1aa6dc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1aa6dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1aa6e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aa6e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aa6e4: 0x460008e4  .word       0x460008E4                   # cvt.w.s     $f3, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aa6e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1aa6e8: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x1aa6e8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x1aa6ec: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x1aa6ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x1aa6f0: 0x440f1800  mfc1        $t7, $f3
    ctx->pc = 0x1aa6f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1aa6f4: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aa6f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1aa6f8: 0xa68f0018  sh          $t7, 0x18($s4)
    ctx->pc = 0x1aa6f8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 24), (uint16_t)GPR_U32(ctx, 15));
    // 0x1aa6fc: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aa6fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1aa700: 0x440e0800  mfc1        $t6, $f1
    ctx->pc = 0x1aa700u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1aa704: 0x440d1800  mfc1        $t5, $f3
    ctx->pc = 0x1aa704u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1aa708: 0xa68e001a  sh          $t6, 0x1A($s4)
    ctx->pc = 0x1aa708u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 26), (uint16_t)GPR_U32(ctx, 14));
    // 0x1aa70c: 0x1000ff14  b           . + 4 + (-0xEC << 2)
    ctx->pc = 0x1AA70Cu;
    {
        const bool branch_taken_0x1aa70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA70Cu;
        // 0x1aa710: 0xa68d001c  sh          $t5, 0x1C($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 28), (uint16_t)GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa70c) {
            ctx->pc = 0x1AA360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa360;
        }
    }
    ctx->pc = 0x1AA714u;
    // 0x1aa714: 0x0  nop
    ctx->pc = 0x1aa714u;
    // NOP
label_1aa718:
    // 0x1aa718: 0x340cbbe0  ori         $t4, $zero, 0xBBE0
    ctx->pc = 0x1aa718u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48096);
    // 0x1aa71c: 0x340dbb90  ori         $t5, $zero, 0xBB90
    ctx->pc = 0x1aa71cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48016);
    // 0x1aa720: 0x3ace823  subu        $sp, $sp, $t4
    ctx->pc = 0x1aa720u;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 12)));
    // 0x1aa724: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x1aa724u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
    // 0x1aa728: 0xfdb10008  sd          $s1, 0x8($t5)
    ctx->pc = 0x1aa728u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 8), GPR_U64(ctx, 17));
    // 0x1aa72c: 0xfdb30018  sd          $s3, 0x18($t5)
    ctx->pc = 0x1aa72cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 24), GPR_U64(ctx, 19));
    // 0x1aa730: 0xfdb50028  sd          $s5, 0x28($t5)
    ctx->pc = 0x1aa730u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 40), GPR_U64(ctx, 21));
    // 0x1aa734: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1aa734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa738: 0xfdb70038  sd          $s7, 0x38($t5)
    ctx->pc = 0x1aa738u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 56), GPR_U64(ctx, 23));
    // 0x1aa73c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1aa73cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa740: 0xfdb00000  sd          $s0, 0x0($t5)
    ctx->pc = 0x1aa740u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 16));
    // 0x1aa744: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1aa744u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa748: 0xfdb20010  sd          $s2, 0x10($t5)
    ctx->pc = 0x1aa748u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 16), GPR_U64(ctx, 18));
    // 0x1aa74c: 0xfdb40020  sd          $s4, 0x20($t5)
    ctx->pc = 0x1aa74cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 32), GPR_U64(ctx, 20));
    // 0x1aa750: 0xfdb60030  sd          $s6, 0x30($t5)
    ctx->pc = 0x1aa750u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 48), GPR_U64(ctx, 22));
    // 0x1aa754: 0xfdbf0040  sd          $ra, 0x40($t5)
    ctx->pc = 0x1aa754u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 64), GPR_U64(ctx, 31));
    // 0x1aa758: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x1aa758u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1aa75c: 0x95cf0000  lhu         $t7, 0x0($t6)
    ctx->pc = 0x1aa75cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1aa760: 0x31ef0100  andi        $t7, $t7, 0x100
    ctx->pc = 0x1aa760u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)256);
    // 0x1aa764: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1AA764u;
    {
        const bool branch_taken_0x1aa764 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA764u;
        // 0x1aa768: 0xc0b82d  daddu       $s7, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa764) {
            ctx->pc = 0x1AA7A8u;
            goto label_1aa7a8;
        }
    }
    ctx->pc = 0x1AA76Cu;
    // 0x1aa76c: 0xc06a776  jal         func_1A9DD8
    ctx->pc = 0x1AA76Cu;
    SET_GPR_U32(ctx, 31, 0x1AA774u);
    ctx->pc = 0x1A9DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9DD8u, 0x1AA76Cu, 0x1AA774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA774u;
label_1aa774:
    // 0x1aa774: 0x340cbbe0  ori         $t4, $zero, 0xBBE0
    ctx->pc = 0x1aa774u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48096);
label_1aa778:
    // 0x1aa778: 0x19d6821  addu        $t5, $t4, $sp
    ctx->pc = 0x1aa778u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
    // 0x1aa77c: 0xddb0ffb0  ld          $s0, -0x50($t5)
    ctx->pc = 0x1aa77cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 13), 4294967216)));
    // 0x1aa780: 0xddb1ffb8  ld          $s1, -0x48($t5)
    ctx->pc = 0x1aa780u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 13), 4294967224)));
    // 0x1aa784: 0xddb2ffc0  ld          $s2, -0x40($t5)
    ctx->pc = 0x1aa784u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 13), 4294967232)));
    // 0x1aa788: 0xddb3ffc8  ld          $s3, -0x38($t5)
    ctx->pc = 0x1aa788u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 13), 4294967240)));
    // 0x1aa78c: 0xddb4ffd0  ld          $s4, -0x30($t5)
    ctx->pc = 0x1aa78cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 13), 4294967248)));
    // 0x1aa790: 0xddb5ffd8  ld          $s5, -0x28($t5)
    ctx->pc = 0x1aa790u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 13), 4294967256)));
    // 0x1aa794: 0xddb6ffe0  ld          $s6, -0x20($t5)
    ctx->pc = 0x1aa794u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 13), 4294967264)));
    // 0x1aa798: 0xddb7ffe8  ld          $s7, -0x18($t5)
    ctx->pc = 0x1aa798u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 13), 4294967272)));
    // 0x1aa79c: 0xddbffff0  ld          $ra, -0x10($t5)
    ctx->pc = 0x1aa79cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 13), 4294967280)));
    // 0x1aa7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7A0u;
        // 0x1aa7a4: 0x3ace821  addu        $sp, $sp, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA7A8u;
label_1aa7a8:
    // 0x1aa7a8: 0x340fbb80  ori         $t7, $zero, 0xBB80
    ctx->pc = 0x1aa7a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
    // 0x1aa7ac: 0x340ebb84  ori         $t6, $zero, 0xBB84
    ctx->pc = 0x1aa7acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48004);
    // 0x1aa7b0: 0x3af8021  addu        $s0, $sp, $t7
    ctx->pc = 0x1aa7b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x1aa7b4: 0x3ae9021  addu        $s2, $sp, $t6
    ctx->pc = 0x1aa7b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 14)));
    // 0x1aa7b8: 0x340fbb88  ori         $t7, $zero, 0xBB88
    ctx->pc = 0x1aa7b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48008);
    // 0x1aa7bc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1aa7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa7c0: 0x3afa021  addu        $s4, $sp, $t7
    ctx->pc = 0x1aa7c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x1aa7c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1aa7c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa7c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1aa7c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa7cc: 0xc06a7ea  jal         func_1A9FA8
    ctx->pc = 0x1AA7CCu;
    SET_GPR_U32(ctx, 31, 0x1AA7D4u);
    ctx->pc = 0x1AA7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA7CCu;
    // 0x1aa7d0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9FA8u, 0x1AA7CCu, 0x1AA7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA7D4u;
label_1aa7d4:
    // 0x1aa7d4: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1AA7D4u;
    {
        const bool branch_taken_0x1aa7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7D4u;
        // 0x1aa7d8: 0x340fbb80  ori         $t7, $zero, 0xBB80 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa7d4) {
            ctx->pc = 0x1AA880u;
            goto label_1aa880;
        }
    }
    ctx->pc = 0x1AA7DCu;
    // 0x1aa7dc: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x1aa7dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1aa7e0: 0x8dae000c  lw          $t6, 0xC($t5)
    ctx->pc = 0x1aa7e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1aa7e4: 0xe5f02  srl         $t3, $t6, 28
    ctx->pc = 0x1aa7e4u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 14), 28));
    // 0x1aa7e8: 0x2d6f0002  sltiu       $t7, $t3, 0x2
    ctx->pc = 0x1aa7e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1aa7ec: 0x11e00070  beqz        $t7, . + 4 + (0x70 << 2)
    ctx->pc = 0x1AA7ECu;
    {
        const bool branch_taken_0x1aa7ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA7ECu;
        // 0x1aa7f0: 0x1a0502d  daddu       $t2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa7ec) {
            ctx->pc = 0x1AA9B0u;
            goto label_1aa9b0;
        }
    }
    ctx->pc = 0x1AA7F4u;
    // 0x1aa7f4: 0xc62c001c  lwc1        $f12, 0x1C($s1)
    ctx->pc = 0x1aa7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1aa7f8: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aa7f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1aa7fc: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1aa7fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1aa800: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x1aa800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x1aa804: 0x25cc0001  addiu       $t4, $t6, 0x1
    ctx->pc = 0x1aa804u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1aa808: 0xae4c0000  sw          $t4, 0x0($s2)
    ctx->pc = 0x1aa808u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 12));
    // 0x1aa80c: 0x95af0004  lhu         $t7, 0x4($t5)
    ctx->pc = 0x1aa80cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1aa810: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x1aa810u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1aa814: 0x11e0005d  beqz        $t7, . + 4 + (0x5D << 2)
    ctx->pc = 0x1AA814u;
    {
        const bool branch_taken_0x1aa814 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA814u;
        // 0x1aa818: 0x44800800  mtc1        $zero, $f1 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa814) {
            ctx->pc = 0x1AA98Cu;
            goto label_1aa98c;
        }
    }
    ctx->pc = 0x1AA81Cu;
    // 0x1aa81c: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1aa81cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa820: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aa820u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aa824: 0x46006081  sub.s       $f2, $f12, $f0
    ctx->pc = 0x1aa824u;
    ctx->f[2] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x1aa828: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x1aa828u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aa82c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x1AA82Cu;
    {
        const bool branch_taken_0x1aa82c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AA830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA82Cu;
        // 0x1aa830: 0xe6820000  swc1        $f2, 0x0($s4) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa82c) {
            ctx->pc = 0x1AA85Cu;
            goto label_1aa85c;
        }
    }
    ctx->pc = 0x1AA834u;
    // 0x1aa834: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1AA834u;
    SET_GPR_U32(ctx, 31, 0x1AA83Cu);
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1AA834u, 0x1AA83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA83Cu;
label_1aa83c:
    // 0x1aa83c: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x1aa83cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_1aa840:
    // 0x1aa840: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1aa840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa844: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aa844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa848: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1aa848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1aa84c:
    // 0x1aa84c: 0xc06a63a  jal         func_1A98E8
    ctx->pc = 0x1AA84Cu;
    SET_GPR_U32(ctx, 31, 0x1AA854u);
    ctx->pc = 0x1A98E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98E8u, 0x1AA84Cu, 0x1AA854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA854u;
label_1aa854:
    // 0x1aa854: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x1AA854u;
    {
        const bool branch_taken_0x1aa854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA854u;
        // 0x1aa858: 0x340cbbe0  ori         $t4, $zero, 0xBBE0 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa854) {
            ctx->pc = 0x1AA778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa778;
        }
    }
    ctx->pc = 0x1AA85Cu;
label_1aa85c:
    // 0x1aa85c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1aa85cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1aa860: 0x25efba18  addiu       $t7, $t7, -0x45E8
    ctx->pc = 0x1aa860u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949400));
    // 0x1aa864: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1aa864u;
    { uint32_t bits = FAST_READ32(0x37BA18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aa868: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x1aa868u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aa86c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA86Cu;
    {
        const bool branch_taken_0x1aa86c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AA870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA86Cu;
        // 0x1aa870: 0x340fbb80  ori         $t7, $zero, 0xBB80 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa86c) {
            ctx->pc = 0x1AA880u;
            goto label_1aa880;
        }
    }
    ctx->pc = 0x1AA874u;
    // 0x1aa874: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1AA874u;
    {
        const bool branch_taken_0x1aa874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA874u;
        // 0x1aa878: 0xae2c0018  sw          $t4, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa874) {
            ctx->pc = 0x1AA840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa840;
        }
    }
    ctx->pc = 0x1AA87Cu;
label_1aa87c:
    // 0x1aa87c: 0x340fbb80  ori         $t7, $zero, 0xBB80
    ctx->pc = 0x1aa87cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
label_1aa880:
    // 0x1aa880: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1aa880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa884: 0x3af8021  addu        $s0, $sp, $t7
    ctx->pc = 0x1aa884u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x1aa888: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aa888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa88c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1aa88cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1aa890: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1aa890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa894: 0xc06a63a  jal         func_1A98E8
    ctx->pc = 0x1AA894u;
    SET_GPR_U32(ctx, 31, 0x1AA89Cu);
    ctx->pc = 0x1AA898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA894u;
    // 0x1aa898: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98E8u, 0x1AA894u, 0x1AA89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA89Cu;
label_1aa89c:
    // 0x1aa89c: 0x340fbb84  ori         $t7, $zero, 0xBB84
    ctx->pc = 0x1aa89cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48004);
    // 0x1aa8a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1aa8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa8a4: 0x3af7021  addu        $t6, $sp, $t7
    ctx->pc = 0x1aa8a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x1aa8a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aa8a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa8ac: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1aa8acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1aa8b0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1aa8b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa8b4: 0xc06a63a  jal         func_1A98E8
    ctx->pc = 0x1AA8B4u;
    SET_GPR_U32(ctx, 31, 0x1AA8BCu);
    ctx->pc = 0x1AA8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA8B4u;
    // 0x1aa8b8: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98E8u, 0x1AA8B4u, 0x1AA8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA8BCu;
label_1aa8bc:
    // 0x1aa8bc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1aa8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aa8c0: 0x16af0018  bne         $s5, $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AA8C0u;
    {
        const bool branch_taken_0x1aa8c0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AA8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA8C0u;
        // 0x1aa8c4: 0x8e2d0000  lw          $t5, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa8c0) {
            ctx->pc = 0x1AA924u;
            goto label_1aa924;
        }
    }
    ctx->pc = 0x1AA8C8u;
    // 0x1aa8c8: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1aa8c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1aa8cc: 0x1a00002d  blez        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1AA8CCu;
    {
        const bool branch_taken_0x1aa8cc = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x1aa8cc) {
            ctx->pc = 0x1AA984u;
            goto label_1aa984;
        }
    }
    ctx->pc = 0x1AA8D4u;
    // 0x1aa8d4: 0x95af0004  lhu         $t7, 0x4($t5)
    ctx->pc = 0x1aa8d4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1aa8d8: 0x25effffd  addiu       $t7, $t7, -0x3
    ctx->pc = 0x1aa8d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967293));
    // 0x1aa8dc: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1aa8dcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1aa8e0: 0x55e00010  bnel        $t7, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1AA8E0u;
    {
        const bool branch_taken_0x1aa8e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa8e0) {
            ctx->pc = 0x1AA8E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA8E0u;
            // 0x1aa8e4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA924u;
            goto label_1aa924;
        }
    }
    ctx->pc = 0x1AA8E8u;
    // 0x1aa8e8: 0x260fffff  addiu       $t7, $s0, -0x1
    ctx->pc = 0x1aa8e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1aa8ec: 0x27b63e80  addiu       $s6, $sp, 0x3E80
    ctx->pc = 0x1aa8ecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16000));
    // 0x1aa8f0: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x1aa8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
    // 0x1aa8f4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1aa8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa8f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aa8f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa8fc: 0xc06a63a  jal         func_1A98E8
    ctx->pc = 0x1AA8FCu;
    SET_GPR_U32(ctx, 31, 0x1AA904u);
    ctx->pc = 0x1AA900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA8FCu;
    // 0x1aa900: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98E8u, 0x1AA8FCu, 0x1AA904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA904u;
label_1aa904:
    // 0x1aa904: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x1aa904u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1aa908: 0x27b47d00  addiu       $s4, $sp, 0x7D00
    ctx->pc = 0x1aa908u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32000));
    // 0x1aa90c: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x1aa90cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
    // 0x1aa910: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1aa910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa914: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1aa914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa918: 0xc06a63a  jal         func_1A98E8
    ctx->pc = 0x1AA918u;
    SET_GPR_U32(ctx, 31, 0x1AA920u);
    ctx->pc = 0x1AA91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA918u;
    // 0x1aa91c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A98E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A98E8u, 0x1AA918u, 0x1AA920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA920u;
label_1aa920:
    // 0x1aa920: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x1aa920u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1aa924:
    // 0x1aa924: 0x95af0002  lhu         $t7, 0x2($t5)
    ctx->pc = 0x1aa924u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x1aa928: 0x11e0ff92  beqz        $t7, . + 4 + (-0x6E << 2)
    ctx->pc = 0x1AA928u;
    {
        const bool branch_taken_0x1aa928 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA928u;
        // 0x1aa92c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa928) {
            ctx->pc = 0x1AA774u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa774;
        }
    }
    ctx->pc = 0x1AA930u;
    // 0x1aa930: 0x340fbb88  ori         $t7, $zero, 0xBB88
    ctx->pc = 0x1aa930u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48008);
    // 0x1aa934: 0x27b63e80  addiu       $s6, $sp, 0x3E80
    ctx->pc = 0x1aa934u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16000));
    // 0x1aa938: 0x3af9021  addu        $s2, $sp, $t7
    ctx->pc = 0x1aa938u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x1aa93c: 0x27b47d00  addiu       $s4, $sp, 0x7D00
    ctx->pc = 0x1aa93cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32000));
    // 0x1aa940: 0x107940  sll         $t7, $s0, 5
    ctx->pc = 0x1aa940u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
label_1aa944:
    // 0x1aa944: 0xc64c0000  lwc1        $f12, 0x0($s2)
    ctx->pc = 0x1aa944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1aa948: 0x26f2821  addu        $a1, $s3, $t7
    ctx->pc = 0x1aa948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1aa94c: 0x28f4821  addu        $t1, $s4, $t7
    ctx->pc = 0x1aa94cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x1aa950: 0x2cf3021  addu        $a2, $s6, $t7
    ctx->pc = 0x1aa950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1aa954: 0x3af4021  addu        $t0, $sp, $t7
    ctx->pc = 0x1aa954u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x1aa958: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1aa958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa95c: 0xc06a8c2  jal         func_1AA308
    ctx->pc = 0x1AA95Cu;
    SET_GPR_U32(ctx, 31, 0x1AA964u);
    ctx->pc = 0x1AA960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA95Cu;
    // 0x1aa960: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA308u;
    goto label_1aa308;
    ctx->pc = 0x1AA964u;
label_1aa964:
    // 0x1aa964: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1aa964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aa968: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1aa968u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1aa96c: 0x95cf0002  lhu         $t7, 0x2($t6)
    ctx->pc = 0x1aa96cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1aa970: 0x20f782a  slt         $t7, $s0, $t7
    ctx->pc = 0x1aa970u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1aa974: 0x15e0fff3  bnez        $t7, . + 4 + (-0xD << 2)
    ctx->pc = 0x1AA974u;
    {
        const bool branch_taken_0x1aa974 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA974u;
        // 0x1aa978: 0x107940  sll         $t7, $s0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa974) {
            ctx->pc = 0x1AA944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa944;
        }
    }
    ctx->pc = 0x1AA97Cu;
    // 0x1aa97c: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x1AA97Cu;
    {
        const bool branch_taken_0x1aa97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA97Cu;
        // 0x1aa980: 0x340cbbe0  ori         $t4, $zero, 0xBBE0 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa97c) {
            ctx->pc = 0x1AA778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa778;
        }
    }
    ctx->pc = 0x1AA984u;
label_1aa984:
    // 0x1aa984: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1AA984u;
    {
        const bool branch_taken_0x1aa984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA984u;
        // 0x1aa988: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa984) {
            ctx->pc = 0x1AA924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa924;
        }
    }
    ctx->pc = 0x1AA98Cu;
label_1aa98c:
    // 0x1aa98c: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1AA98Cu;
    SET_GPR_U32(ctx, 31, 0x1AA994u);
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1AA98Cu, 0x1AA994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA994u;
label_1aa994:
    // 0x1aa994: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x1aa994u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x1aa998: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1aa998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa99c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aa99cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa9a0: 0xc06a0ce  jal         func_1A8338
    ctx->pc = 0x1AA9A0u;
    SET_GPR_U32(ctx, 31, 0x1AA9A8u);
    ctx->pc = 0x1AA9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA9A0u;
    // 0x1aa9a4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8338u, 0x1AA9A0u, 0x1AA9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA9A8u;
label_1aa9a8:
    // 0x1aa9a8: 0x1000ff73  b           . + 4 + (-0x8D << 2)
    ctx->pc = 0x1AA9A8u;
    {
        const bool branch_taken_0x1aa9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA9A8u;
        // 0x1aa9ac: 0x340cbbe0  ori         $t4, $zero, 0xBBE0 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa9a8) {
            ctx->pc = 0x1AA778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa778;
        }
    }
    ctx->pc = 0x1AA9B0u;
label_1aa9b0:
    // 0x1aa9b0: 0x448b1000  mtc1        $t3, $f2
    ctx->pc = 0x1aa9b0u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1aa9b4: 0xc621001c  lwc1        $f1, 0x1C($s1)
    ctx->pc = 0x1aa9b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aa9b8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1aa9b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1aa9bc: 0x0  nop
    ctx->pc = 0x1aa9bcu;
    // NOP
    // 0x1aa9c0: 0x0  nop
    ctx->pc = 0x1aa9c0u;
    // NOP
    // 0x1aa9c4: 0x46020803  div.s       $f0, $f1, $f2
    ctx->pc = 0x1aa9c4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1aa9c8: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aa9c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1aa9cc: 0x440f1800  mfc1        $t7, $f3
    ctx->pc = 0x1aa9ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1aa9d0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1aa9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1aa9d4: 0x25ec0001  addiu       $t4, $t7, 0x1
    ctx->pc = 0x1aa9d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1aa9d8: 0xae4c0000  sw          $t4, 0x0($s2)
    ctx->pc = 0x1aa9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 12));
    // 0x1aa9dc: 0x95af0004  lhu         $t7, 0x4($t5)
    ctx->pc = 0x1aa9dcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1aa9e0: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x1aa9e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1aa9e4: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1aa9e4u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aa9e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aa9e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aa9ec: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1aa9ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aa9f0: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x1AA9F0u;
    {
        const bool branch_taken_0x1aa9f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aa9f0) {
            ctx->pc = 0x1AA9F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA9F0u;
            // 0x1aa9f4: 0x954f0004  lhu         $t7, 0x4($t2) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAA14u;
            goto label_1aaa14;
        }
    }
    ctx->pc = 0x1AA9F8u;
    // 0x1aa9f8: 0x1cb001a  div         $zero, $t6, $t3
    ctx->pc = 0x1aa9f8u;
    { int32_t divisor = GPR_S32(ctx, 11);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1aa9fc: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AA9FCu;
    {
        const bool branch_taken_0x1aa9fc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa9fc) {
            ctx->pc = 0x1AAA00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA9FCu;
            // 0x1aaa00: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAA04u;
            goto label_1aaa04;
        }
    }
    ctx->pc = 0x1AAA04u;
label_1aaa04:
    // 0x1aaa04: 0x7810  mfhi        $t7
    ctx->pc = 0x1aaa04u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x1aaa08: 0x55e0ff8d  bnel        $t7, $zero, . + 4 + (-0x73 << 2)
    ctx->pc = 0x1AAA08u;
    {
        const bool branch_taken_0x1aaa08 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aaa08) {
            ctx->pc = 0x1AAA0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAA08u;
            // 0x1aaa0c: 0xae2c0018  sw          $t4, 0x18($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa840;
        }
    }
    ctx->pc = 0x1AAA10u;
    // 0x1aaa10: 0x954f0004  lhu         $t7, 0x4($t2)
    ctx->pc = 0x1aaa10u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
label_1aaa14:
    // 0x1aaa14: 0x340ebb84  ori         $t6, $zero, 0xBB84
    ctx->pc = 0x1aaa14u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48004);
    // 0x1aaa18: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AAA18u;
    {
        const bool branch_taken_0x1aaa18 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aaa18) {
            ctx->pc = 0x1AAA1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAA18u;
            // 0x1aaa1c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAA20u;
            goto label_1aaa20;
        }
    }
    ctx->pc = 0x1AAA20u;
label_1aaa20:
    // 0x1aaa20: 0x1eb001a  div         $zero, $t7, $t3
    ctx->pc = 0x1aaa20u;
    { int32_t divisor = GPR_S32(ctx, 11);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1aaa24: 0x3ae6821  addu        $t5, $sp, $t6
    ctx->pc = 0x1aaa24u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 14)));
    // 0x1aaa28: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1aaa28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1aaa2c: 0x7812  mflo        $t7
    ctx->pc = 0x1aaa2cu;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1aaa30: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1aaa30u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1aaa34: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x1AAA34u;
    {
        const bool branch_taken_0x1aaa34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA34u;
        // 0x1aaa38: 0x6010  mfhi        $t4 (Delay Slot)
        SET_GPR_U64(ctx, 12, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaa34) {
            ctx->pc = 0x1AAAD4u;
            goto label_1aaad4;
        }
    }
    ctx->pc = 0x1AAA3Cu;
    // 0x1aaa3c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aaa3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1aaa40: 0x340fbb88  ori         $t7, $zero, 0xBB88
    ctx->pc = 0x1aaa40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48008);
    // 0x1aaa44: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AAA44u;
    {
        const bool branch_taken_0x1aaa44 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aaa44) {
            ctx->pc = 0x1AAA48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAA44u;
            // 0x1aaa48: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAA4Cu;
            goto label_1aaa4c;
        }
    }
    ctx->pc = 0x1AAA4Cu;
label_1aaa4c:
    // 0x1aaa4c: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1aaa4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1aaa50: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1aaa50u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aaa54: 0x1ab001a  div         $zero, $t5, $t3
    ctx->pc = 0x1aaa54u;
    { int32_t divisor = GPR_S32(ctx, 11);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1aaa58: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1aaa58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1aaa5c: 0x3af6021  addu        $t4, $sp, $t7
    ctx->pc = 0x1aaa5cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x1aaa60: 0x7010  mfhi        $t6
    ctx->pc = 0x1aaa60u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1aaa64: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1aaa64u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aaa68: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aaa68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aaa6c: 0x0  nop
    ctx->pc = 0x1aaa6cu;
    // NOP
    // 0x1aaa70: 0x0  nop
    ctx->pc = 0x1aaa70u;
    // NOP
    // 0x1aaa74: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1aaa74u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1aaa78: 0xe5800000  swc1        $f0, 0x0($t4)
    ctx->pc = 0x1aaa78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
    // 0x1aaa7c: 0x340fbb88  ori         $t7, $zero, 0xBB88
    ctx->pc = 0x1aaa7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48008);
label_1aaa80:
    // 0x1aaa80: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1aaa80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aaa84: 0x3af7021  addu        $t6, $sp, $t7
    ctx->pc = 0x1aaa84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x1aaa88: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1aaa88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aaa8c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1aaa8cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aaa90: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1AAA90u;
    {
        const bool branch_taken_0x1aaa90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AAA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAA90u;
        // 0x1aaa94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaa90) {
            ctx->pc = 0x1AAAB4u;
            goto label_1aaab4;
        }
    }
    ctx->pc = 0x1AAA98u;
    // 0x1aaa98: 0x340fbb80  ori         $t7, $zero, 0xBB80
    ctx->pc = 0x1aaa98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
label_1aaa9c:
    // 0x1aaa9c: 0x3af7021  addu        $t6, $sp, $t7
    ctx->pc = 0x1aaa9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x1aaaa0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aaaa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaaa4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1aaaa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1aaaa8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1aaaa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaaac: 0x1000ff67  b           . + 4 + (-0x99 << 2)
    ctx->pc = 0x1AAAACu;
    {
        const bool branch_taken_0x1aaaac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAAACu;
        // 0x1aaab0: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaaac) {
            ctx->pc = 0x1AA84Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa84c;
        }
    }
    ctx->pc = 0x1AAAB4u;
label_1aaab4:
    // 0x1aaab4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1aaab4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1aaab8: 0x25efba18  addiu       $t7, $t7, -0x45E8
    ctx->pc = 0x1aaab8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949400));
    // 0x1aaabc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1aaabcu;
    { uint32_t bits = FAST_READ32(0x37BA18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aaac0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1aaac0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aaac4: 0x4500ff6d  bc1f        . + 4 + (-0x93 << 2)
    ctx->pc = 0x1AAAC4u;
    {
        const bool branch_taken_0x1aaac4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AAAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAAC4u;
        // 0x1aaac8: 0x340fbb84  ori         $t7, $zero, 0xBB84 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48004);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaac4) {
            ctx->pc = 0x1AA87Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa87c;
        }
    }
    ctx->pc = 0x1AAACCu;
    // 0x1aaacc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1AAACCu;
    {
        const bool branch_taken_0x1aaacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aaacc) {
            ctx->pc = 0x1AAA9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aaa9c;
        }
    }
    ctx->pc = 0x1AAAD4u;
label_1aaad4:
    // 0x1aaad4: 0x0  nop
    ctx->pc = 0x1aaad4u;
    // NOP
    // 0x1aaad8: 0x0  nop
    ctx->pc = 0x1aaad8u;
    // NOP
    // 0x1aaadc: 0x46020803  div.s       $f0, $f1, $f2
    ctx->pc = 0x1aaadcu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1aaae0: 0x340fbb80  ori         $t7, $zero, 0xBB80
    ctx->pc = 0x1aaae0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
    // 0x1aaae4: 0x3af7021  addu        $t6, $sp, $t7
    ctx->pc = 0x1aaae4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x1aaae8: 0x340fbb88  ori         $t7, $zero, 0xBB88
    ctx->pc = 0x1aaae8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48008);
    // 0x1aaaec: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x1aaaecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aaaf0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1aaaf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1aaaf4: 0x3af7021  addu        $t6, $sp, $t7
    ctx->pc = 0x1aaaf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 15)));
    // 0x1aaaf8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1aaaf8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1aaafc: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1AAAFCu;
    {
        const bool branch_taken_0x1aaafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAAFCu;
        // 0x1aab00: 0xe5c00000  swc1        $f0, 0x0($t6) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaafc) {
            ctx->pc = 0x1AAA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aaa80;
        }
    }
    ctx->pc = 0x1AAB04u;
    // 0x1aab04: 0x0  nop
    ctx->pc = 0x1aab04u;
    // NOP
    // 0x1aab08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1aab08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1aab0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1aab0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aab10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aab10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1aab14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aab14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aab18: 0x806a9c6  j           func_1AA718
    ctx->pc = 0x1AAB18u;
    ctx->pc = 0x1AAB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAB18u;
    // 0x1aab1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA718u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1aa718;
    ctx->pc = 0x1AAB20u;
label_1aab20:
    // 0x1aab20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1aab20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1aab24: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1aab24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aab28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aab28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1aab2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aab2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aab30: 0x806a9c6  j           func_1AA718
    ctx->pc = 0x1AAB30u;
    ctx->pc = 0x1AAB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAB30u;
    // 0x1aab34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA718u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1aa718;
    ctx->pc = 0x1AAB38u;
label_1aab38:
    // 0x1aab38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1aab38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1aab3c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1aab3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1aab40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1aab40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1aab44: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1aab44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1aab48: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1aab48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1aab4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1aab4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aab50: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1aab50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aab54: 0xc4ac001c  lwc1        $f12, 0x1C($a1)
    ctx->pc = 0x1aab54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1aab58: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1AAB58u;
    SET_GPR_U32(ctx, 31, 0x1AAB60u);
    ctx->pc = 0x1AAB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAB58u;
    // 0x1aab5c: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1AAB58u, 0x1AAB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAB60u;
label_1aab60:
    // 0x1aab60: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1aab60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x1aab64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1aab64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aab68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1aab68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aab6c: 0xc06a0ce  jal         func_1A8338
    ctx->pc = 0x1AAB6Cu;
    SET_GPR_U32(ctx, 31, 0x1AAB74u);
    ctx->pc = 0x1AAB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAB6Cu;
    // 0x1aab70: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8338u, 0x1AAB6Cu, 0x1AAB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAB74u;
label_1aab74:
    // 0x1aab74: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1aab74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aab78: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1aab78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1aab7c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1aab7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aab80: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1aab80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1aab84: 0x3e00008  jr          $ra
    ctx->pc = 0x1AAB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AAB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAB84u;
        // 0x1aab88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AAB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AAB8Cu;
    // 0x1aab8c: 0x0  nop
    ctx->pc = 0x1aab8cu;
    // NOP
label_1aab90:
    // 0x1aab90: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1aab90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1aab94: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x1aab94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x1aab98: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x1aab98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x1aab9c: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x1aab9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x1aaba0: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x1aaba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x1aaba4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1aaba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaba8: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x1aaba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x1aabac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1aabacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aabb0: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x1aabb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x1aabb4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1aabb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aabb8: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x1aabb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x1aabbc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1aabbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aabc0: 0xffb700a8  sd          $s7, 0xA8($sp)
    ctx->pc = 0x1aabc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 23));
    // 0x1aabc4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1aabc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aabc8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x1aabc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x1aabcc: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1aabccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aabd0: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x1aabd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1aabd4: 0x27a70068  addiu       $a3, $sp, 0x68
    ctx->pc = 0x1aabd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1aabd8: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x1aabd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1aabdc: 0x8dee000c  lw          $t6, 0xC($t7)
    ctx->pc = 0x1aabdcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x1aabe0: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1aabe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1aabe4: 0xc06a7ea  jal         func_1A9FA8
    ctx->pc = 0x1AABE4u;
    SET_GPR_U32(ctx, 31, 0x1AABECu);
    ctx->pc = 0x1AABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AABE4u;
    // 0x1aabe8: 0xe8702  srl         $s0, $t6, 28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 14), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9FA8u, 0x1AABE4u, 0x1AABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AABECu;
label_1aabec:
    // 0x1aabec: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1AABECu;
    {
        const bool branch_taken_0x1aabec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AABECu;
        // 0x1aabf0: 0x8fad0060  lw          $t5, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aabec) {
            ctx->pc = 0x1AACA0u;
            goto label_1aaca0;
        }
    }
    ctx->pc = 0x1AABF4u;
    // 0x1aabf4: 0x2e0f0002  sltiu       $t7, $s0, 0x2
    ctx->pc = 0x1aabf4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1aabf8: 0x51e00061  beql        $t7, $zero, . + 4 + (0x61 << 2)
    ctx->pc = 0x1AABF8u;
    {
        const bool branch_taken_0x1aabf8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aabf8) {
            ctx->pc = 0x1AABFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AABF8u;
            // 0x1aabfc: 0x44901000  mtc1        $s0, $f2 (Delay Slot)
            { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAD80u;
            goto label_1aad80;
        }
    }
    ctx->pc = 0x1AAC00u;
    // 0x1aac00: 0xc62c001c  lwc1        $f12, 0x1C($s1)
    ctx->pc = 0x1aac00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1aac04: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aac04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1aac08: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x1aac08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1aac0c: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x1aac0cu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aac10: 0x25ac0001  addiu       $t4, $t5, 0x1
    ctx->pc = 0x1aac10u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1aac14: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x1aac14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
    // 0x1aac18: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aac18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aac1c: 0xafac0064  sw          $t4, 0x64($sp)
    ctx->pc = 0x1aac1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 12));
    // 0x1aac20: 0x46006041  sub.s       $f1, $f12, $f0
    ctx->pc = 0x1aac20u;
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x1aac24: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1aac24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aac28: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1aac28u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aac2c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x1AAC2Cu;
    {
        const bool branch_taken_0x1aac2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AAC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC2Cu;
        // 0x1aac30: 0xe7a10068  swc1        $f1, 0x68($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aac2c) {
            ctx->pc = 0x1AAC80u;
            goto label_1aac80;
        }
    }
    ctx->pc = 0x1AAC34u;
    // 0x1aac34: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1AAC34u;
    SET_GPR_U32(ctx, 31, 0x1AAC3Cu);
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1AAC34u, 0x1AAC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAC3Cu;
label_1aac3c:
    // 0x1aac3c: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x1aac3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_1aac40:
    // 0x1aac40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1aac40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aac44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aac44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aac48: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1aac48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aac4c: 0xc06a2e2  jal         func_1A8B88
    ctx->pc = 0x1AAC4Cu;
    SET_GPR_U32(ctx, 31, 0x1AAC54u);
    ctx->pc = 0x1AAC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAC4Cu;
    // 0x1aac50: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8B88u, 0x1AAC4Cu, 0x1AAC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAC54u;
label_1aac54:
    // 0x1aac54: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x1aac54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1aac58:
    // 0x1aac58: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x1aac58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1aac5c: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x1aac5cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1aac60: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x1aac60u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1aac64: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x1aac64u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1aac68: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x1aac68u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1aac6c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x1aac6cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1aac70: 0xdfb700a8  ld          $s7, 0xA8($sp)
    ctx->pc = 0x1aac70u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1aac74: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x1aac74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1aac78: 0x3e00008  jr          $ra
    ctx->pc = 0x1AAC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AAC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC78u;
        // 0x1aac7c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AAC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AAC80u;
label_1aac80:
    // 0x1aac80: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1aac80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1aac84: 0x25efba1c  addiu       $t7, $t7, -0x45E4
    ctx->pc = 0x1aac84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949404));
    // 0x1aac88: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1aac88u;
    { uint32_t bits = FAST_READ32(0x37BA1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aac8c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1aac8cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aac90: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAC90u;
    {
        const bool branch_taken_0x1aac90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aac90) {
            ctx->pc = 0x1AAC94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAC90u;
            // 0x1aac94: 0xae2d0018  sw          $t5, 0x18($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AACA4u;
            goto label_1aaca4;
        }
    }
    ctx->pc = 0x1AAC98u;
    // 0x1aac98: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1AAC98u;
    {
        const bool branch_taken_0x1aac98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAC98u;
        // 0x1aac9c: 0xae2c0018  sw          $t4, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aac98) {
            ctx->pc = 0x1AAC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aac40;
        }
    }
    ctx->pc = 0x1AACA0u;
label_1aaca0:
    // 0x1aaca0: 0xae2d0018  sw          $t5, 0x18($s1)
    ctx->pc = 0x1aaca0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 13));
label_1aaca4:
    // 0x1aaca4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1aaca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaca8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aaca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aacac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1aacacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aacb0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1aacb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aacb4: 0xc06a2e2  jal         func_1A8B88
    ctx->pc = 0x1AACB4u;
    SET_GPR_U32(ctx, 31, 0x1AACBCu);
    ctx->pc = 0x1AACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AACB4u;
    // 0x1aacb8: 0x27b70020  addiu       $s7, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8B88u, 0x1AACB4u, 0x1AACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AACBCu;
label_1aacbc:
    // 0x1aacbc: 0x27b60040  addiu       $s6, $sp, 0x40
    ctx->pc = 0x1aacbcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1aacc0: 0x8faf0064  lw          $t7, 0x64($sp)
    ctx->pc = 0x1aacc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1aacc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1aacc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aacc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aacc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaccc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1aacccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aacd0: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x1aacd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
    // 0x1aacd4: 0xc06a2e2  jal         func_1A8B88
    ctx->pc = 0x1AACD4u;
    SET_GPR_U32(ctx, 31, 0x1AACDCu);
    ctx->pc = 0x1AACD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AACD4u;
    // 0x1aacd8: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8B88u, 0x1AACD4u, 0x1AACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AACDCu;
label_1aacdc:
    // 0x1aacdc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1aacdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aace0: 0x16af001b  bne         $s5, $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1AACE0u;
    {
        const bool branch_taken_0x1aace0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AACE0u;
        // 0x1aace4: 0xc7ac0068  lwc1        $f12, 0x68($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aace0) {
            ctx->pc = 0x1AAD50u;
            goto label_1aad50;
        }
    }
    ctx->pc = 0x1AACE8u;
    // 0x1aace8: 0x8fb00060  lw          $s0, 0x60($sp)
    ctx->pc = 0x1aace8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1aacec: 0x5a000021  blezl       $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1AACECu;
    {
        const bool branch_taken_0x1aacec = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x1aacec) {
            ctx->pc = 0x1AACF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AACECu;
            // 0x1aacf0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAD74u;
            goto label_1aad74;
        }
    }
    ctx->pc = 0x1AACF4u;
    // 0x1aacf4: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1aacf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1aacf8: 0x95cf0004  lhu         $t7, 0x4($t6)
    ctx->pc = 0x1aacf8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1aacfc: 0x25effffd  addiu       $t7, $t7, -0x3
    ctx->pc = 0x1aacfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967293));
    // 0x1aad00: 0x1f0782a  slt         $t7, $t7, $s0
    ctx->pc = 0x1aad00u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1aad04: 0x55e0001b  bnel        $t7, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x1AAD04u;
    {
        const bool branch_taken_0x1aad04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aad04) {
            ctx->pc = 0x1AAD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAD04u;
            // 0x1aad08: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAD74u;
            goto label_1aad74;
        }
    }
    ctx->pc = 0x1AAD0Cu;
    // 0x1aad0c: 0x260fffff  addiu       $t7, $s0, -0x1
    ctx->pc = 0x1aad0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1aad10: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x1aad10u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1aad14: 0xae2f0018  sw          $t7, 0x18($s1)
    ctx->pc = 0x1aad14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
    // 0x1aad18: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1aad18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aad1c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aad1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aad20: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1aad20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aad24: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1aad24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aad28: 0xc06a2e2  jal         func_1A8B88
    ctx->pc = 0x1AAD28u;
    SET_GPR_U32(ctx, 31, 0x1AAD30u);
    ctx->pc = 0x1AAD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAD28u;
    // 0x1aad2c: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8B88u, 0x1AAD28u, 0x1AAD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAD30u;
label_1aad30:
    // 0x1aad30: 0x27b60040  addiu       $s6, $sp, 0x40
    ctx->pc = 0x1aad30u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1aad34: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x1aad34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
    // 0x1aad38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1aad38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aad3c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1aad3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aad40: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1aad40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aad44: 0xc06a2e2  jal         func_1A8B88
    ctx->pc = 0x1AAD44u;
    SET_GPR_U32(ctx, 31, 0x1AAD4Cu);
    ctx->pc = 0x1AAD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAD44u;
    // 0x1aad48: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8B88u, 0x1AAD44u, 0x1AAD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAD4Cu;
label_1aad4c:
    // 0x1aad4c: 0xc7ac0068  lwc1        $f12, 0x68($sp)
    ctx->pc = 0x1aad4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1aad50:
    // 0x1aad50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1aad50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aad54: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1aad54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aad58: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1aad58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aad5c: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x1aad5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aad60: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x1aad60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aad64: 0xc06a8c2  jal         func_1AA308
    ctx->pc = 0x1AAD64u;
    SET_GPR_U32(ctx, 31, 0x1AAD6Cu);
    ctx->pc = 0x1AAD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAD64u;
    // 0x1aad68: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA308u;
    goto label_1aa308;
    ctx->pc = 0x1AAD6Cu;
label_1aad6c:
    // 0x1aad6c: 0x1000ffba  b           . + 4 + (-0x46 << 2)
    ctx->pc = 0x1AAD6Cu;
    {
        const bool branch_taken_0x1aad6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD6Cu;
        // 0x1aad70: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aad6c) {
            ctx->pc = 0x1AAC58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aac58;
        }
    }
    ctx->pc = 0x1AAD74u;
label_1aad74:
    // 0x1aad74: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x1aad74u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1aad78: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1AAD78u;
    {
        const bool branch_taken_0x1aad78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAD78u;
        // 0x1aad7c: 0x27b60040  addiu       $s6, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aad78) {
            ctx->pc = 0x1AAD4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aad4c;
        }
    }
    ctx->pc = 0x1AAD80u;
label_1aad80:
    // 0x1aad80: 0xc621001c  lwc1        $f1, 0x1C($s1)
    ctx->pc = 0x1aad80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aad84: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1aad84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1aad88: 0x8e2b0000  lw          $t3, 0x0($s1)
    ctx->pc = 0x1aad88u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1aad8c: 0x0  nop
    ctx->pc = 0x1aad8cu;
    // NOP
    // 0x1aad90: 0x0  nop
    ctx->pc = 0x1aad90u;
    // NOP
    // 0x1aad94: 0x46020803  div.s       $f0, $f1, $f2
    ctx->pc = 0x1aad94u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1aad98: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aad98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1aad9c: 0x440d1800  mfc1        $t5, $f3
    ctx->pc = 0x1aad9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x1aada0: 0x25ac0001  addiu       $t4, $t5, 0x1
    ctx->pc = 0x1aada0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1aada4: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x1aada4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
    // 0x1aada8: 0xafac0064  sw          $t4, 0x64($sp)
    ctx->pc = 0x1aada8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 12));
    // 0x1aadac: 0x956f0004  lhu         $t7, 0x4($t3)
    ctx->pc = 0x1aadacu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1aadb0: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x1aadb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1aadb4: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1aadb4u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aadb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aadb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aadbc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1aadbcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aadc0: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1AADC0u;
    {
        const bool branch_taken_0x1aadc0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADC0u;
        // 0x1aadc4: 0x1a0502d  daddu       $t2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aadc0) {
            ctx->pc = 0x1AADE4u;
            goto label_1aade4;
        }
    }
    ctx->pc = 0x1AADC8u;
    // 0x1aadc8: 0x1d0001a  div         $zero, $t6, $s0
    ctx->pc = 0x1aadc8u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1aadcc: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AADCCu;
    {
        const bool branch_taken_0x1aadcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aadcc) {
            ctx->pc = 0x1AADD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AADCCu;
            // 0x1aadd0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AADD4u;
            goto label_1aadd4;
        }
    }
    ctx->pc = 0x1AADD4u;
label_1aadd4:
    // 0x1aadd4: 0x7810  mfhi        $t7
    ctx->pc = 0x1aadd4u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x1aadd8: 0x55e0ff99  bnel        $t7, $zero, . + 4 + (-0x67 << 2)
    ctx->pc = 0x1AADD8u;
    {
        const bool branch_taken_0x1aadd8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aadd8) {
            ctx->pc = 0x1AADDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AADD8u;
            // 0x1aaddc: 0xae2c0018  sw          $t4, 0x18($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aac40;
        }
    }
    ctx->pc = 0x1AADE0u;
    // 0x1aade0: 0x956f0004  lhu         $t7, 0x4($t3)
    ctx->pc = 0x1aade0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_1aade4:
    // 0x1aade4: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AADE4u;
    {
        const bool branch_taken_0x1aade4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aade4) {
            ctx->pc = 0x1AADE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AADE4u;
            // 0x1aade8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AADECu;
            goto label_1aadec;
        }
    }
    ctx->pc = 0x1AADECu;
label_1aadec:
    // 0x1aadec: 0x1f0001a  div         $zero, $t7, $s0
    ctx->pc = 0x1aadecu;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1aadf0: 0x8fab0064  lw          $t3, 0x64($sp)
    ctx->pc = 0x1aadf0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1aadf4: 0x7812  mflo        $t7
    ctx->pc = 0x1aadf4u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1aadf8: 0x1eb782a  slt         $t7, $t7, $t3
    ctx->pc = 0x1aadf8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1aadfc: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x1AADFCu;
    {
        const bool branch_taken_0x1aadfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AADFCu;
        // 0x1aae00: 0x6010  mfhi        $t4 (Delay Slot)
        SET_GPR_U64(ctx, 12, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aadfc) {
            ctx->pc = 0x1AAE74u;
            goto label_1aae74;
        }
    }
    ctx->pc = 0x1AAE04u;
    // 0x1aae04: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aae04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1aae08: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AAE08u;
    {
        const bool branch_taken_0x1aae08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aae08) {
            ctx->pc = 0x1AAE0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAE08u;
            // 0x1aae0c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAE10u;
            goto label_1aae10;
        }
    }
    ctx->pc = 0x1AAE10u;
label_1aae10:
    // 0x1aae10: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1aae10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1aae14: 0x448c0800  mtc1        $t4, $f1
    ctx->pc = 0x1aae14u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aae18: 0x1d0001a  div         $zero, $t6, $s0
    ctx->pc = 0x1aae18u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1aae1c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1aae1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1aae20: 0x7810  mfhi        $t7
    ctx->pc = 0x1aae20u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x1aae24: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1aae24u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aae28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aae28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aae2c: 0x0  nop
    ctx->pc = 0x1aae2cu;
    // NOP
    // 0x1aae30: 0x0  nop
    ctx->pc = 0x1aae30u;
    // NOP
    // 0x1aae34: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1aae34u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_1aae38:
    // 0x1aae38: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1aae38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1aae3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1aae3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aae40: 0xc7a10068  lwc1        $f1, 0x68($sp)
    ctx->pc = 0x1aae40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aae44: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1aae44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aae48: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1AAE48u;
    {
        const bool branch_taken_0x1aae48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AAE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE48u;
        // 0x1aae4c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae48) {
            ctx->pc = 0x1AAE58u;
            goto label_1aae58;
        }
    }
    ctx->pc = 0x1AAE50u;
    // 0x1aae50: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
    ctx->pc = 0x1AAE50u;
    {
        const bool branch_taken_0x1aae50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE50u;
        // 0x1aae54: 0xae2a0018  sw          $t2, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae50) {
            ctx->pc = 0x1AAC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aac40;
        }
    }
    ctx->pc = 0x1AAE58u;
label_1aae58:
    // 0x1aae58: 0x25efba1c  addiu       $t7, $t7, -0x45E4
    ctx->pc = 0x1aae58u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949404));
    // 0x1aae5c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1aae5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aae60: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1aae60u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aae64: 0x4502ff8f  bc1fl       . + 4 + (-0x71 << 2)
    ctx->pc = 0x1AAE64u;
    {
        const bool branch_taken_0x1aae64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aae64) {
            ctx->pc = 0x1AAE68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAE64u;
            // 0x1aae68: 0xae2d0018  sw          $t5, 0x18($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AACA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aaca4;
        }
    }
    ctx->pc = 0x1AAE6Cu;
    // 0x1aae6c: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x1AAE6Cu;
    {
        const bool branch_taken_0x1aae6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE6Cu;
        // 0x1aae70: 0xae2b0018  sw          $t3, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae6c) {
            ctx->pc = 0x1AAC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aac40;
        }
    }
    ctx->pc = 0x1AAE74u;
label_1aae74:
    // 0x1aae74: 0x0  nop
    ctx->pc = 0x1aae74u;
    // NOP
    // 0x1aae78: 0x0  nop
    ctx->pc = 0x1aae78u;
    // NOP
    // 0x1aae7c: 0x46020803  div.s       $f0, $f1, $f2
    ctx->pc = 0x1aae7cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1aae80: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x1aae80u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1aae84: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1aae84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1aae88: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1AAE88u;
    {
        const bool branch_taken_0x1aae88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAE88u;
        // 0x1aae8c: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aae88) {
            ctx->pc = 0x1AAE38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aae38;
        }
    }
    ctx->pc = 0x1AAE90u;
label_1aae90:
    // 0x1aae90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1aae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1aae94: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1aae94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aae98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aae98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1aae9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aae9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aaea0: 0x806aae4  j           func_1AAB90
    ctx->pc = 0x1AAEA0u;
    ctx->pc = 0x1AAEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAEA0u;
    // 0x1aaea4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AAB90u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1aab90;
    ctx->pc = 0x1AAEA8u;
label_1aaea8:
    // 0x1aaea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1aaea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1aaeac: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1aaeacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aaeb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aaeb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1aaeb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aaeb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aaeb8: 0x806aae4  j           func_1AAB90
    ctx->pc = 0x1AAEB8u;
    ctx->pc = 0x1AAEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAEB8u;
    // 0x1aaebc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AAB90u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1aab90;
    ctx->pc = 0x1AAEC0u;
label_1aaec0:
    // 0x1aaec0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1aaec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1aaec4: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x1aaec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
    // 0x1aaec8: 0xffb10098  sd          $s1, 0x98($sp)
    ctx->pc = 0x1aaec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 17));
    // 0x1aaecc: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x1aaeccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
    // 0x1aaed0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1aaed0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaed4: 0xffb300a8  sd          $s3, 0xA8($sp)
    ctx->pc = 0x1aaed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 19));
    // 0x1aaed8: 0xffb400b0  sd          $s4, 0xB0($sp)
    ctx->pc = 0x1aaed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 20));
    // 0x1aaedc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1aaedcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaee0: 0xffb500b8  sd          $s5, 0xB8($sp)
    ctx->pc = 0x1aaee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 21));
    // 0x1aaee4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1aaee4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaee8: 0xffb600c0  sd          $s6, 0xC0($sp)
    ctx->pc = 0x1aaee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 22));
    // 0x1aaeec: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1aaeecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaef0: 0xffb700c8  sd          $s7, 0xC8($sp)
    ctx->pc = 0x1aaef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 23));
    // 0x1aaef4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1aaef4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaef8: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x1aaef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x1aaefc: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x1aaefcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1aaf00: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x1aaf00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x1aaf04: 0x1100000e  beqz        $t0, . + 4 + (0xE << 2)
    ctx->pc = 0x1AAF04u;
    {
        const bool branch_taken_0x1aaf04 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AAF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF04u;
        // 0x1aaf08: 0xf8f02  srl         $s1, $t7, 28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 15), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf04) {
            ctx->pc = 0x1AAF40u;
            goto label_1aaf40;
        }
    }
    ctx->pc = 0x1AAF0Cu;
    // 0x1aaf0c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1aaf0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1aaf10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1aaf10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aaf14: 0x25efba20  addiu       $t7, $t7, -0x45E0
    ctx->pc = 0x1aaf14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949408));
    // 0x1aaf18: 0xa480001c  sh          $zero, 0x1C($a0)
    ctx->pc = 0x1aaf18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x1aaf1c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1aaf1cu;
    { uint32_t bits = FAST_READ32(0x37BA20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1aaf20: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1aaf20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1aaf24: 0xe481000c  swc1        $f1, 0xC($a0)
    ctx->pc = 0x1aaf24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x1aaf28: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x1aaf28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1aaf2c: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x1aaf2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1aaf30: 0xe4810014  swc1        $f1, 0x14($a0)
    ctx->pc = 0x1aaf30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x1aaf34: 0xe4810010  swc1        $f1, 0x10($a0)
    ctx->pc = 0x1aaf34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x1aaf38: 0xa480001a  sh          $zero, 0x1A($a0)
    ctx->pc = 0x1aaf38u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 0));
    // 0x1aaf3c: 0xa4800018  sh          $zero, 0x18($a0)
    ctx->pc = 0x1aaf3cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 0));
label_1aaf40:
    // 0x1aaf40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1aaf40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aaf44: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1aaf44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1aaf48: 0x27a60084  addiu       $a2, $sp, 0x84
    ctx->pc = 0x1aaf48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1aaf4c: 0xc06a7ea  jal         func_1A9FA8
    ctx->pc = 0x1AAF4Cu;
    SET_GPR_U32(ctx, 31, 0x1AAF54u);
    ctx->pc = 0x1AAF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAF4Cu;
    // 0x1aaf50: 0x27a70088  addiu       $a3, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9FA8u, 0x1AAF4Cu, 0x1AAF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAF54u;
label_1aaf54:
    // 0x1aaf54: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1AAF54u;
    {
        const bool branch_taken_0x1aaf54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AAF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF54u;
        // 0x1aaf58: 0x8fa70080  lw          $a3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf54) {
            ctx->pc = 0x1AB004u;
            goto label_1ab004;
        }
    }
    ctx->pc = 0x1AAF5Cu;
    // 0x1aaf5c: 0x2e2f0002  sltiu       $t7, $s1, 0x2
    ctx->pc = 0x1aaf5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1aaf60: 0x51e000b9  beql        $t7, $zero, . + 4 + (0xB9 << 2)
    ctx->pc = 0x1AAF60u;
    {
        const bool branch_taken_0x1aaf60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aaf60) {
            ctx->pc = 0x1AAF64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAF60u;
            // 0x1aaf64: 0x44911000  mtc1        $s1, $f2 (Delay Slot)
            { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB248u;
            goto label_1ab248;
        }
    }
    ctx->pc = 0x1AAF68u;
    // 0x1aaf68: 0xc64c001c  lwc1        $f12, 0x1C($s2)
    ctx->pc = 0x1aaf68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1aaf6c: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1aaf6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[12]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1aaf70: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x1aaf70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x1aaf74: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x1aaf74u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aaf78: 0x24ed0001  addiu       $t5, $a3, 0x1
    ctx->pc = 0x1aaf78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1aaf7c: 0xafa70080  sw          $a3, 0x80($sp)
    ctx->pc = 0x1aaf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 7));
    // 0x1aaf80: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1aaf80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1aaf84: 0xafad0084  sw          $t5, 0x84($sp)
    ctx->pc = 0x1aaf84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 13));
    // 0x1aaf88: 0x46006041  sub.s       $f1, $f12, $f0
    ctx->pc = 0x1aaf88u;
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x1aaf8c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1aaf8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1aaf90: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1aaf90u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aaf94: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x1AAF94u;
    {
        const bool branch_taken_0x1aaf94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AAF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAF94u;
        // 0x1aaf98: 0xe7a10088  swc1        $f1, 0x88($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaf94) {
            ctx->pc = 0x1AAFE4u;
            goto label_1aafe4;
        }
    }
    ctx->pc = 0x1AAF9Cu;
    // 0x1aaf9c: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1AAF9Cu;
    SET_GPR_U32(ctx, 31, 0x1AAFA4u);
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1AAF9Cu, 0x1AAFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAFA4u;
label_1aafa4:
    // 0x1aafa4: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x1aafa4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
label_1aafa8:
    // 0x1aafa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1aafa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aafac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1aafacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aafb0: 0xc06a616  jal         func_1A9858
    ctx->pc = 0x1AAFB0u;
    SET_GPR_U32(ctx, 31, 0x1AAFB8u);
    ctx->pc = 0x1AAFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AAFB0u;
    // 0x1aafb4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9858u, 0x1AAFB0u, 0x1AAFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AAFB8u;
label_1aafb8:
    // 0x1aafb8: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x1aafb8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1aafbc:
    // 0x1aafbc: 0xdfb10098  ld          $s1, 0x98($sp)
    ctx->pc = 0x1aafbcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1aafc0: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x1aafc0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1aafc4: 0xdfb300a8  ld          $s3, 0xA8($sp)
    ctx->pc = 0x1aafc4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1aafc8: 0xdfb400b0  ld          $s4, 0xB0($sp)
    ctx->pc = 0x1aafc8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1aafcc: 0xdfb500b8  ld          $s5, 0xB8($sp)
    ctx->pc = 0x1aafccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1aafd0: 0xdfb600c0  ld          $s6, 0xC0($sp)
    ctx->pc = 0x1aafd0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1aafd4: 0xdfb700c8  ld          $s7, 0xC8($sp)
    ctx->pc = 0x1aafd4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1aafd8: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x1aafd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1aafdc: 0x3e00008  jr          $ra
    ctx->pc = 0x1AAFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AAFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFDCu;
        // 0x1aafe0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AAFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AAFE4u;
label_1aafe4:
    // 0x1aafe4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1aafe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1aafe8: 0x25efba20  addiu       $t7, $t7, -0x45E0
    ctx->pc = 0x1aafe8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949408));
    // 0x1aafec: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1aafecu;
    { uint32_t bits = FAST_READ32(0x37BA20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1aaff0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1aaff0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1aaff4: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x1AAFF4u;
    {
        const bool branch_taken_0x1aaff4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1aaff4) {
            ctx->pc = 0x1AAFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AAFF4u;
            // 0x1aaff8: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB008u;
            goto label_1ab008;
        }
    }
    ctx->pc = 0x1AAFFCu;
    // 0x1aaffc: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1AAFFCu;
    {
        const bool branch_taken_0x1aaffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AAFFCu;
        // 0x1ab000: 0xae4d0018  sw          $t5, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aaffc) {
            ctx->pc = 0x1AAFA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aafa8;
        }
    }
    ctx->pc = 0x1AB004u;
label_1ab004:
    // 0x1ab004: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1ab004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1ab008:
    // 0x1ab008: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ab008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab00c: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x1ab00cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1ab010: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ab010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab014: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x1ab014u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ab018: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1ab018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab01c: 0x8e090004  lw          $t1, 0x4($s0)
    ctx->pc = 0x1ab01cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ab020: 0x8e0a0008  lw          $t2, 0x8($s0)
    ctx->pc = 0x1ab020u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1ab024: 0x8e0d0014  lw          $t5, 0x14($s0)
    ctx->pc = 0x1ab024u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1ab028: 0x8e0c0018  lw          $t4, 0x18($s0)
    ctx->pc = 0x1ab028u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1ab02c: 0x8e0b001c  lw          $t3, 0x1C($s0)
    ctx->pc = 0x1ab02cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1ab030: 0xafaf002c  sw          $t7, 0x2C($sp)
    ctx->pc = 0x1ab030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 15));
    // 0x1ab034: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x1ab034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    // 0x1ab038: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x1ab038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x1ab03c: 0xafa90024  sw          $t1, 0x24($sp)
    ctx->pc = 0x1ab03cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9));
    // 0x1ab040: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x1ab040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x1ab044: 0xafad0034  sw          $t5, 0x34($sp)
    ctx->pc = 0x1ab044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 13));
    // 0x1ab048: 0xafac0038  sw          $t4, 0x38($sp)
    ctx->pc = 0x1ab048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 12));
    // 0x1ab04c: 0xafab003c  sw          $t3, 0x3C($sp)
    ctx->pc = 0x1ab04cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 11));
    // 0x1ab050: 0xc06a616  jal         func_1A9858
    ctx->pc = 0x1AB050u;
    SET_GPR_U32(ctx, 31, 0x1AB058u);
    ctx->pc = 0x1AB054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB050u;
    // 0x1ab054: 0xae470018  sw          $a3, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9858u, 0x1AB050u, 0x1AB058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB058u;
label_1ab058:
    // 0x1ab058: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x1ab058u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab05c: 0x8fae0024  lw          $t6, 0x24($sp)
    ctx->pc = 0x1ab05cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1ab060: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1ab060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1ab064: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x1ab064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
    // 0x1ab068: 0x8faf0028  lw          $t7, 0x28($sp)
    ctx->pc = 0x1ab068u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ab06c: 0x8fae002c  lw          $t6, 0x2C($sp)
    ctx->pc = 0x1ab06cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1ab070: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x1ab070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
    // 0x1ab074: 0xafae000c  sw          $t6, 0xC($sp)
    ctx->pc = 0x1ab074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 14));
    // 0x1ab078: 0x8faf0030  lw          $t7, 0x30($sp)
    ctx->pc = 0x1ab078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ab07c: 0x8fae0034  lw          $t6, 0x34($sp)
    ctx->pc = 0x1ab07cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1ab080: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x1ab080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x1ab084: 0xafae0014  sw          $t6, 0x14($sp)
    ctx->pc = 0x1ab084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 14));
    // 0x1ab088: 0x8faf0038  lw          $t7, 0x38($sp)
    ctx->pc = 0x1ab088u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ab08c: 0x8fae003c  lw          $t6, 0x3C($sp)
    ctx->pc = 0x1ab08cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1ab090: 0xafaf0018  sw          $t7, 0x18($sp)
    ctx->pc = 0x1ab090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 15));
    // 0x1ab094: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x1AB094u;
    {
        const bool branch_taken_0x1ab094 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB094u;
        // 0x1ab098: 0xafae001c  sw          $t6, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab094) {
            ctx->pc = 0x1AB0D0u;
            goto label_1ab0d0;
        }
    }
    ctx->pc = 0x1AB09Cu;
    // 0x1ab09c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1ab09cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1ab0a0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ab0a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab0a4: 0x25efba20  addiu       $t7, $t7, -0x45E0
    ctx->pc = 0x1ab0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949408));
    // 0x1ab0a8: 0xa7a0001c  sh          $zero, 0x1C($sp)
    ctx->pc = 0x1ab0a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab0ac: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1ab0acu;
    { uint32_t bits = FAST_READ32(0x37BA20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ab0b0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1ab0b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ab0b4: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x1ab0b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1ab0b8: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x1ab0b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1ab0bc: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x1ab0bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1ab0c0: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x1ab0c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1ab0c4: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x1ab0c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1ab0c8: 0xa7a0001a  sh          $zero, 0x1A($sp)
    ctx->pc = 0x1ab0c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab0cc: 0xa7a00018  sh          $zero, 0x18($sp)
    ctx->pc = 0x1ab0ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 0));
label_1ab0d0:
    // 0x1ab0d0: 0x8faf0084  lw          $t7, 0x84($sp)
    ctx->pc = 0x1ab0d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1ab0d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ab0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab0d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ab0d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab0dc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1ab0dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab0e0: 0xae4f0018  sw          $t7, 0x18($s2)
    ctx->pc = 0x1ab0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 15));
    // 0x1ab0e4: 0x27b60060  addiu       $s6, $sp, 0x60
    ctx->pc = 0x1ab0e4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ab0e8: 0xc06a616  jal         func_1A9858
    ctx->pc = 0x1AB0E8u;
    SET_GPR_U32(ctx, 31, 0x1AB0F0u);
    ctx->pc = 0x1AB0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB0E8u;
    // 0x1ab0ec: 0x27b10040  addiu       $s1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9858u, 0x1AB0E8u, 0x1AB0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB0F0u;
label_1ab0f0:
    // 0x1ab0f0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ab0f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab0f4: 0x16af0048  bne         $s5, $t7, . + 4 + (0x48 << 2)
    ctx->pc = 0x1AB0F4u;
    {
        const bool branch_taken_0x1ab0f4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x1AB0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB0F4u;
        // 0x1ab0f8: 0xc7ac0088  lwc1        $f12, 0x88($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab0f4) {
            ctx->pc = 0x1AB218u;
            goto label_1ab218;
        }
    }
    ctx->pc = 0x1AB0FCu;
    // 0x1ab0fc: 0x8fad0080  lw          $t5, 0x80($sp)
    ctx->pc = 0x1ab0fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ab100: 0x59a0004e  blezl       $t5, . + 4 + (0x4E << 2)
    ctx->pc = 0x1AB100u;
    {
        const bool branch_taken_0x1ab100 = (GPR_S64(ctx, 13) <= 0);
        if (branch_taken_0x1ab100) {
            ctx->pc = 0x1AB104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB100u;
            // 0x1ab104: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB23Cu;
            goto label_1ab23c;
        }
    }
    ctx->pc = 0x1AB108u;
    // 0x1ab108: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x1ab108u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ab10c: 0x95cf0004  lhu         $t7, 0x4($t6)
    ctx->pc = 0x1ab10cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1ab110: 0x25effffd  addiu       $t7, $t7, -0x3
    ctx->pc = 0x1ab110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967293));
    // 0x1ab114: 0x1ed782a  slt         $t7, $t7, $t5
    ctx->pc = 0x1ab114u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1ab118: 0x55e00048  bnel        $t7, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x1AB118u;
    {
        const bool branch_taken_0x1ab118 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab118) {
            ctx->pc = 0x1AB11Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB118u;
            // 0x1ab11c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB23Cu;
            goto label_1ab23c;
        }
    }
    ctx->pc = 0x1AB120u;
    // 0x1ab120: 0x25b70002  addiu       $s7, $t5, 0x2
    ctx->pc = 0x1ab120u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x1ab124: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1ab124u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab128: 0x25a7ffff  addiu       $a3, $t5, -0x1
    ctx->pc = 0x1ab128u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1ab12c: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x1ab12cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1ab130: 0x8faa0028  lw          $t2, 0x28($sp)
    ctx->pc = 0x1ab130u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ab134: 0x27b60060  addiu       $s6, $sp, 0x60
    ctx->pc = 0x1ab134u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ab138: 0x8faf002c  lw          $t7, 0x2C($sp)
    ctx->pc = 0x1ab138u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1ab13c: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x1ab13cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ab140: 0x8fad0034  lw          $t5, 0x34($sp)
    ctx->pc = 0x1ab140u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1ab144: 0x8fac0038  lw          $t4, 0x38($sp)
    ctx->pc = 0x1ab144u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ab148: 0x8fab003c  lw          $t3, 0x3C($sp)
    ctx->pc = 0x1ab148u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1ab14c: 0xafa80040  sw          $t0, 0x40($sp)
    ctx->pc = 0x1ab14cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 8));
    // 0x1ab150: 0xafa90044  sw          $t1, 0x44($sp)
    ctx->pc = 0x1ab150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 9));
    // 0x1ab154: 0xafaa0048  sw          $t2, 0x48($sp)
    ctx->pc = 0x1ab154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 10));
    // 0x1ab158: 0xafaf004c  sw          $t7, 0x4C($sp)
    ctx->pc = 0x1ab158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 15));
    // 0x1ab15c: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x1ab15cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x1ab160: 0xafad0054  sw          $t5, 0x54($sp)
    ctx->pc = 0x1ab160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 13));
    // 0x1ab164: 0xafac0058  sw          $t4, 0x58($sp)
    ctx->pc = 0x1ab164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
    // 0x1ab168: 0xafab005c  sw          $t3, 0x5C($sp)
    ctx->pc = 0x1ab168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 11));
    // 0x1ab16c: 0xafa80060  sw          $t0, 0x60($sp)
    ctx->pc = 0x1ab16cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 8));
    // 0x1ab170: 0xafa90064  sw          $t1, 0x64($sp)
    ctx->pc = 0x1ab170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 9));
    // 0x1ab174: 0xafaa0068  sw          $t2, 0x68($sp)
    ctx->pc = 0x1ab174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 10));
    // 0x1ab178: 0xafaf006c  sw          $t7, 0x6C($sp)
    ctx->pc = 0x1ab178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 15));
    // 0x1ab17c: 0xafae0070  sw          $t6, 0x70($sp)
    ctx->pc = 0x1ab17cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 14));
    // 0x1ab180: 0xafad0074  sw          $t5, 0x74($sp)
    ctx->pc = 0x1ab180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 13));
    // 0x1ab184: 0xafac0078  sw          $t4, 0x78($sp)
    ctx->pc = 0x1ab184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 12));
    // 0x1ab188: 0x12800017  beqz        $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AB188u;
    {
        const bool branch_taken_0x1ab188 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB188u;
        // 0x1ab18c: 0xafab007c  sw          $t3, 0x7C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab188) {
            ctx->pc = 0x1AB1E8u;
            goto label_1ab1e8;
        }
    }
    ctx->pc = 0x1AB190u;
    // 0x1ab190: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1ab190u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1ab194: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ab194u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab198: 0x25efba20  addiu       $t7, $t7, -0x45E0
    ctx->pc = 0x1ab198u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949408));
    // 0x1ab19c: 0xa7a0005c  sh          $zero, 0x5C($sp)
    ctx->pc = 0x1ab19cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab1a0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1ab1a0u;
    { uint32_t bits = FAST_READ32(0x37BA20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ab1a4: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1ab1a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1ab1a8: 0xe7a1006c  swc1        $f1, 0x6C($sp)
    ctx->pc = 0x1ab1a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1ab1ac: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x1ab1acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1ab1b0: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1ab1b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1ab1b4: 0xe7a00040  swc1        $f0, 0x40($sp)
    ctx->pc = 0x1ab1b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1ab1b8: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x1ab1b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1ab1bc: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x1ab1bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1ab1c0: 0xe7a1004c  swc1        $f1, 0x4C($sp)
    ctx->pc = 0x1ab1c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1ab1c4: 0xa7a0005a  sh          $zero, 0x5A($sp)
    ctx->pc = 0x1ab1c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 90), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab1c8: 0xa7a00058  sh          $zero, 0x58($sp)
    ctx->pc = 0x1ab1c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 88), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab1cc: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1ab1ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1ab1d0: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1ab1d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1ab1d4: 0xe7a10074  swc1        $f1, 0x74($sp)
    ctx->pc = 0x1ab1d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1ab1d8: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x1ab1d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1ab1dc: 0xa7a0007c  sh          $zero, 0x7C($sp)
    ctx->pc = 0x1ab1dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 124), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab1e0: 0xa7a0007a  sh          $zero, 0x7A($sp)
    ctx->pc = 0x1ab1e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 122), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab1e4: 0xa7a00078  sh          $zero, 0x78($sp)
    ctx->pc = 0x1ab1e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 120), (uint16_t)GPR_U32(ctx, 0));
label_1ab1e8:
    // 0x1ab1e8: 0xae470018  sw          $a3, 0x18($s2)
    ctx->pc = 0x1ab1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 7));
    // 0x1ab1ec: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x1ab1ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ab1f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ab1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab1f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ab1f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab1f8: 0xc06a616  jal         func_1A9858
    ctx->pc = 0x1AB1F8u;
    SET_GPR_U32(ctx, 31, 0x1AB200u);
    ctx->pc = 0x1AB1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB1F8u;
    // 0x1ab1fc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9858u, 0x1AB1F8u, 0x1AB200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB200u;
label_1ab200:
    // 0x1ab200: 0xae570018  sw          $s7, 0x18($s2)
    ctx->pc = 0x1ab200u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 23));
    // 0x1ab204: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ab204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab208: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1ab208u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab20c: 0xc06a616  jal         func_1A9858
    ctx->pc = 0x1AB20Cu;
    SET_GPR_U32(ctx, 31, 0x1AB214u);
    ctx->pc = 0x1AB210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB20Cu;
    // 0x1ab210: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9858u, 0x1AB20Cu, 0x1AB214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB214u;
label_1ab214:
    // 0x1ab214: 0xc7ac0088  lwc1        $f12, 0x88($sp)
    ctx->pc = 0x1ab214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1ab218:
    // 0x1ab218: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ab218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab21c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ab21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab220: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ab220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab224: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x1ab224u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab228: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x1ab228u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab22c: 0xc06a8c2  jal         func_1AA308
    ctx->pc = 0x1AB22Cu;
    SET_GPR_U32(ctx, 31, 0x1AB234u);
    ctx->pc = 0x1AB230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB22Cu;
    // 0x1ab230: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA308u;
    goto label_1aa308;
    ctx->pc = 0x1AB234u;
label_1ab234:
    // 0x1ab234: 0x1000ff61  b           . + 4 + (-0x9F << 2)
    ctx->pc = 0x1AB234u;
    {
        const bool branch_taken_0x1ab234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB234u;
        // 0x1ab238: 0xdfb00090  ld          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab234) {
            ctx->pc = 0x1AAFBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aafbc;
        }
    }
    ctx->pc = 0x1AB23Cu;
label_1ab23c:
    // 0x1ab23c: 0x27b60060  addiu       $s6, $sp, 0x60
    ctx->pc = 0x1ab23cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ab240: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1AB240u;
    {
        const bool branch_taken_0x1ab240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB240u;
        // 0x1ab244: 0x27b10040  addiu       $s1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab240) {
            ctx->pc = 0x1AB214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab214;
        }
    }
    ctx->pc = 0x1AB248u;
label_1ab248:
    // 0x1ab248: 0xc641001c  lwc1        $f1, 0x1C($s2)
    ctx->pc = 0x1ab248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ab24c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ab24cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ab250: 0x8e4c0000  lw          $t4, 0x0($s2)
    ctx->pc = 0x1ab250u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ab254: 0x0  nop
    ctx->pc = 0x1ab254u;
    // NOP
    // 0x1ab258: 0x0  nop
    ctx->pc = 0x1ab258u;
    // NOP
    // 0x1ab25c: 0x46020803  div.s       $f0, $f1, $f2
    ctx->pc = 0x1ab25cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1ab260: 0x460000e4  .word       0x460000E4                   # cvt.w.s     $f3, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ab260u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x1ab264: 0x44071800  mfc1        $a3, $f3
    ctx->pc = 0x1ab264u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x1ab268: 0x24ed0001  addiu       $t5, $a3, 0x1
    ctx->pc = 0x1ab268u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1ab26c: 0xafa70080  sw          $a3, 0x80($sp)
    ctx->pc = 0x1ab26cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 7));
    // 0x1ab270: 0xafad0084  sw          $t5, 0x84($sp)
    ctx->pc = 0x1ab270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 13));
    // 0x1ab274: 0x958f0004  lhu         $t7, 0x4($t4)
    ctx->pc = 0x1ab274u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1ab278: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x1ab278u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1ab27c: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1ab27cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab280: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ab280u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ab284: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1ab284u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab288: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB288u;
    {
        const bool branch_taken_0x1ab288 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AB28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB288u;
        // 0x1ab28c: 0xe0582d  daddu       $t3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab288) {
            ctx->pc = 0x1AB2ACu;
            goto label_1ab2ac;
        }
    }
    ctx->pc = 0x1AB290u;
    // 0x1ab290: 0x1d1001a  div         $zero, $t6, $s1
    ctx->pc = 0x1ab290u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ab294: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AB294u;
    {
        const bool branch_taken_0x1ab294 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab294) {
            ctx->pc = 0x1AB298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB294u;
            // 0x1ab298: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB29Cu;
            goto label_1ab29c;
        }
    }
    ctx->pc = 0x1AB29Cu;
label_1ab29c:
    // 0x1ab29c: 0x7810  mfhi        $t7
    ctx->pc = 0x1ab29cu;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x1ab2a0: 0x55e0ff41  bnel        $t7, $zero, . + 4 + (-0xBF << 2)
    ctx->pc = 0x1AB2A0u;
    {
        const bool branch_taken_0x1ab2a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab2a0) {
            ctx->pc = 0x1AB2A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB2A0u;
            // 0x1ab2a4: 0xae4d0018  sw          $t5, 0x18($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AAFA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aafa8;
        }
    }
    ctx->pc = 0x1AB2A8u;
    // 0x1ab2a8: 0x958f0004  lhu         $t7, 0x4($t4)
    ctx->pc = 0x1ab2a8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 4)));
label_1ab2ac:
    // 0x1ab2ac: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AB2ACu;
    {
        const bool branch_taken_0x1ab2ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab2ac) {
            ctx->pc = 0x1AB2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB2ACu;
            // 0x1ab2b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB2B4u;
            goto label_1ab2b4;
        }
    }
    ctx->pc = 0x1AB2B4u;
label_1ab2b4:
    // 0x1ab2b4: 0x1f1001a  div         $zero, $t7, $s1
    ctx->pc = 0x1ab2b4u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ab2b8: 0x8fac0084  lw          $t4, 0x84($sp)
    ctx->pc = 0x1ab2b8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1ab2bc: 0x7812  mflo        $t7
    ctx->pc = 0x1ab2bcu;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1ab2c0: 0x1ec782a  slt         $t7, $t7, $t4
    ctx->pc = 0x1ab2c0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1ab2c4: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x1AB2C4u;
    {
        const bool branch_taken_0x1ab2c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB2C4u;
        // 0x1ab2c8: 0x6810  mfhi        $t5 (Delay Slot)
        SET_GPR_U64(ctx, 13, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab2c4) {
            ctx->pc = 0x1AB33Cu;
            goto label_1ab33c;
        }
    }
    ctx->pc = 0x1AB2CCu;
    // 0x1ab2cc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ab2ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ab2d0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AB2D0u;
    {
        const bool branch_taken_0x1ab2d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab2d0) {
            ctx->pc = 0x1AB2D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB2D0u;
            // 0x1ab2d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB2D8u;
            goto label_1ab2d8;
        }
    }
    ctx->pc = 0x1AB2D8u;
label_1ab2d8:
    // 0x1ab2d8: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1ab2d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1ab2dc: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x1ab2dcu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ab2e0: 0x1d1001a  div         $zero, $t6, $s1
    ctx->pc = 0x1ab2e0u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ab2e4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ab2e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ab2e8: 0x7810  mfhi        $t7
    ctx->pc = 0x1ab2e8u;
    SET_GPR_U64(ctx, 15, ctx->hi);
    // 0x1ab2ec: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1ab2ecu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab2f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ab2f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ab2f4: 0x0  nop
    ctx->pc = 0x1ab2f4u;
    // NOP
    // 0x1ab2f8: 0x0  nop
    ctx->pc = 0x1ab2f8u;
    // NOP
    // 0x1ab2fc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1ab2fcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
label_1ab300:
    // 0x1ab300: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x1ab300u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1ab304: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1ab304u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ab308: 0xc7a10088  lwc1        $f1, 0x88($sp)
    ctx->pc = 0x1ab308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ab30c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1ab30cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab310: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB310u;
    {
        const bool branch_taken_0x1ab310 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1AB314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB310u;
        // 0x1ab314: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab310) {
            ctx->pc = 0x1AB320u;
            goto label_1ab320;
        }
    }
    ctx->pc = 0x1AB318u;
    // 0x1ab318: 0x1000ff23  b           . + 4 + (-0xDD << 2)
    ctx->pc = 0x1AB318u;
    {
        const bool branch_taken_0x1ab318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB318u;
        // 0x1ab31c: 0xae4b0018  sw          $t3, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab318) {
            ctx->pc = 0x1AAFA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aafa8;
        }
    }
    ctx->pc = 0x1AB320u;
label_1ab320:
    // 0x1ab320: 0x25efba20  addiu       $t7, $t7, -0x45E0
    ctx->pc = 0x1ab320u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949408));
    // 0x1ab324: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1ab324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ab328: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1ab328u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ab32c: 0x4502ff36  bc1fl       . + 4 + (-0xCA << 2)
    ctx->pc = 0x1AB32Cu;
    {
        const bool branch_taken_0x1ab32c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ab32c) {
            ctx->pc = 0x1AB330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB32Cu;
            // 0x1ab330: 0x8e0f000c  lw          $t7, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab008;
        }
    }
    ctx->pc = 0x1AB334u;
    // 0x1ab334: 0x1000ff1c  b           . + 4 + (-0xE4 << 2)
    ctx->pc = 0x1AB334u;
    {
        const bool branch_taken_0x1ab334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB334u;
        // 0x1ab338: 0xae4c0018  sw          $t4, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab334) {
            ctx->pc = 0x1AAFA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aafa8;
        }
    }
    ctx->pc = 0x1AB33Cu;
label_1ab33c:
    // 0x1ab33c: 0x0  nop
    ctx->pc = 0x1ab33cu;
    // NOP
    // 0x1ab340: 0x0  nop
    ctx->pc = 0x1ab340u;
    // NOP
    // 0x1ab344: 0x46020803  div.s       $f0, $f1, $f2
    ctx->pc = 0x1ab344u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1ab348: 0x448b0800  mtc1        $t3, $f1
    ctx->pc = 0x1ab348u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ab34c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ab34cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ab350: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1AB350u;
    {
        const bool branch_taken_0x1ab350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB350u;
        // 0x1ab354: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab350) {
            ctx->pc = 0x1AB300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab300;
        }
    }
    ctx->pc = 0x1AB358u;
}
