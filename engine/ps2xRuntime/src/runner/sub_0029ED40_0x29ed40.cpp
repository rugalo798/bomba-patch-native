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

// Function: sub_0029ED40
// Address: 0x29ed40 - 0x29f960
void sub_0029ED40_0x29ed40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029ED40_0x29ed40");
#endif

    switch (ctx->pc) {
        case 0x29ed7cu: goto label_29ed7c;
        case 0x29ed84u: goto label_29ed84;
        case 0x29ed94u: goto label_29ed94;
        case 0x29ed9cu: goto label_29ed9c;
        case 0x29eda4u: goto label_29eda4;
        case 0x29edacu: goto label_29edac;
        case 0x29edbcu: goto label_29edbc;
        case 0x29edc4u: goto label_29edc4;
        case 0x29edccu: goto label_29edcc;
        case 0x29edd4u: goto label_29edd4;
        case 0x29eddcu: goto label_29eddc;
        case 0x29ede4u: goto label_29ede4;
        case 0x29edecu: goto label_29edec;
        case 0x29edf4u: goto label_29edf4;
        case 0x29edfcu: goto label_29edfc;
        case 0x29ee04u: goto label_29ee04;
        case 0x29ee0cu: goto label_29ee0c;
        case 0x29ee1cu: goto label_29ee1c;
        case 0x29ee24u: goto label_29ee24;
        case 0x29ee48u: goto label_29ee48;
        case 0x29ee68u: goto label_29ee68;
        case 0x29ee7cu: goto label_29ee7c;
        case 0x29ee8cu: goto label_29ee8c;
        case 0x29ee94u: goto label_29ee94;
        case 0x29ee9cu: goto label_29ee9c;
        case 0x29eec4u: goto label_29eec4;
        case 0x29eee4u: goto label_29eee4;
        case 0x29eef8u: goto label_29eef8;
        case 0x29ef08u: goto label_29ef08;
        case 0x29ef10u: goto label_29ef10;
        case 0x29ef18u: goto label_29ef18;
        case 0x29ef48u: goto label_29ef48;
        case 0x29ef68u: goto label_29ef68;
        case 0x29ef7cu: goto label_29ef7c;
        case 0x29ef8cu: goto label_29ef8c;
        case 0x29ef94u: goto label_29ef94;
        case 0x29ef9cu: goto label_29ef9c;
        case 0x29efccu: goto label_29efcc;
        case 0x29efecu: goto label_29efec;
        case 0x29f000u: goto label_29f000;
        case 0x29f010u: goto label_29f010;
        case 0x29f018u: goto label_29f018;
        case 0x29f020u: goto label_29f020;
        case 0x29f028u: goto label_29f028;
        case 0x29f074u: goto label_29f074;
        case 0x29f090u: goto label_29f090;
        case 0x29f0a0u: goto label_29f0a0;
        case 0x29f0a8u: goto label_29f0a8;
        case 0x29f0c4u: goto label_29f0c4;
        case 0x29f0d4u: goto label_29f0d4;
        case 0x29f0dcu: goto label_29f0dc;
        case 0x29f0e4u: goto label_29f0e4;
        case 0x29f10cu: goto label_29f10c;
        case 0x29f11cu: goto label_29f11c;
        case 0x29f124u: goto label_29f124;
        case 0x29f12cu: goto label_29f12c;
        case 0x29f14cu: goto label_29f14c;
        case 0x29f18cu: goto label_29f18c;
        case 0x29f1acu: goto label_29f1ac;
        case 0x29f1c0u: goto label_29f1c0;
        case 0x29f1d0u: goto label_29f1d0;
        case 0x29f1d8u: goto label_29f1d8;
        case 0x29f1e0u: goto label_29f1e0;
        case 0x29f204u: goto label_29f204;
        case 0x29f244u: goto label_29f244;
        case 0x29f264u: goto label_29f264;
        case 0x29f278u: goto label_29f278;
        case 0x29f288u: goto label_29f288;
        case 0x29f290u: goto label_29f290;
        case 0x29f2ecu: goto label_29f2ec;
        case 0x29f300u: goto label_29f300;
        case 0x29f310u: goto label_29f310;
        case 0x29f33cu: goto label_29f33c;
        case 0x29f35cu: goto label_29f35c;
        case 0x29f370u: goto label_29f370;
        case 0x29f380u: goto label_29f380;
        case 0x29f390u: goto label_29f390;
        case 0x29f3b0u: goto label_29f3b0;
        case 0x29f3d0u: goto label_29f3d0;
        case 0x29f3e4u: goto label_29f3e4;
        case 0x29f420u: goto label_29f420;
        case 0x29f444u: goto label_29f444;
        case 0x29f454u: goto label_29f454;
        case 0x29f474u: goto label_29f474;
        case 0x29f494u: goto label_29f494;
        case 0x29f4a4u: goto label_29f4a4;
        case 0x29f4d8u: goto label_29f4d8;
        case 0x29f4fcu: goto label_29f4fc;
        case 0x29f50cu: goto label_29f50c;
        case 0x29f52cu: goto label_29f52c;
        case 0x29f54cu: goto label_29f54c;
        case 0x29f560u: goto label_29f560;
        case 0x29f59cu: goto label_29f59c;
        case 0x29f5c0u: goto label_29f5c0;
        case 0x29f5d0u: goto label_29f5d0;
        case 0x29f5d8u: goto label_29f5d8;
        case 0x29f5e0u: goto label_29f5e0;
        case 0x29f608u: goto label_29f608;
        case 0x29f650u: goto label_29f650;
        case 0x29f674u: goto label_29f674;
        case 0x29f688u: goto label_29f688;
        case 0x29f6d8u: goto label_29f6d8;
        case 0x29f6fcu: goto label_29f6fc;
        case 0x29f704u: goto label_29f704;
        case 0x29f70cu: goto label_29f70c;
        case 0x29f714u: goto label_29f714;
        case 0x29f73cu: goto label_29f73c;
        case 0x29f784u: goto label_29f784;
        case 0x29f7a8u: goto label_29f7a8;
        case 0x29f7bcu: goto label_29f7bc;
        case 0x29f80cu: goto label_29f80c;
        case 0x29f830u: goto label_29f830;
        case 0x29f838u: goto label_29f838;
        case 0x29f854u: goto label_29f854;
        case 0x29f85cu: goto label_29f85c;
        case 0x29f87cu: goto label_29f87c;
        case 0x29f884u: goto label_29f884;
        case 0x29f88cu: goto label_29f88c;
        case 0x29f894u: goto label_29f894;
        case 0x29f8b8u: goto label_29f8b8;
        case 0x29f8d8u: goto label_29f8d8;
        case 0x29f8fcu: goto label_29f8fc;
        case 0x29f910u: goto label_29f910;
        case 0x29f918u: goto label_29f918;
        case 0x29f920u: goto label_29f920;
        case 0x29f92cu: goto label_29f92c;
        case 0x29f938u: goto label_29f938;
        case 0x29f944u: goto label_29f944;
        default: break;
    }

    ctx->pc = 0x29ed40u;

    // 0x29ed40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x29ed40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29ed44: 0x2c81001a  sltiu       $at, $a0, 0x1A
    ctx->pc = 0x29ed44u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x29ed48: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x29ed48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29ed4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x29ed4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x29ed50: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x29ed50u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x29ed54: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x29ed54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x29ed58: 0x102002fa  beqz        $at, . + 4 + (0x2FA << 2)
    ctx->pc = 0x29ED58u;
    {
        const bool branch_taken_0x29ed58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x29ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29ED58u;
        // 0x29ed5c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ed58) {
            ctx->pc = 0x29F944u;
            goto label_29f944;
        }
    }
    ctx->pc = 0x29ED60u;
    // 0x29ed60: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x29ed60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x29ed64: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x29ed64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x29ed68: 0x2484aee0  addiu       $a0, $a0, -0x5120
    ctx->pc = 0x29ed68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946528));
    // 0x29ed6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x29ed6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x29ed70: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x29ed70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29ed74: 0x600008  jr          $v1
    ctx->pc = 0x29ED74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29ED7Cu: goto label_29ed7c;
            case 0x29EDA4u: goto label_29eda4;
            case 0x29EDCCu: goto label_29edcc;
            case 0x29EDDCu: goto label_29eddc;
            case 0x29EDECu: goto label_29edec;
            case 0x29EDFCu: goto label_29edfc;
            case 0x29EE0Cu: goto label_29ee0c;
            case 0x29EE24u: goto label_29ee24;
            case 0x29EE94u: goto label_29ee94;
            case 0x29EF10u: goto label_29ef10;
            case 0x29EF94u: goto label_29ef94;
            case 0x29F018u: goto label_29f018;
            case 0x29F074u: goto label_29f074;
            case 0x29F0A8u: goto label_29f0a8;
            case 0x29F0DCu: goto label_29f0dc;
            case 0x29F124u: goto label_29f124;
            case 0x29F1D8u: goto label_29f1d8;
            case 0x29F290u: goto label_29f290;
            case 0x29F390u: goto label_29f390;
            case 0x29F454u: goto label_29f454;
            case 0x29F50Cu: goto label_29f50c;
            case 0x29F5D0u: goto label_29f5d0;
            case 0x29F704u: goto label_29f704;
            case 0x29F838u: goto label_29f838;
            case 0x29F884u: goto label_29f884;
            case 0x29F88Cu: goto label_29f88c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29ED74u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29ED7Cu;
label_29ed7c:
    // 0x29ed7c: 0xc0a77f0  jal         func_29DFC0
    ctx->pc = 0x29ED7Cu;
    SET_GPR_U32(ctx, 31, 0x29ED84u);
    ctx->pc = 0x29DFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29DFC0u, 0x29ED7Cu, 0x29ED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED84u;
label_29ed84:
    // 0x29ed84: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x29ed84u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x29ed88: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x29ed88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29ed8c: 0xc0a77f8  jal         func_29DFE0
    ctx->pc = 0x29ED8Cu;
    SET_GPR_U32(ctx, 31, 0x29ED94u);
    ctx->pc = 0x29ED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ED8Cu;
    // 0x29ed90: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x29DFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29DFE0u, 0x29ED8Cu, 0x29ED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED94u;
label_29ed94:
    // 0x29ed94: 0xc0a6658  jal         func_299960
    ctx->pc = 0x29ED94u;
    SET_GPR_U32(ctx, 31, 0x29ED9Cu);
    ctx->pc = 0x299960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299960u, 0x29ED94u, 0x29ED9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ED9Cu;
label_29ed9c:
    // 0x29ed9c: 0x100002bb  b           . + 4 + (0x2BB << 2)
    ctx->pc = 0x29ED9Cu;
    {
        const bool branch_taken_0x29ed9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ed9c) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29EDA4u;
label_29eda4:
    // 0x29eda4: 0xc0a77f4  jal         func_29DFD0
    ctx->pc = 0x29EDA4u;
    SET_GPR_U32(ctx, 31, 0x29EDACu);
    ctx->pc = 0x29DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29DFD0u, 0x29EDA4u, 0x29EDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EDACu;
label_29edac:
    // 0x29edac: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x29edacu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x29edb0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x29edb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29edb4: 0xc0a77f8  jal         func_29DFE0
    ctx->pc = 0x29EDB4u;
    SET_GPR_U32(ctx, 31, 0x29EDBCu);
    ctx->pc = 0x29EDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EDB4u;
    // 0x29edb8: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x29DFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29DFE0u, 0x29EDB4u, 0x29EDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EDBCu;
label_29edbc:
    // 0x29edbc: 0xc0a6658  jal         func_299960
    ctx->pc = 0x29EDBCu;
    SET_GPR_U32(ctx, 31, 0x29EDC4u);
    ctx->pc = 0x299960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299960u, 0x29EDBCu, 0x29EDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EDC4u;
label_29edc4:
    // 0x29edc4: 0x100002b1  b           . + 4 + (0x2B1 << 2)
    ctx->pc = 0x29EDC4u;
    {
        const bool branch_taken_0x29edc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29edc4) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29EDCCu;
label_29edcc:
    // 0x29edcc: 0xc0a7818  jal         func_29E060
    ctx->pc = 0x29EDCCu;
    SET_GPR_U32(ctx, 31, 0x29EDD4u);
    ctx->pc = 0x29E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E060u, 0x29EDCCu, 0x29EDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EDD4u;
label_29edd4:
    // 0x29edd4: 0x100002ad  b           . + 4 + (0x2AD << 2)
    ctx->pc = 0x29EDD4u;
    {
        const bool branch_taken_0x29edd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29edd4) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29EDDCu;
label_29eddc:
    // 0x29eddc: 0xc0a7788  jal         func_29DE20
    ctx->pc = 0x29EDDCu;
    SET_GPR_U32(ctx, 31, 0x29EDE4u);
    ctx->pc = 0x29DE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29DE20u, 0x29EDDCu, 0x29EDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EDE4u;
label_29ede4:
    // 0x29ede4: 0x100002a9  b           . + 4 + (0x2A9 << 2)
    ctx->pc = 0x29EDE4u;
    {
        const bool branch_taken_0x29ede4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ede4) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29EDECu;
label_29edec:
    // 0x29edec: 0xc0a7784  jal         func_29DE10
    ctx->pc = 0x29EDECu;
    SET_GPR_U32(ctx, 31, 0x29EDF4u);
    ctx->pc = 0x29DE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29DE10u, 0x29EDECu, 0x29EDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EDF4u;
label_29edf4:
    // 0x29edf4: 0x100002a5  b           . + 4 + (0x2A5 << 2)
    ctx->pc = 0x29EDF4u;
    {
        const bool branch_taken_0x29edf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29edf4) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29EDFCu;
label_29edfc:
    // 0x29edfc: 0xc0a7780  jal         func_29DE00
    ctx->pc = 0x29EDFCu;
    SET_GPR_U32(ctx, 31, 0x29EE04u);
    ctx->pc = 0x29DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29DE00u, 0x29EDFCu, 0x29EE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE04u;
label_29ee04:
    // 0x29ee04: 0x100002a1  b           . + 4 + (0x2A1 << 2)
    ctx->pc = 0x29EE04u;
    {
        const bool branch_taken_0x29ee04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ee04) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29EE0Cu;
label_29ee0c:
    // 0x29ee0c: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x29ee0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x29ee10: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29ee10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29ee14: 0xc0a75f4  jal         func_29D7D0
    ctx->pc = 0x29EE14u;
    SET_GPR_U32(ctx, 31, 0x29EE1Cu);
    ctx->pc = 0x29D7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D7D0u, 0x29EE14u, 0x29EE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE1Cu;
label_29ee1c:
    // 0x29ee1c: 0x1000029b  b           . + 4 + (0x29B << 2)
    ctx->pc = 0x29EE1Cu;
    {
        const bool branch_taken_0x29ee1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ee1c) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29EE24u;
label_29ee24:
    // 0x29ee24: 0x3c0246ea  lui         $v0, 0x46EA
    ctx->pc = 0x29ee24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
    // 0x29ee28: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x29ee28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x29ee2c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29ee2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29ee30: 0x0  nop
    ctx->pc = 0x29ee30u;
    // NOP
    // 0x29ee34: 0x460ca036  c.le.s      $f20, $f12
    ctx->pc = 0x29ee34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ee38: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29EE38u;
    {
        const bool branch_taken_0x29ee38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ee38) {
            ctx->pc = 0x29EE48u;
            goto label_29ee48;
        }
    }
    ctx->pc = 0x29EE40u;
    // 0x29ee40: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29EE40u;
    {
        const bool branch_taken_0x29ee40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EE40u;
        // 0x29ee44: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ee40) {
            ctx->pc = 0x29EE70u;
            goto label_29ee70;
        }
    }
    ctx->pc = 0x29EE48u;
label_29ee48:
    // 0x29ee48: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x29ee48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x29ee4c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29ee4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29ee50: 0x0  nop
    ctx->pc = 0x29ee50u;
    // NOP
    // 0x29ee54: 0x460ca034  c.lt.s      $f20, $f12
    ctx->pc = 0x29ee54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ee58: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29EE58u;
    {
        const bool branch_taken_0x29ee58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ee58) {
            ctx->pc = 0x29EE68u;
            goto label_29ee68;
        }
    }
    ctx->pc = 0x29EE60u;
    // 0x29ee60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29EE60u;
    {
        const bool branch_taken_0x29ee60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ee60) {
            ctx->pc = 0x29EE6Cu;
            goto label_29ee6c;
        }
    }
    ctx->pc = 0x29EE68u;
label_29ee68:
    // 0x29ee68: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x29ee68u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_29ee6c:
    // 0x29ee6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29ee6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29ee70:
    // 0x29ee70: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ee70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ee74: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29EE74u;
    SET_GPR_U32(ctx, 31, 0x29EE7Cu);
    ctx->pc = 0x29EE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EE74u;
    // 0x29ee78: 0xac432074  sw          $v1, 0x2074($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8308), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29EE74u, 0x29EE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE7Cu;
label_29ee7c:
    // 0x29ee7c: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x29ee7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x29ee80: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29ee80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29ee84: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29EE84u;
    SET_GPR_U32(ctx, 31, 0x29EE8Cu);
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29EE84u, 0x29EE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE8Cu;
label_29ee8c:
    // 0x29ee8c: 0x1000027f  b           . + 4 + (0x27F << 2)
    ctx->pc = 0x29EE8Cu;
    {
        const bool branch_taken_0x29ee8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ee8c) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29EE94u;
label_29ee94:
    // 0x29ee94: 0xc0a753c  jal         func_29D4F0
    ctx->pc = 0x29EE94u;
    SET_GPR_U32(ctx, 31, 0x29EE9Cu);
    ctx->pc = 0x29D4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D4F0u, 0x29EE94u, 0x29EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EE9Cu;
label_29ee9c:
    // 0x29ee9c: 0x3c0246ea  lui         $v0, 0x46EA
    ctx->pc = 0x29ee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
    // 0x29eea0: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x29eea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x29eea4: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x29eea4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x29eea8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29eea8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29eeac: 0x0  nop
    ctx->pc = 0x29eeacu;
    // NOP
    // 0x29eeb0: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x29eeb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29eeb4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29EEB4u;
    {
        const bool branch_taken_0x29eeb4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29eeb4) {
            ctx->pc = 0x29EEC4u;
            goto label_29eec4;
        }
    }
    ctx->pc = 0x29EEBCu;
    // 0x29eebc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29EEBCu;
    {
        const bool branch_taken_0x29eebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EEBCu;
        // 0x29eec0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29eebc) {
            ctx->pc = 0x29EEECu;
            goto label_29eeec;
        }
    }
    ctx->pc = 0x29EEC4u;
label_29eec4:
    // 0x29eec4: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x29eec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x29eec8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29eec8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29eecc: 0x0  nop
    ctx->pc = 0x29eeccu;
    // NOP
    // 0x29eed0: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x29eed0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29eed4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29EED4u;
    {
        const bool branch_taken_0x29eed4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29eed4) {
            ctx->pc = 0x29EEE4u;
            goto label_29eee4;
        }
    }
    ctx->pc = 0x29EEDCu;
    // 0x29eedc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29EEDCu;
    {
        const bool branch_taken_0x29eedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29eedc) {
            ctx->pc = 0x29EEE8u;
            goto label_29eee8;
        }
    }
    ctx->pc = 0x29EEE4u;
label_29eee4:
    // 0x29eee4: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x29eee4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_29eee8:
    // 0x29eee8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29eee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29eeec:
    // 0x29eeec: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29eeecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29eef0: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29EEF0u;
    SET_GPR_U32(ctx, 31, 0x29EEF8u);
    ctx->pc = 0x29EEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EEF0u;
    // 0x29eef4: 0xac432074  sw          $v1, 0x2074($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8308), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29EEF0u, 0x29EEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EEF8u;
label_29eef8:
    // 0x29eef8: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x29eef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x29eefc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29eefcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29ef00: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29EF00u;
    SET_GPR_U32(ctx, 31, 0x29EF08u);
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29EF00u, 0x29EF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF08u;
label_29ef08:
    // 0x29ef08: 0x10000260  b           . + 4 + (0x260 << 2)
    ctx->pc = 0x29EF08u;
    {
        const bool branch_taken_0x29ef08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ef08) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29EF10u;
label_29ef10:
    // 0x29ef10: 0xc0a753c  jal         func_29D4F0
    ctx->pc = 0x29EF10u;
    SET_GPR_U32(ctx, 31, 0x29EF18u);
    ctx->pc = 0x29D4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D4F0u, 0x29EF10u, 0x29EF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF18u;
label_29ef18:
    // 0x29ef18: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x29ef18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ef1c: 0x45010289  bc1t        . + 4 + (0x289 << 2)
    ctx->pc = 0x29EF1Cu;
    {
        const bool branch_taken_0x29ef1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ef1c) {
            ctx->pc = 0x29F944u;
            goto label_29f944;
        }
    }
    ctx->pc = 0x29EF24u;
    // 0x29ef24: 0x3c0246ea  lui         $v0, 0x46EA
    ctx->pc = 0x29ef24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
    // 0x29ef28: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x29ef28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x29ef2c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29ef2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29ef30: 0x0  nop
    ctx->pc = 0x29ef30u;
    // NOP
    // 0x29ef34: 0x460ca036  c.le.s      $f20, $f12
    ctx->pc = 0x29ef34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ef38: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29EF38u;
    {
        const bool branch_taken_0x29ef38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ef38) {
            ctx->pc = 0x29EF48u;
            goto label_29ef48;
        }
    }
    ctx->pc = 0x29EF40u;
    // 0x29ef40: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29EF40u;
    {
        const bool branch_taken_0x29ef40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EF40u;
        // 0x29ef44: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ef40) {
            ctx->pc = 0x29EF70u;
            goto label_29ef70;
        }
    }
    ctx->pc = 0x29EF48u;
label_29ef48:
    // 0x29ef48: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x29ef48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x29ef4c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29ef4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29ef50: 0x0  nop
    ctx->pc = 0x29ef50u;
    // NOP
    // 0x29ef54: 0x460ca034  c.lt.s      $f20, $f12
    ctx->pc = 0x29ef54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29ef58: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29EF58u;
    {
        const bool branch_taken_0x29ef58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29ef58) {
            ctx->pc = 0x29EF68u;
            goto label_29ef68;
        }
    }
    ctx->pc = 0x29EF60u;
    // 0x29ef60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29EF60u;
    {
        const bool branch_taken_0x29ef60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ef60) {
            ctx->pc = 0x29EF6Cu;
            goto label_29ef6c;
        }
    }
    ctx->pc = 0x29EF68u;
label_29ef68:
    // 0x29ef68: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x29ef68u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_29ef6c:
    // 0x29ef6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29ef6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29ef70:
    // 0x29ef70: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ef74: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29EF74u;
    SET_GPR_U32(ctx, 31, 0x29EF7Cu);
    ctx->pc = 0x29EF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EF74u;
    // 0x29ef78: 0xac432074  sw          $v1, 0x2074($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8308), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29EF74u, 0x29EF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF7Cu;
label_29ef7c:
    // 0x29ef7c: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x29ef7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x29ef80: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29ef80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29ef84: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29EF84u;
    SET_GPR_U32(ctx, 31, 0x29EF8Cu);
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29EF84u, 0x29EF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF8Cu;
label_29ef8c:
    // 0x29ef8c: 0x1000023f  b           . + 4 + (0x23F << 2)
    ctx->pc = 0x29EF8Cu;
    {
        const bool branch_taken_0x29ef8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29ef8c) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29EF94u;
label_29ef94:
    // 0x29ef94: 0xc0a753c  jal         func_29D4F0
    ctx->pc = 0x29EF94u;
    SET_GPR_U32(ctx, 31, 0x29EF9Cu);
    ctx->pc = 0x29D4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D4F0u, 0x29EF94u, 0x29EF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29EF9Cu;
label_29ef9c:
    // 0x29ef9c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x29ef9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29efa0: 0x45000268  bc1f        . + 4 + (0x268 << 2)
    ctx->pc = 0x29EFA0u;
    {
        const bool branch_taken_0x29efa0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29efa0) {
            ctx->pc = 0x29F944u;
            goto label_29f944;
        }
    }
    ctx->pc = 0x29EFA8u;
    // 0x29efa8: 0x3c0246ea  lui         $v0, 0x46EA
    ctx->pc = 0x29efa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
    // 0x29efac: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x29efacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x29efb0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29efb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29efb4: 0x0  nop
    ctx->pc = 0x29efb4u;
    // NOP
    // 0x29efb8: 0x460ca036  c.le.s      $f20, $f12
    ctx->pc = 0x29efb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29efbc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29EFBCu;
    {
        const bool branch_taken_0x29efbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29efbc) {
            ctx->pc = 0x29EFCCu;
            goto label_29efcc;
        }
    }
    ctx->pc = 0x29EFC4u;
    // 0x29efc4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29EFC4u;
    {
        const bool branch_taken_0x29efc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29EFC4u;
        // 0x29efc8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29efc4) {
            ctx->pc = 0x29EFF4u;
            goto label_29eff4;
        }
    }
    ctx->pc = 0x29EFCCu;
label_29efcc:
    // 0x29efcc: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x29efccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x29efd0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29efd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29efd4: 0x0  nop
    ctx->pc = 0x29efd4u;
    // NOP
    // 0x29efd8: 0x460ca034  c.lt.s      $f20, $f12
    ctx->pc = 0x29efd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29efdc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29EFDCu;
    {
        const bool branch_taken_0x29efdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29efdc) {
            ctx->pc = 0x29EFECu;
            goto label_29efec;
        }
    }
    ctx->pc = 0x29EFE4u;
    // 0x29efe4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29EFE4u;
    {
        const bool branch_taken_0x29efe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29efe4) {
            ctx->pc = 0x29EFF0u;
            goto label_29eff0;
        }
    }
    ctx->pc = 0x29EFECu;
label_29efec:
    // 0x29efec: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x29efecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_29eff0:
    // 0x29eff0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29eff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29eff4:
    // 0x29eff4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29eff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29eff8: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29EFF8u;
    SET_GPR_U32(ctx, 31, 0x29F000u);
    ctx->pc = 0x29EFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29EFF8u;
    // 0x29effc: 0xac432074  sw          $v1, 0x2074($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8308), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29EFF8u, 0x29F000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F000u;
label_29f000:
    // 0x29f000: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x29f000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x29f004: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f008: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29F008u;
    SET_GPR_U32(ctx, 31, 0x29F010u);
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29F008u, 0x29F010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F010u;
label_29f010:
    // 0x29f010: 0x1000021e  b           . + 4 + (0x21E << 2)
    ctx->pc = 0x29F010u;
    {
        const bool branch_taken_0x29f010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f010) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29F018u;
label_29f018:
    // 0x29f018: 0xc0a65cc  jal         func_299730
    ctx->pc = 0x29F018u;
    SET_GPR_U32(ctx, 31, 0x29F020u);
    ctx->pc = 0x299730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x299730u, 0x29F018u, 0x29F020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F020u;
label_29f020:
    // 0x29f020: 0xc0a753c  jal         func_29D4F0
    ctx->pc = 0x29F020u;
    SET_GPR_U32(ctx, 31, 0x29F028u);
    ctx->pc = 0x29F024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F020u;
    // 0x29f024: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D4F0u, 0x29F020u, 0x29F028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F028u;
label_29f028:
    // 0x29f028: 0x0  nop
    ctx->pc = 0x29f028u;
    // NOP
    // 0x29f02c: 0x0  nop
    ctx->pc = 0x29f02cu;
    // NOP
    // 0x29f030: 0x4600a843  div.s       $f1, $f21, $f0
    ctx->pc = 0x29f030u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[21], ctx->f[0]); }
    // 0x29f034: 0x3c033f8c  lui         $v1, 0x3F8C
    ctx->pc = 0x29f034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16268 << 16));
    // 0x29f038: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x29f038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x29f03c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29f03cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f040: 0x0  nop
    ctx->pc = 0x29f040u;
    // NOP
    // 0x29f044: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x29f044u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f048: 0x45000212  bc1f        . + 4 + (0x212 << 2)
    ctx->pc = 0x29F048u;
    {
        const bool branch_taken_0x29f048 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f048) {
            ctx->pc = 0x29F894u;
            goto label_29f894;
        }
    }
    ctx->pc = 0x29F050u;
    // 0x29f050: 0x3c033f68  lui         $v1, 0x3F68
    ctx->pc = 0x29f050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16232 << 16));
    // 0x29f054: 0x3463ba2e  ori         $v1, $v1, 0xBA2E
    ctx->pc = 0x29f054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)47662);
    // 0x29f058: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29f058u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f05c: 0x0  nop
    ctx->pc = 0x29f05cu;
    // NOP
    // 0x29f060: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29f060u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f064: 0x45000237  bc1f        . + 4 + (0x237 << 2)
    ctx->pc = 0x29F064u;
    {
        const bool branch_taken_0x29f064 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f064) {
            ctx->pc = 0x29F944u;
            goto label_29f944;
        }
    }
    ctx->pc = 0x29F06Cu;
    // 0x29f06c: 0x1000020a  b           . + 4 + (0x20A << 2)
    ctx->pc = 0x29F06Cu;
    {
        const bool branch_taken_0x29f06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F06Cu;
        // 0x29f070: 0x3c0246ea  lui         $v0, 0x46EA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f06c) {
            ctx->pc = 0x29F898u;
            goto label_29f898;
        }
    }
    ctx->pc = 0x29F074u;
label_29f074:
    // 0x29f074: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29f074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29f078: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f078u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f07c: 0xac432074  sw          $v1, 0x2074($v0)
    ctx->pc = 0x29f07cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2074u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2074u, _value); } while (0);
    // 0x29f080: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x29f080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x29f084: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f088: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29F088u;
    SET_GPR_U32(ctx, 31, 0x29F090u);
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29F088u, 0x29F090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F090u;
label_29f090:
    // 0x29f090: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x29f090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x29f094: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f094u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f098: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29F098u;
    SET_GPR_U32(ctx, 31, 0x29F0A0u);
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29F098u, 0x29F0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F0A0u;
label_29f0a0:
    // 0x29f0a0: 0x100001fa  b           . + 4 + (0x1FA << 2)
    ctx->pc = 0x29F0A0u;
    {
        const bool branch_taken_0x29f0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f0a0) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29F0A8u;
label_29f0a8:
    // 0x29f0a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29f0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29f0ac: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f0acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f0b0: 0xac432074  sw          $v1, 0x2074($v0)
    ctx->pc = 0x29f0b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2074u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2074u, _value); } while (0);
    // 0x29f0b4: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x29f0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x29f0b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f0b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f0bc: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29F0BCu;
    SET_GPR_U32(ctx, 31, 0x29F0C4u);
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29F0BCu, 0x29F0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F0C4u;
label_29f0c4:
    // 0x29f0c4: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x29f0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x29f0c8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f0c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f0cc: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29F0CCu;
    SET_GPR_U32(ctx, 31, 0x29F0D4u);
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29F0CCu, 0x29F0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F0D4u;
label_29f0d4:
    // 0x29f0d4: 0x100001ed  b           . + 4 + (0x1ED << 2)
    ctx->pc = 0x29F0D4u;
    {
        const bool branch_taken_0x29f0d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f0d4) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29F0DCu;
label_29f0dc:
    // 0x29f0dc: 0xc0a7550  jal         func_29D540
    ctx->pc = 0x29F0DCu;
    SET_GPR_U32(ctx, 31, 0x29F0E4u);
    ctx->pc = 0x29D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D540u, 0x29F0DCu, 0x29F0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F0E4u;
label_29f0e4:
    // 0x29f0e4: 0x3c0344fa  lui         $v1, 0x44FA
    ctx->pc = 0x29f0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17658 << 16));
    // 0x29f0e8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x29f0e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f0ec: 0x0  nop
    ctx->pc = 0x29f0ecu;
    // NOP
    // 0x29f0f0: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x29f0f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f0f4: 0x45000213  bc1f        . + 4 + (0x213 << 2)
    ctx->pc = 0x29F0F4u;
    {
        const bool branch_taken_0x29f0f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f0f4) {
            ctx->pc = 0x29F944u;
            goto label_29f944;
        }
    }
    ctx->pc = 0x29F0FCu;
    // 0x29f0fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29f0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29f100: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f104: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29F104u;
    SET_GPR_U32(ctx, 31, 0x29F10Cu);
    ctx->pc = 0x29F108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F104u;
    // 0x29f108: 0xac432074  sw          $v1, 0x2074($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8308), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29F104u, 0x29F10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F10Cu;
label_29f10c:
    // 0x29f10c: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x29f10cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x29f110: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f110u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f114: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29F114u;
    SET_GPR_U32(ctx, 31, 0x29F11Cu);
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29F114u, 0x29F11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F11Cu;
label_29f11c:
    // 0x29f11c: 0x100001db  b           . + 4 + (0x1DB << 2)
    ctx->pc = 0x29F11Cu;
    {
        const bool branch_taken_0x29f11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f11c) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29F124u;
label_29f124:
    // 0x29f124: 0xc0a7550  jal         func_29D540
    ctx->pc = 0x29F124u;
    SET_GPR_U32(ctx, 31, 0x29F12Cu);
    ctx->pc = 0x29D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D540u, 0x29F124u, 0x29F12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F12Cu;
label_29f12c:
    // 0x29f12c: 0x3c03457a  lui         $v1, 0x457A
    ctx->pc = 0x29f12cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17786 << 16));
    // 0x29f130: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29f130u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f134: 0x0  nop
    ctx->pc = 0x29f134u;
    // NOP
    // 0x29f138: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x29f138u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f13c: 0x45000201  bc1f        . + 4 + (0x201 << 2)
    ctx->pc = 0x29F13Cu;
    {
        const bool branch_taken_0x29f13c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f13c) {
            ctx->pc = 0x29F944u;
            goto label_29f944;
        }
    }
    ctx->pc = 0x29F144u;
    // 0x29f144: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x29F144u;
    SET_GPR_U32(ctx, 31, 0x29F14Cu);
    ctx->pc = 0x29F148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F144u;
    // 0x29f148: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x29F144u, 0x29F14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F14Cu;
label_29f14c:
    // 0x29f14c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x29f14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x29f150: 0x3c0344fa  lui         $v1, 0x44FA
    ctx->pc = 0x29f150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17658 << 16));
    // 0x29f154: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29f154u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f158: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29f158u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f15c: 0x0  nop
    ctx->pc = 0x29f15cu;
    // NOP
    // 0x29f160: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x29f160u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x29f164: 0x3c0246ea  lui         $v0, 0x46EA
    ctx->pc = 0x29f164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
    // 0x29f168: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x29f168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x29f16c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x29f16cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x29f170: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f170u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f174: 0x0  nop
    ctx->pc = 0x29f174u;
    // NOP
    // 0x29f178: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x29f178u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f17c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F17Cu;
    {
        const bool branch_taken_0x29f17c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f17c) {
            ctx->pc = 0x29F18Cu;
            goto label_29f18c;
        }
    }
    ctx->pc = 0x29F184u;
    // 0x29f184: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29F184u;
    {
        const bool branch_taken_0x29f184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F184u;
        // 0x29f188: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f184) {
            ctx->pc = 0x29F1B4u;
            goto label_29f1b4;
        }
    }
    ctx->pc = 0x29F18Cu;
label_29f18c:
    // 0x29f18c: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x29f18cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x29f190: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f190u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f194: 0x0  nop
    ctx->pc = 0x29f194u;
    // NOP
    // 0x29f198: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x29f198u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f19c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F19Cu;
    {
        const bool branch_taken_0x29f19c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f19c) {
            ctx->pc = 0x29F1ACu;
            goto label_29f1ac;
        }
    }
    ctx->pc = 0x29F1A4u;
    // 0x29f1a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29F1A4u;
    {
        const bool branch_taken_0x29f1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f1a4) {
            ctx->pc = 0x29F1B0u;
            goto label_29f1b0;
        }
    }
    ctx->pc = 0x29F1ACu;
label_29f1ac:
    // 0x29f1ac: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x29f1acu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_29f1b0:
    // 0x29f1b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29f1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29f1b4:
    // 0x29f1b4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f1b8: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29F1B8u;
    SET_GPR_U32(ctx, 31, 0x29F1C0u);
    ctx->pc = 0x29F1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F1B8u;
    // 0x29f1bc: 0xac432074  sw          $v1, 0x2074($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8308), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29F1B8u, 0x29F1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F1C0u;
label_29f1c0:
    // 0x29f1c0: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x29f1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x29f1c4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f1c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f1c8: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29F1C8u;
    SET_GPR_U32(ctx, 31, 0x29F1D0u);
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29F1C8u, 0x29F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F1D0u;
label_29f1d0:
    // 0x29f1d0: 0x100001ae  b           . + 4 + (0x1AE << 2)
    ctx->pc = 0x29F1D0u;
    {
        const bool branch_taken_0x29f1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f1d0) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29F1D8u;
label_29f1d8:
    // 0x29f1d8: 0xc0a7550  jal         func_29D540
    ctx->pc = 0x29F1D8u;
    SET_GPR_U32(ctx, 31, 0x29F1E0u);
    ctx->pc = 0x29D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D540u, 0x29F1D8u, 0x29F1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F1E0u;
label_29f1e0:
    // 0x29f1e0: 0x3c03468c  lui         $v1, 0x468C
    ctx->pc = 0x29f1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18060 << 16));
    // 0x29f1e4: 0x3463a000  ori         $v1, $v1, 0xA000
    ctx->pc = 0x29f1e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)40960);
    // 0x29f1e8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29f1e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f1ec: 0x0  nop
    ctx->pc = 0x29f1ecu;
    // NOP
    // 0x29f1f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x29f1f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f1f4: 0x450001d3  bc1f        . + 4 + (0x1D3 << 2)
    ctx->pc = 0x29F1F4u;
    {
        const bool branch_taken_0x29f1f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f1f4) {
            ctx->pc = 0x29F944u;
            goto label_29f944;
        }
    }
    ctx->pc = 0x29F1FCu;
    // 0x29f1fc: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x29F1FCu;
    SET_GPR_U32(ctx, 31, 0x29F204u);
    ctx->pc = 0x29F200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F1FCu;
    // 0x29f200: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x29F1FCu, 0x29F204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F204u;
label_29f204:
    // 0x29f204: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x29f204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x29f208: 0x3c0344fa  lui         $v1, 0x44FA
    ctx->pc = 0x29f208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17658 << 16));
    // 0x29f20c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29f20cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f210: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29f210u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f214: 0x0  nop
    ctx->pc = 0x29f214u;
    // NOP
    // 0x29f218: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x29f218u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x29f21c: 0x3c0246ea  lui         $v0, 0x46EA
    ctx->pc = 0x29f21cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
    // 0x29f220: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x29f220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x29f224: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x29f224u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x29f228: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f228u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f22c: 0x0  nop
    ctx->pc = 0x29f22cu;
    // NOP
    // 0x29f230: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x29f230u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f234: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F234u;
    {
        const bool branch_taken_0x29f234 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f234) {
            ctx->pc = 0x29F244u;
            goto label_29f244;
        }
    }
    ctx->pc = 0x29F23Cu;
    // 0x29f23c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29F23Cu;
    {
        const bool branch_taken_0x29f23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F23Cu;
        // 0x29f240: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f23c) {
            ctx->pc = 0x29F26Cu;
            goto label_29f26c;
        }
    }
    ctx->pc = 0x29F244u;
label_29f244:
    // 0x29f244: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x29f244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x29f248: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f248u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f24c: 0x0  nop
    ctx->pc = 0x29f24cu;
    // NOP
    // 0x29f250: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x29f250u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f254: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F254u;
    {
        const bool branch_taken_0x29f254 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f254) {
            ctx->pc = 0x29F264u;
            goto label_29f264;
        }
    }
    ctx->pc = 0x29F25Cu;
    // 0x29f25c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29F25Cu;
    {
        const bool branch_taken_0x29f25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f25c) {
            ctx->pc = 0x29F268u;
            goto label_29f268;
        }
    }
    ctx->pc = 0x29F264u;
label_29f264:
    // 0x29f264: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x29f264u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_29f268:
    // 0x29f268: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29f268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29f26c:
    // 0x29f26c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f26cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f270: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29F270u;
    SET_GPR_U32(ctx, 31, 0x29F278u);
    ctx->pc = 0x29F274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F270u;
    // 0x29f274: 0xac432074  sw          $v1, 0x2074($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8308), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29F270u, 0x29F278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F278u;
label_29f278:
    // 0x29f278: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x29f278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x29f27c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f27cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f280: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29F280u;
    SET_GPR_U32(ctx, 31, 0x29F288u);
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29F280u, 0x29F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F288u;
label_29f288:
    // 0x29f288: 0x10000180  b           . + 4 + (0x180 << 2)
    ctx->pc = 0x29F288u;
    {
        const bool branch_taken_0x29f288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f288) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29F290u;
label_29f290:
    // 0x29f290: 0x3c03442f  lui         $v1, 0x442F
    ctx->pc = 0x29f290u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17455 << 16));
    // 0x29f294: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f298: 0xac432088  sw          $v1, 0x2088($v0)
    ctx->pc = 0x29f298u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2088u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2088u, _value); } while (0);
    // 0x29f29c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29f29cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f2a0: 0x3c02453b  lui         $v0, 0x453B
    ctx->pc = 0x29f2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17723 << 16));
    // 0x29f2a4: 0x34438000  ori         $v1, $v0, 0x8000
    ctx->pc = 0x29f2a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x29f2a8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f2ac: 0xac432084  sw          $v1, 0x2084($v0)
    ctx->pc = 0x29f2acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C2084u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2084u, _value); } while (0);
    // 0x29f2b0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x29f2b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f2b4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f2b8: 0xac402080  sw          $zero, 0x2080($v0)
    ctx->pc = 0x29f2b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2080u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2080u, _value); } while (0);
    // 0x29f2bc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f2c0: 0xc4401720  lwc1        $f0, 0x1720($v0)
    ctx->pc = 0x29f2c0u;
    { uint32_t bits = FAST_READ32(0x5C1720u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29f2c4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29f2c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f2c8: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x29F2C8u;
    {
        const bool branch_taken_0x29f2c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f2c8) {
            ctx->pc = 0x29F310u;
            goto label_29f310;
        }
    }
    ctx->pc = 0x29F2D0u;
    // 0x29f2d0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f2d4: 0x90421f20  lbu         $v0, 0x1F20($v0)
    ctx->pc = 0x29f2d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C1F20u));
    // 0x29f2d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x29f2d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x29f2dc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x29F2DCu;
    {
        const bool branch_taken_0x29f2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29f2dc) {
            ctx->pc = 0x29F310u;
            goto label_29f310;
        }
    }
    ctx->pc = 0x29F2E4u;
    // 0x29f2e4: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29F2E4u;
    SET_GPR_U32(ctx, 31, 0x29F2ECu);
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29F2E4u, 0x29F2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F2ECu;
label_29f2ec:
    // 0x29f2ec: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x29f2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x29f2f0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x29f2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x29f2f4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f2f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f2f8: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29F2F8u;
    SET_GPR_U32(ctx, 31, 0x29F300u);
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29F2F8u, 0x29F300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F300u;
label_29f300:
    // 0x29f300: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x29f300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29f304: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29f304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29f308: 0x10000160  b           . + 4 + (0x160 << 2)
    ctx->pc = 0x29F308u;
    {
        const bool branch_taken_0x29f308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F308u;
        // 0x29f30c: 0xac642074  sw          $a0, 0x2074($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8308), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f308) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29F310u;
label_29f310:
    // 0x29f310: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f314: 0x3c0346ea  lui         $v1, 0x46EA
    ctx->pc = 0x29f314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18154 << 16));
    // 0x29f318: 0xc4402084  lwc1        $f0, 0x2084($v0)
    ctx->pc = 0x29f318u;
    { uint32_t bits = FAST_READ32(0x5C2084u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29f31c: 0x34626000  ori         $v0, $v1, 0x6000
    ctx->pc = 0x29f31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24576);
    // 0x29f320: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f320u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f324: 0x0  nop
    ctx->pc = 0x29f324u;
    // NOP
    // 0x29f328: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x29f328u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f32c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F32Cu;
    {
        const bool branch_taken_0x29f32c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f32c) {
            ctx->pc = 0x29F33Cu;
            goto label_29f33c;
        }
    }
    ctx->pc = 0x29F334u;
    // 0x29f334: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29F334u;
    {
        const bool branch_taken_0x29f334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F334u;
        // 0x29f338: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f334) {
            ctx->pc = 0x29F364u;
            goto label_29f364;
        }
    }
    ctx->pc = 0x29F33Cu;
label_29f33c:
    // 0x29f33c: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x29f33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x29f340: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f340u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f344: 0x0  nop
    ctx->pc = 0x29f344u;
    // NOP
    // 0x29f348: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x29f348u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f34c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F34Cu;
    {
        const bool branch_taken_0x29f34c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f34c) {
            ctx->pc = 0x29F35Cu;
            goto label_29f35c;
        }
    }
    ctx->pc = 0x29F354u;
    // 0x29f354: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29F354u;
    {
        const bool branch_taken_0x29f354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f354) {
            ctx->pc = 0x29F360u;
            goto label_29f360;
        }
    }
    ctx->pc = 0x29F35Cu;
label_29f35c:
    // 0x29f35c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x29f35cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_29f360:
    // 0x29f360: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29f360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29f364:
    // 0x29f364: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f368: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29F368u;
    SET_GPR_U32(ctx, 31, 0x29F370u);
    ctx->pc = 0x29F36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F368u;
    // 0x29f36c: 0xac432074  sw          $v1, 0x2074($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8308), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29F368u, 0x29F370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F370u;
label_29f370:
    // 0x29f370: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x29f370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x29f374: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f378: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29F378u;
    SET_GPR_U32(ctx, 31, 0x29F380u);
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29F378u, 0x29F380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F380u;
label_29f380:
    // 0x29f380: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x29f380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x29f384: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29f384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29f388: 0x10000140  b           . + 4 + (0x140 << 2)
    ctx->pc = 0x29F388u;
    {
        const bool branch_taken_0x29f388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F388u;
        // 0x29f38c: 0xac642074  sw          $a0, 0x2074($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8308), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f388) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29F390u;
label_29f390:
    // 0x29f390: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x29f390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x29f394: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29f394u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f398: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29f398u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f39c: 0x0  nop
    ctx->pc = 0x29f39cu;
    // NOP
    // 0x29f3a0: 0x46140d02  mul.s       $f20, $f1, $f20
    ctx->pc = 0x29f3a0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x29f3a4: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x29f3a4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f3a8: 0x4501015d  bc1t        . + 4 + (0x15D << 2)
    ctx->pc = 0x29F3A8u;
    {
        const bool branch_taken_0x29f3a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f3a8) {
            ctx->pc = 0x29F920u;
            goto label_29f920;
        }
    }
    ctx->pc = 0x29F3B0u;
label_29f3b0:
    // 0x29f3b0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x29f3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x29f3b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29f3b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f3b8: 0x0  nop
    ctx->pc = 0x29f3b8u;
    // NOP
    // 0x29f3bc: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x29f3bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f3c0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F3C0u;
    {
        const bool branch_taken_0x29f3c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f3c0) {
            ctx->pc = 0x29F3D0u;
            goto label_29f3d0;
        }
    }
    ctx->pc = 0x29F3C8u;
    // 0x29f3c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29F3C8u;
    {
        const bool branch_taken_0x29f3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F3C8u;
        // 0x29f3cc: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f3c8) {
            ctx->pc = 0x29F3D8u;
            goto label_29f3d8;
        }
    }
    ctx->pc = 0x29F3D0u;
label_29f3d0:
    // 0x29f3d0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x29f3d0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x29f3d4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29f3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
label_29f3d8:
    // 0x29f3d8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f3dc: 0xc0a7814  jal         func_29E050
    ctx->pc = 0x29F3DCu;
    SET_GPR_U32(ctx, 31, 0x29F3E4u);
    ctx->pc = 0x29F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F3DCu;
    // 0x29f3e0: 0xac43208c  sw          $v1, 0x208C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8332), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E050u, 0x29F3DCu, 0x29F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F3E4u;
label_29f3e4:
    // 0x29f3e4: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x29f3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x29f3e8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29f3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29f3ec: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x29f3ecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f3f0: 0x0  nop
    ctx->pc = 0x29f3f0u;
    // NOP
    // 0x29f3f4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x29f3f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x29f3f8: 0x3c043e4c  lui         $a0, 0x3E4C
    ctx->pc = 0x29f3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15948 << 16));
    // 0x29f3fc: 0x3484cccd  ori         $a0, $a0, 0xCCCD
    ctx->pc = 0x29f3fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x29f400: 0x46140043  div.s       $f1, $f0, $f20
    ctx->pc = 0x29f400u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x29f404: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29f404u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f408: 0x0  nop
    ctx->pc = 0x29f408u;
    // NOP
    // 0x29f40c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x29f40cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f410: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F410u;
    {
        const bool branch_taken_0x29f410 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F410u;
        // 0x29f414: 0xe4612090  swc1        $f1, 0x2090($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8336), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f410) {
            ctx->pc = 0x29F420u;
            goto label_29f420;
        }
    }
    ctx->pc = 0x29F418u;
    // 0x29f418: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29F418u;
    {
        const bool branch_taken_0x29f418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f418) {
            ctx->pc = 0x29F448u;
            goto label_29f448;
        }
    }
    ctx->pc = 0x29F420u;
label_29f420:
    // 0x29f420: 0x3c03be4c  lui         $v1, 0xBE4C
    ctx->pc = 0x29f420u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48716 << 16));
    // 0x29f424: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x29f424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x29f428: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29f428u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f42c: 0x0  nop
    ctx->pc = 0x29f42cu;
    // NOP
    // 0x29f430: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29f430u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f434: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F434u;
    {
        const bool branch_taken_0x29f434 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f434) {
            ctx->pc = 0x29F444u;
            goto label_29f444;
        }
    }
    ctx->pc = 0x29F43Cu;
    // 0x29f43c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29F43Cu;
    {
        const bool branch_taken_0x29f43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f43c) {
            ctx->pc = 0x29F448u;
            goto label_29f448;
        }
    }
    ctx->pc = 0x29F444u;
label_29f444:
    // 0x29f444: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x29f444u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_29f448:
    // 0x29f448: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29f448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29f44c: 0x1000010f  b           . + 4 + (0x10F << 2)
    ctx->pc = 0x29F44Cu;
    {
        const bool branch_taken_0x29f44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F44Cu;
        // 0x29f450: 0xe4602090  swc1        $f0, 0x2090($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8336), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f44c) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29F454u;
label_29f454:
    // 0x29f454: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x29f454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x29f458: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29f458u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f45c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29f45cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f460: 0x0  nop
    ctx->pc = 0x29f460u;
    // NOP
    // 0x29f464: 0x46140d02  mul.s       $f20, $f1, $f20
    ctx->pc = 0x29f464u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x29f468: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x29f468u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f46c: 0x4501012f  bc1t        . + 4 + (0x12F << 2)
    ctx->pc = 0x29F46Cu;
    {
        const bool branch_taken_0x29f46c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f46c) {
            ctx->pc = 0x29F92Cu;
            goto label_29f92c;
        }
    }
    ctx->pc = 0x29F474u;
label_29f474:
    // 0x29f474: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x29f474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x29f478: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29f478u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f47c: 0x0  nop
    ctx->pc = 0x29f47cu;
    // NOP
    // 0x29f480: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x29f480u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f484: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F484u;
    {
        const bool branch_taken_0x29f484 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f484) {
            ctx->pc = 0x29F494u;
            goto label_29f494;
        }
    }
    ctx->pc = 0x29F48Cu;
    // 0x29f48c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29F48Cu;
    {
        const bool branch_taken_0x29f48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f48c) {
            ctx->pc = 0x29F498u;
            goto label_29f498;
        }
    }
    ctx->pc = 0x29F494u;
label_29f494:
    // 0x29f494: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x29f494u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_29f498:
    // 0x29f498: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f49c: 0xc0a7814  jal         func_29E050
    ctx->pc = 0x29F49Cu;
    SET_GPR_U32(ctx, 31, 0x29F4A4u);
    ctx->pc = 0x29F4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F49Cu;
    // 0x29f4a0: 0xac40208c  sw          $zero, 0x208C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8332), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E050u, 0x29F49Cu, 0x29F4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F4A4u;
label_29f4a4:
    // 0x29f4a4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29f4a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f4a8: 0x3c043e4c  lui         $a0, 0x3E4C
    ctx->pc = 0x29f4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15948 << 16));
    // 0x29f4ac: 0x3484cccd  ori         $a0, $a0, 0xCCCD
    ctx->pc = 0x29f4acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x29f4b0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29f4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29f4b4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x29f4b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x29f4b8: 0x46140043  div.s       $f1, $f0, $f20
    ctx->pc = 0x29f4b8u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x29f4bc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29f4bcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f4c0: 0x0  nop
    ctx->pc = 0x29f4c0u;
    // NOP
    // 0x29f4c4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x29f4c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f4c8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F4C8u;
    {
        const bool branch_taken_0x29f4c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29F4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F4C8u;
        // 0x29f4cc: 0xe4612090  swc1        $f1, 0x2090($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8336), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f4c8) {
            ctx->pc = 0x29F4D8u;
            goto label_29f4d8;
        }
    }
    ctx->pc = 0x29F4D0u;
    // 0x29f4d0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29F4D0u;
    {
        const bool branch_taken_0x29f4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f4d0) {
            ctx->pc = 0x29F500u;
            goto label_29f500;
        }
    }
    ctx->pc = 0x29F4D8u;
label_29f4d8:
    // 0x29f4d8: 0x3c03be4c  lui         $v1, 0xBE4C
    ctx->pc = 0x29f4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48716 << 16));
    // 0x29f4dc: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x29f4dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x29f4e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29f4e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f4e4: 0x0  nop
    ctx->pc = 0x29f4e4u;
    // NOP
    // 0x29f4e8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29f4e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f4ec: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F4ECu;
    {
        const bool branch_taken_0x29f4ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f4ec) {
            ctx->pc = 0x29F4FCu;
            goto label_29f4fc;
        }
    }
    ctx->pc = 0x29F4F4u;
    // 0x29f4f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29F4F4u;
    {
        const bool branch_taken_0x29f4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f4f4) {
            ctx->pc = 0x29F500u;
            goto label_29f500;
        }
    }
    ctx->pc = 0x29F4FCu;
label_29f4fc:
    // 0x29f4fc: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x29f4fcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_29f500:
    // 0x29f500: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29f500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29f504: 0x100000e1  b           . + 4 + (0xE1 << 2)
    ctx->pc = 0x29F504u;
    {
        const bool branch_taken_0x29f504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F504u;
        // 0x29f508: 0xe4602090  swc1        $f0, 0x2090($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8336), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f504) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29F50Cu;
label_29f50c:
    // 0x29f50c: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x29f50cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x29f510: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29f510u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f514: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29f514u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f518: 0x0  nop
    ctx->pc = 0x29f518u;
    // NOP
    // 0x29f51c: 0x46140d02  mul.s       $f20, $f1, $f20
    ctx->pc = 0x29f51cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x29f520: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x29f520u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f524: 0x45010104  bc1t        . + 4 + (0x104 << 2)
    ctx->pc = 0x29F524u;
    {
        const bool branch_taken_0x29f524 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f524) {
            ctx->pc = 0x29F938u;
            goto label_29f938;
        }
    }
    ctx->pc = 0x29F52Cu;
label_29f52c:
    // 0x29f52c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x29f52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x29f530: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29f530u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f534: 0x0  nop
    ctx->pc = 0x29f534u;
    // NOP
    // 0x29f538: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x29f538u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f53c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F53Cu;
    {
        const bool branch_taken_0x29f53c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f53c) {
            ctx->pc = 0x29F54Cu;
            goto label_29f54c;
        }
    }
    ctx->pc = 0x29F544u;
    // 0x29f544: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29F544u;
    {
        const bool branch_taken_0x29f544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F544u;
        // 0x29f548: 0x3c033f00  lui         $v1, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f544) {
            ctx->pc = 0x29F554u;
            goto label_29f554;
        }
    }
    ctx->pc = 0x29F54Cu;
label_29f54c:
    // 0x29f54c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x29f54cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x29f550: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x29f550u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
label_29f554:
    // 0x29f554: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f558: 0xc0a7814  jal         func_29E050
    ctx->pc = 0x29F558u;
    SET_GPR_U32(ctx, 31, 0x29F560u);
    ctx->pc = 0x29F55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F558u;
    // 0x29f55c: 0xac43208c  sw          $v1, 0x208C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8332), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E050u, 0x29F558u, 0x29F560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F560u;
label_29f560:
    // 0x29f560: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x29f560u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x29f564: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29f564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29f568: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x29f568u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f56c: 0x0  nop
    ctx->pc = 0x29f56cu;
    // NOP
    // 0x29f570: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x29f570u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x29f574: 0x3c043e4c  lui         $a0, 0x3E4C
    ctx->pc = 0x29f574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15948 << 16));
    // 0x29f578: 0x3484cccd  ori         $a0, $a0, 0xCCCD
    ctx->pc = 0x29f578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x29f57c: 0x46140043  div.s       $f1, $f0, $f20
    ctx->pc = 0x29f57cu;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x29f580: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29f580u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f584: 0x0  nop
    ctx->pc = 0x29f584u;
    // NOP
    // 0x29f588: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x29f588u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f58c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F58Cu;
    {
        const bool branch_taken_0x29f58c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29F590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F58Cu;
        // 0x29f590: 0xe4612090  swc1        $f1, 0x2090($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8336), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f58c) {
            ctx->pc = 0x29F59Cu;
            goto label_29f59c;
        }
    }
    ctx->pc = 0x29F594u;
    // 0x29f594: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29F594u;
    {
        const bool branch_taken_0x29f594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f594) {
            ctx->pc = 0x29F5C4u;
            goto label_29f5c4;
        }
    }
    ctx->pc = 0x29F59Cu;
label_29f59c:
    // 0x29f59c: 0x3c03be4c  lui         $v1, 0xBE4C
    ctx->pc = 0x29f59cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48716 << 16));
    // 0x29f5a0: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x29f5a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x29f5a4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29f5a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f5a8: 0x0  nop
    ctx->pc = 0x29f5a8u;
    // NOP
    // 0x29f5ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29f5acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f5b0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F5B0u;
    {
        const bool branch_taken_0x29f5b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f5b0) {
            ctx->pc = 0x29F5C0u;
            goto label_29f5c0;
        }
    }
    ctx->pc = 0x29F5B8u;
    // 0x29f5b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29F5B8u;
    {
        const bool branch_taken_0x29f5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f5b8) {
            ctx->pc = 0x29F5C4u;
            goto label_29f5c4;
        }
    }
    ctx->pc = 0x29F5C0u;
label_29f5c0:
    // 0x29f5c0: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x29f5c0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_29f5c4:
    // 0x29f5c4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29f5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29f5c8: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x29F5C8u;
    {
        const bool branch_taken_0x29f5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F5C8u;
        // 0x29f5cc: 0xe4602090  swc1        $f0, 0x2090($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8336), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f5c8) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29F5D0u;
label_29f5d0:
    // 0x29f5d0: 0xc2e1eb4  jal         func_B87AD0
    ctx->pc = 0x29F5D0u;
    SET_GPR_U32(ctx, 31, 0x29F5D8u);
    ctx->pc = 0xB87AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB87AD0u, 0x29F5D0u, 0x29F5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F5D8u;
label_29f5d8:
    // 0x29f5d8: 0xc2e1ee4  jal         func_B87B90
    ctx->pc = 0x29F5D8u;
    SET_GPR_U32(ctx, 31, 0x29F5E0u);
    ctx->pc = 0x29F5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F5D8u;
    // 0x29f5dc: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0xB87B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB87B90u, 0x29F5D8u, 0x29F5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F5E0u;
label_29f5e0:
    // 0x29f5e0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x29f5e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x29f5e4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x29f5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x29f5e8: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x29f5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x29f5ec: 0x906315e4  lbu         $v1, 0x15E4($v1)
    ctx->pc = 0x29f5ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5604)));
    // 0x29f5f0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29f5f0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f5f4: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x29F5F4u;
    {
        const bool branch_taken_0x29f5f4 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x29F5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F5F4u;
        // 0x29f5f8: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f5f4) {
            ctx->pc = 0x29F608u;
            goto label_29f608;
        }
    }
    ctx->pc = 0x29F5FCu;
    // 0x29f5fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29f5fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f600: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29F600u;
    {
        const bool branch_taken_0x29f600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F600u;
        // 0x29f604: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f600) {
            ctx->pc = 0x29F624u;
            goto label_29f624;
        }
    }
    ctx->pc = 0x29F608u;
label_29f608:
    // 0x29f608: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x29f608u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x29f60c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x29f60cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x29f610: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x29f610u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x29f614: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29f614u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f618: 0x0  nop
    ctx->pc = 0x29f618u;
    // NOP
    // 0x29f61c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29f61cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29f620: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x29f620u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_29f624:
    // 0x29f624: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x29f624u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x29f628: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x29f628u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f62c: 0x450100c5  bc1t        . + 4 + (0xC5 << 2)
    ctx->pc = 0x29F62Cu;
    {
        const bool branch_taken_0x29f62c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f62c) {
            ctx->pc = 0x29F944u;
            goto label_29f944;
        }
    }
    ctx->pc = 0x29F634u;
    // 0x29f634: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x29f634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x29f638: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x29f638u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x29f63c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29F63Cu;
    {
        const bool branch_taken_0x29f63c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x29f63c) {
            ctx->pc = 0x29F650u;
            goto label_29f650;
        }
    }
    ctx->pc = 0x29F644u;
    // 0x29f644: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29f644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f648: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29F648u;
    {
        const bool branch_taken_0x29f648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F648u;
        // 0x29f64c: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f648) {
            ctx->pc = 0x29F66Cu;
            goto label_29f66c;
        }
    }
    ctx->pc = 0x29F650u;
label_29f650:
    // 0x29f650: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x29f650u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x29f654: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x29f654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x29f658: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x29f658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x29f65c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29f65cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f660: 0x0  nop
    ctx->pc = 0x29f660u;
    // NOP
    // 0x29f664: 0x46800560  cvt.s.w     $f21, $f0
    ctx->pc = 0x29f664u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x29f668: 0x4615ad40  add.s       $f21, $f21, $f21
    ctx->pc = 0x29f668u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
label_29f66c:
    // 0x29f66c: 0xc2e1ee4  jal         func_B87B90
    ctx->pc = 0x29F66Cu;
    SET_GPR_U32(ctx, 31, 0x29F674u);
    ctx->pc = 0xB87B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB87B90u, 0x29F66Cu, 0x29F674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F674u;
label_29f674:
    // 0x29f674: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29F674u;
    {
        const bool branch_taken_0x29f674 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x29f674) {
            ctx->pc = 0x29F688u;
            goto label_29f688;
        }
    }
    ctx->pc = 0x29F67Cu;
    // 0x29f67c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29f67cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f680: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29F680u;
    {
        const bool branch_taken_0x29f680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F680u;
        // 0x29f684: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f680) {
            ctx->pc = 0x29F6A4u;
            goto label_29f6a4;
        }
    }
    ctx->pc = 0x29F688u;
label_29f688:
    // 0x29f688: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x29f688u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x29f68c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x29f68cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x29f690: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x29f690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x29f694: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29f694u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f698: 0x0  nop
    ctx->pc = 0x29f698u;
    // NOP
    // 0x29f69c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x29f69cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x29f6a0: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x29f6a0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_29f6a4:
    // 0x29f6a4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29f6a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f6a8: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x29f6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x29f6ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29f6acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f6b0: 0x0  nop
    ctx->pc = 0x29f6b0u;
    // NOP
    // 0x29f6b4: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x29f6b4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x29f6b8: 0x4615a05c  madd.s      $f1, $f20, $f21
    ctx->pc = 0x29f6b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[21]));
    // 0x29f6bc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29f6bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f6c0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x29F6C0u;
    {
        const bool branch_taken_0x29f6c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f6c0) {
            ctx->pc = 0x29F6D8u;
            goto label_29f6d8;
        }
    }
    ctx->pc = 0x29F6C8u;
    // 0x29f6c8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x29f6c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x29f6cc: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x29f6ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x29f6d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29F6D0u;
    {
        const bool branch_taken_0x29f6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F6D0u;
        // 0x29f6d4: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f6d0) {
            ctx->pc = 0x29F6F4u;
            goto label_29f6f4;
        }
    }
    ctx->pc = 0x29F6D8u;
label_29f6d8:
    // 0x29f6d8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x29f6d8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x29f6dc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x29f6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x29f6e0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x29f6e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x29f6e4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x29f6e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x29f6e8: 0x0  nop
    ctx->pc = 0x29f6e8u;
    // NOP
    // 0x29f6ec: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x29f6ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x29f6f0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x29f6f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_29f6f4:
    // 0x29f6f4: 0xc2e1ec8  jal         func_B87B20
    ctx->pc = 0x29F6F4u;
    SET_GPR_U32(ctx, 31, 0x29F6FCu);
    ctx->pc = 0xB87B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB87B20u, 0x29F6F4u, 0x29F6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F6FCu;
label_29f6fc:
    // 0x29f6fc: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x29F6FCu;
    {
        const bool branch_taken_0x29f6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f6fc) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29F704u;
label_29f704:
    // 0x29f704: 0xc2e1eb4  jal         func_B87AD0
    ctx->pc = 0x29F704u;
    SET_GPR_U32(ctx, 31, 0x29F70Cu);
    ctx->pc = 0xB87AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB87AD0u, 0x29F704u, 0x29F70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F70Cu;
label_29f70c:
    // 0x29f70c: 0xc2e1ee4  jal         func_B87B90
    ctx->pc = 0x29F70Cu;
    SET_GPR_U32(ctx, 31, 0x29F714u);
    ctx->pc = 0x29F710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F70Cu;
    // 0x29f710: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0xB87B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB87B90u, 0x29F70Cu, 0x29F714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F714u;
label_29f714:
    // 0x29f714: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x29f714u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x29f718: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x29f718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x29f71c: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x29f71cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x29f720: 0x906315e4  lbu         $v1, 0x15E4($v1)
    ctx->pc = 0x29f720u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 5604)));
    // 0x29f724: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29f724u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f728: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x29F728u;
    {
        const bool branch_taken_0x29f728 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x29F72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F728u;
        // 0x29f72c: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f728) {
            ctx->pc = 0x29F73Cu;
            goto label_29f73c;
        }
    }
    ctx->pc = 0x29F730u;
    // 0x29f730: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29f730u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f734: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29F734u;
    {
        const bool branch_taken_0x29f734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F734u;
        // 0x29f738: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f734) {
            ctx->pc = 0x29F758u;
            goto label_29f758;
        }
    }
    ctx->pc = 0x29F73Cu;
label_29f73c:
    // 0x29f73c: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x29f73cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x29f740: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x29f740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x29f744: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x29f744u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x29f748: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29f748u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f74c: 0x0  nop
    ctx->pc = 0x29f74cu;
    // NOP
    // 0x29f750: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29f750u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29f754: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x29f754u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_29f758:
    // 0x29f758: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x29f758u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x29f75c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29f75cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f760: 0x45000078  bc1f        . + 4 + (0x78 << 2)
    ctx->pc = 0x29F760u;
    {
        const bool branch_taken_0x29f760 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f760) {
            ctx->pc = 0x29F944u;
            goto label_29f944;
        }
    }
    ctx->pc = 0x29F768u;
    // 0x29f768: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x29f768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x29f76c: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x29f76cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x29f770: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29F770u;
    {
        const bool branch_taken_0x29f770 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x29f770) {
            ctx->pc = 0x29F784u;
            goto label_29f784;
        }
    }
    ctx->pc = 0x29F778u;
    // 0x29f778: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29f778u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f77c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29F77Cu;
    {
        const bool branch_taken_0x29f77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F77Cu;
        // 0x29f780: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f77c) {
            ctx->pc = 0x29F7A0u;
            goto label_29f7a0;
        }
    }
    ctx->pc = 0x29F784u;
label_29f784:
    // 0x29f784: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x29f784u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x29f788: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x29f788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x29f78c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x29f78cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x29f790: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29f790u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f794: 0x0  nop
    ctx->pc = 0x29f794u;
    // NOP
    // 0x29f798: 0x46800560  cvt.s.w     $f21, $f0
    ctx->pc = 0x29f798u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x29f79c: 0x4615ad40  add.s       $f21, $f21, $f21
    ctx->pc = 0x29f79cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
label_29f7a0:
    // 0x29f7a0: 0xc2e1ee4  jal         func_B87B90
    ctx->pc = 0x29F7A0u;
    SET_GPR_U32(ctx, 31, 0x29F7A8u);
    ctx->pc = 0xB87B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB87B90u, 0x29F7A0u, 0x29F7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F7A8u;
label_29f7a8:
    // 0x29f7a8: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x29F7A8u;
    {
        const bool branch_taken_0x29f7a8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x29f7a8) {
            ctx->pc = 0x29F7BCu;
            goto label_29f7bc;
        }
    }
    ctx->pc = 0x29F7B0u;
    // 0x29f7b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29f7b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f7b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29F7B4u;
    {
        const bool branch_taken_0x29f7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F7B4u;
        // 0x29f7b8: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f7b4) {
            ctx->pc = 0x29F7D8u;
            goto label_29f7d8;
        }
    }
    ctx->pc = 0x29F7BCu;
label_29f7bc:
    // 0x29f7bc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x29f7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x29f7c0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x29f7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x29f7c4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x29f7c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x29f7c8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29f7c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f7cc: 0x0  nop
    ctx->pc = 0x29f7ccu;
    // NOP
    // 0x29f7d0: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x29f7d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x29f7d4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x29f7d4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_29f7d8:
    // 0x29f7d8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29f7d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29f7dc: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x29f7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x29f7e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29f7e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f7e4: 0x0  nop
    ctx->pc = 0x29f7e4u;
    // NOP
    // 0x29f7e8: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x29f7e8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x29f7ec: 0x4615a05c  madd.s      $f1, $f20, $f21
    ctx->pc = 0x29f7ecu;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[21]));
    // 0x29f7f0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29f7f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f7f4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x29F7F4u;
    {
        const bool branch_taken_0x29f7f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f7f4) {
            ctx->pc = 0x29F80Cu;
            goto label_29f80c;
        }
    }
    ctx->pc = 0x29F7FCu;
    // 0x29f7fc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x29f7fcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x29f800: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x29f800u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x29f804: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29F804u;
    {
        const bool branch_taken_0x29f804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F804u;
        // 0x29f808: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f804) {
            ctx->pc = 0x29F828u;
            goto label_29f828;
        }
    }
    ctx->pc = 0x29F80Cu;
label_29f80c:
    // 0x29f80c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x29f80cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x29f810: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x29f810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x29f814: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x29f814u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x29f818: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x29f818u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x29f81c: 0x0  nop
    ctx->pc = 0x29f81cu;
    // NOP
    // 0x29f820: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x29f820u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x29f824: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x29f824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_29f828:
    // 0x29f828: 0xc2e1ec8  jal         func_B87B20
    ctx->pc = 0x29F828u;
    SET_GPR_U32(ctx, 31, 0x29F830u);
    ctx->pc = 0xB87B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB87B20u, 0x29F828u, 0x29F830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F830u;
label_29f830:
    // 0x29f830: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x29F830u;
    {
        const bool branch_taken_0x29f830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f830) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29F838u;
label_29f838:
    // 0x29f838: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29f838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29f83c: 0x2405001d  addiu       $a1, $zero, 0x1D
    ctx->pc = 0x29f83cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x29f840: 0x90641f22  lbu         $a0, 0x1F22($v1)
    ctx->pc = 0x29f840u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C1F22u));
    // 0x29f844: 0x1085003f  beq         $a0, $a1, . + 4 + (0x3F << 2)
    ctx->pc = 0x29F844u;
    {
        const bool branch_taken_0x29f844 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x29f844) {
            ctx->pc = 0x29F944u;
            goto label_29f944;
        }
    }
    ctx->pc = 0x29F84Cu;
    // 0x29f84c: 0xc0a7820  jal         func_29E080
    ctx->pc = 0x29F84Cu;
    SET_GPR_U32(ctx, 31, 0x29F854u);
    ctx->pc = 0x29E080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E080u, 0x29F84Cu, 0x29F854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F854u;
label_29f854:
    // 0x29f854: 0xc0a7600  jal         func_29D800
    ctx->pc = 0x29F854u;
    SET_GPR_U32(ctx, 31, 0x29F85Cu);
    ctx->pc = 0x29D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D800u, 0x29F854u, 0x29F85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F85Cu;
label_29f85c:
    // 0x29f85c: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x29f85cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
    // 0x29f860: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x29f860u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f864: 0x0  nop
    ctx->pc = 0x29f864u;
    // NOP
    // 0x29f868: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x29f868u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f86c: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x29F86Cu;
    {
        const bool branch_taken_0x29f86c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f86c) {
            ctx->pc = 0x29F944u;
            goto label_29f944;
        }
    }
    ctx->pc = 0x29F874u;
    // 0x29f874: 0xc0a7604  jal         func_29D810
    ctx->pc = 0x29F874u;
    SET_GPR_U32(ctx, 31, 0x29F87Cu);
    ctx->pc = 0x29D810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D810u, 0x29F874u, 0x29F87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F87Cu;
label_29f87c:
    // 0x29f87c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29F87Cu;
    {
        const bool branch_taken_0x29f87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f87c) {
            ctx->pc = 0x29F88Cu;
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29F884u;
label_29f884:
    // 0x29f884: 0xc0a7840  jal         func_29E100
    ctx->pc = 0x29F884u;
    SET_GPR_U32(ctx, 31, 0x29F88Cu);
    ctx->pc = 0x29F888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F884u;
    // 0x29f888: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E100u, 0x29F884u, 0x29F88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F88Cu;
label_29f88c:
    // 0x29f88c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x29F88Cu;
    {
        const bool branch_taken_0x29f88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F88Cu;
        // 0x29f890: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f88c) {
            ctx->pc = 0x29F948u;
            goto label_29f948;
        }
    }
    ctx->pc = 0x29F894u;
label_29f894:
    // 0x29f894: 0x3c0246ea  lui         $v0, 0x46EA
    ctx->pc = 0x29f894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
label_29f898:
    // 0x29f898: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x29f898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x29f89c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f89cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f8a0: 0x0  nop
    ctx->pc = 0x29f8a0u;
    // NOP
    // 0x29f8a4: 0x460ca836  c.le.s      $f21, $f12
    ctx->pc = 0x29f8a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f8a8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F8A8u;
    {
        const bool branch_taken_0x29f8a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f8a8) {
            ctx->pc = 0x29F8B8u;
            goto label_29f8b8;
        }
    }
    ctx->pc = 0x29F8B0u;
    // 0x29f8b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29F8B0u;
    {
        const bool branch_taken_0x29f8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F8B0u;
        // 0x29f8b4: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f8b0) {
            ctx->pc = 0x29F8E0u;
            goto label_29f8e0;
        }
    }
    ctx->pc = 0x29F8B8u;
label_29f8b8:
    // 0x29f8b8: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x29f8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x29f8bc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29f8bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29f8c0: 0x0  nop
    ctx->pc = 0x29f8c0u;
    // NOP
    // 0x29f8c4: 0x460ca834  c.lt.s      $f21, $f12
    ctx->pc = 0x29f8c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f8c8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F8C8u;
    {
        const bool branch_taken_0x29f8c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f8c8) {
            ctx->pc = 0x29F8D8u;
            goto label_29f8d8;
        }
    }
    ctx->pc = 0x29F8D0u;
    // 0x29f8d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29F8D0u;
    {
        const bool branch_taken_0x29f8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f8d0) {
            ctx->pc = 0x29F8DCu;
            goto label_29f8dc;
        }
    }
    ctx->pc = 0x29F8D8u;
label_29f8d8:
    // 0x29f8d8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x29f8d8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_29f8dc:
    // 0x29f8dc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x29f8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_29f8e0:
    // 0x29f8e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29f8e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29f8e4: 0x0  nop
    ctx->pc = 0x29f8e4u;
    // NOP
    // 0x29f8e8: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x29f8e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29f8ec: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29F8ECu;
    {
        const bool branch_taken_0x29f8ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29f8ec) {
            ctx->pc = 0x29F8FCu;
            goto label_29f8fc;
        }
    }
    ctx->pc = 0x29F8F4u;
    // 0x29f8f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29F8F4u;
    {
        const bool branch_taken_0x29f8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F8F4u;
        // 0x29f8f8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f8f4) {
            ctx->pc = 0x29F904u;
            goto label_29f904;
        }
    }
    ctx->pc = 0x29F8FCu;
label_29f8fc:
    // 0x29f8fc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x29f8fcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x29f900: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29f900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_29f904:
    // 0x29f904: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f908: 0xc0a7554  jal         func_29D550
    ctx->pc = 0x29F908u;
    SET_GPR_U32(ctx, 31, 0x29F910u);
    ctx->pc = 0x29F90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F908u;
    // 0x29f90c: 0xac432074  sw          $v1, 0x2074($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8308), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D550u, 0x29F908u, 0x29F910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F910u;
label_29f910:
    // 0x29f910: 0xc0a75e4  jal         func_29D790
    ctx->pc = 0x29F910u;
    SET_GPR_U32(ctx, 31, 0x29F918u);
    ctx->pc = 0x29F914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29F910u;
    // 0x29f914: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D790u, 0x29F910u, 0x29F918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29F918u;
label_29f918:
    // 0x29f918: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x29F918u;
    {
        const bool branch_taken_0x29f918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29f918) {
            ctx->pc = 0x29F88Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29f88c;
        }
    }
    ctx->pc = 0x29F920u;
label_29f920:
    // 0x29f920: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f924: 0x1000fea2  b           . + 4 + (-0x15E << 2)
    ctx->pc = 0x29F924u;
    {
        const bool branch_taken_0x29f924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F924u;
        // 0x29f928: 0xe4402090  swc1        $f0, 0x2090($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8336), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f924) {
            ctx->pc = 0x29F3B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29f3b0;
        }
    }
    ctx->pc = 0x29F92Cu;
label_29f92c:
    // 0x29f92c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f930: 0x1000fed0  b           . + 4 + (-0x130 << 2)
    ctx->pc = 0x29F930u;
    {
        const bool branch_taken_0x29f930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F930u;
        // 0x29f934: 0xe4402090  swc1        $f0, 0x2090($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8336), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f930) {
            ctx->pc = 0x29F474u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29f474;
        }
    }
    ctx->pc = 0x29F938u;
label_29f938:
    // 0x29f938: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29f938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29f93c: 0x1000fefb  b           . + 4 + (-0x105 << 2)
    ctx->pc = 0x29F93Cu;
    {
        const bool branch_taken_0x29f93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29F940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F93Cu;
        // 0x29f940: 0xe4402090  swc1        $f0, 0x2090($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8336), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29f93c) {
            ctx->pc = 0x29F52Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29f52c;
        }
    }
    ctx->pc = 0x29F944u;
label_29f944:
    // 0x29f944: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x29f944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_29f948:
    // 0x29f948: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x29f948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x29f94c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x29f94cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29f950: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x29f950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x29f954: 0x3e00008  jr          $ra
    ctx->pc = 0x29F954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29F958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29F954u;
        // 0x29f958: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29F954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29F95Cu;
    // 0x29f95c: 0x0  nop
    ctx->pc = 0x29f95cu;
    // NOP
    ctx->pc = 0x29f960u;
}
