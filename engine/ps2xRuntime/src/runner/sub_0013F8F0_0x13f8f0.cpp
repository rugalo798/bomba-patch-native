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

// Function: sub_0013F8F0
// Address: 0x13f8f0 - 0x13fc30
void sub_0013F8F0_0x13f8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F8F0_0x13f8f0");
#endif

    switch (ctx->pc) {
        case 0x13f930u: goto label_13f930;
        case 0x13f94cu: goto label_13f94c;
        case 0x13f960u: goto label_13f960;
        case 0x13f968u: goto label_13f968;
        case 0x13f980u: goto label_13f980;
        case 0x13f988u: goto label_13f988;
        case 0x13f990u: goto label_13f990;
        case 0x13f99cu: goto label_13f99c;
        case 0x13f9b0u: goto label_13f9b0;
        case 0x13f9b8u: goto label_13f9b8;
        case 0x13f9c8u: goto label_13f9c8;
        case 0x13f9e8u: goto label_13f9e8;
        case 0x13fa00u: goto label_13fa00;
        case 0x13fa18u: goto label_13fa18;
        case 0x13fa20u: goto label_13fa20;
        case 0x13fa28u: goto label_13fa28;
        case 0x13fa4cu: goto label_13fa4c;
        case 0x13fa54u: goto label_13fa54;
        case 0x13fa78u: goto label_13fa78;
        case 0x13fa80u: goto label_13fa80;
        case 0x13fa88u: goto label_13fa88;
        case 0x13fa94u: goto label_13fa94;
        case 0x13fa9cu: goto label_13fa9c;
        case 0x13faa8u: goto label_13faa8;
        case 0x13fab0u: goto label_13fab0;
        case 0x13fac8u: goto label_13fac8;
        case 0x13fad0u: goto label_13fad0;
        case 0x13fad8u: goto label_13fad8;
        case 0x13fb10u: goto label_13fb10;
        case 0x13fb58u: goto label_13fb58;
        case 0x13fb60u: goto label_13fb60;
        case 0x13fb6cu: goto label_13fb6c;
        case 0x13fb78u: goto label_13fb78;
        case 0x13fba0u: goto label_13fba0;
        case 0x13fbbcu: goto label_13fbbc;
        case 0x13fbd0u: goto label_13fbd0;
        case 0x13fbecu: goto label_13fbec;
        default: break;
    }

    ctx->pc = 0x13f8f0u;

    // 0x13f8f0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x13f8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x13f8f4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x13f8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x13f8f8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x13f8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13f8fc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13f8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x13f900: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13f900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13f904: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13f904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13f908: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13f908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13f90c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13f90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13f910: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13f910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13f914: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13f914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13f918: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13f918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13f91c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13f91cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f920: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13f920u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f924: 0xaf809b2c  sw          $zero, -0x64D4($gp)
    ctx->pc = 0x13f924u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941484), GPR_U32(ctx, 0));
    // 0x13f928: 0xc04f434  jal         func_13D0D0
    ctx->pc = 0x13F928u;
    SET_GPR_U32(ctx, 31, 0x13F930u);
    ctx->pc = 0x13F92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F928u;
    // 0x13f92c: 0xaf809b28  sw          $zero, -0x64D8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941480), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D0D0u, 0x13F928u, 0x13F930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F930u;
label_13f930:
    // 0x13f930: 0x5040003d  beql        $v0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x13F930u;
    {
        const bool branch_taken_0x13f930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f930) {
            ctx->pc = 0x13F934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13F930u;
            // 0x13f934: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13FA28u;
            goto label_13fa28;
        }
    }
    ctx->pc = 0x13F938u;
    // 0x13f938: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x13f938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x13f93c: 0x8e320020  lw          $s2, 0x20($s1)
    ctx->pc = 0x13f93cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x13f940: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x13f940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x13f944: 0xc04f43c  jal         func_13D0F0
    ctx->pc = 0x13F944u;
    SET_GPR_U32(ctx, 31, 0x13F94Cu);
    ctx->pc = 0x13F948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F944u;
    // 0x13f948: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D0F0u, 0x13F944u, 0x13F94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F94Cu;
label_13f94c:
    // 0x13f94c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x13f94cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f950: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x13f950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x13f954: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x13f954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x13f958: 0xc04fe38  jal         func_13F8E0
    ctx->pc = 0x13F958u;
    SET_GPR_U32(ctx, 31, 0x13F960u);
    ctx->pc = 0x13F95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F958u;
    // 0x13f95c: 0xaf829b30  sw          $v0, -0x64D0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941488), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8E0u, 0x13F958u, 0x13F960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F960u;
label_13f960:
    // 0x13f960: 0xc04fe34  jal         func_13F8D0
    ctx->pc = 0x13F960u;
    SET_GPR_U32(ctx, 31, 0x13F968u);
    ctx->pc = 0x13F8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8D0u, 0x13F960u, 0x13F968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F968u;
label_13f968:
    // 0x13f968: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f96c: 0x9042da3c  lbu         $v0, -0x25C4($v0)
    ctx->pc = 0x13f96cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DDA3Cu));
    // 0x13f970: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13F970u;
    {
        const bool branch_taken_0x13f970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13f970) {
            ctx->pc = 0x13F988u;
            goto label_13f988;
        }
    }
    ctx->pc = 0x13F978u;
    // 0x13f978: 0xc04fe14  jal         func_13F850
    ctx->pc = 0x13F978u;
    SET_GPR_U32(ctx, 31, 0x13F980u);
    ctx->pc = 0x13F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F850u, 0x13F978u, 0x13F980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F980u;
label_13f980:
    // 0x13f980: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13F980u;
    {
        const bool branch_taken_0x13f980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F980u;
        // 0x13f984: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f980) {
            ctx->pc = 0x13F994u;
            goto label_13f994;
        }
    }
    ctx->pc = 0x13F988u;
label_13f988:
    // 0x13f988: 0xc04fda0  jal         func_13F680
    ctx->pc = 0x13F988u;
    SET_GPR_U32(ctx, 31, 0x13F990u);
    ctx->pc = 0x13F680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F680u, 0x13F988u, 0x13F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F990u;
label_13f990:
    // 0x13f990: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x13f990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
label_13f994:
    // 0x13f994: 0xc04fd60  jal         func_13F580
    ctx->pc = 0x13F994u;
    SET_GPR_U32(ctx, 31, 0x13F99Cu);
    ctx->pc = 0x13F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F580u, 0x13F994u, 0x13F99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F99Cu;
label_13f99c:
    // 0x13f99c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x13f99cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f9a0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13f9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13f9a4: 0x9042da3c  lbu         $v0, -0x25C4($v0)
    ctx->pc = 0x13f9a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DDA3Cu));
    // 0x13f9a8: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x13F9A8u;
    {
        const bool branch_taken_0x13f9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13f9a8) {
            ctx->pc = 0x13FAD8u;
            goto label_13fad8;
        }
    }
    ctx->pc = 0x13F9B0u;
label_13f9b0:
    // 0x13f9b0: 0xc04f438  jal         func_13D0E0
    ctx->pc = 0x13F9B0u;
    SET_GPR_U32(ctx, 31, 0x13F9B8u);
    ctx->pc = 0x13D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D0E0u, 0x13F9B0u, 0x13F9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F9B8u;
label_13f9b8:
    // 0x13f9b8: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x13f9b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f9bc: 0x1e082a  slt         $at, $zero, $fp
    ctx->pc = 0x13f9bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x13f9c0: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x13F9C0u;
    {
        const bool branch_taken_0x13f9c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F9C0u;
        // 0x13f9c4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f9c0) {
            ctx->pc = 0x13FA10u;
            goto label_13fa10;
        }
    }
    ctx->pc = 0x13F9C8u;
label_13f9c8:
    // 0x13f9c8: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x13f9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x13f9cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13f9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f9d0: 0x34470101  ori         $a3, $v0, 0x101
    ctx->pc = 0x13f9d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x13f9d4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x13f9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13f9d8: 0x3c026c04  lui         $v0, 0x6C04
    ctx->pc = 0x13f9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27652 << 16));
    // 0x13f9dc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x13f9dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f9e0: 0xc04fd58  jal         func_13F560
    ctx->pc = 0x13F9E0u;
    SET_GPR_U32(ctx, 31, 0x13F9E8u);
    ctx->pc = 0x13F9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F9E0u;
    // 0x13f9e4: 0x344801ec  ori         $t0, $v0, 0x1EC (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)492);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F560u, 0x13F9E0u, 0x13F9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F9E8u;
label_13f9e8:
    // 0x13f9e8: 0x8fb400a0  lw          $s4, 0xA0($sp)
    ctx->pc = 0x13f9e8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13f9ec: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x13f9ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f9f0: 0x12102a  slt         $v0, $zero, $s2
    ctx->pc = 0x13f9f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x13f9f4: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x13F9F4u;
    {
        const bool branch_taken_0x13f9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13F9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F9F4u;
        // 0x13f9f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f9f4) {
            ctx->pc = 0x13FB60u;
            goto label_13fb60;
        }
    }
    ctx->pc = 0x13F9FCu;
    // 0x13f9fc: 0x0  nop
    ctx->pc = 0x13f9fcu;
    // NOP
label_13fa00:
    // 0x13fa00: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x13fa00u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x13fa04: 0x2de102a  slt         $v0, $s6, $fp
    ctx->pc = 0x13fa04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x13fa08: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x13FA08u;
    {
        const bool branch_taken_0x13fa08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FA08u;
        // 0x13fa0c: 0x26f70040  addiu       $s7, $s7, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fa08) {
            ctx->pc = 0x13F9C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f9c8;
        }
    }
    ctx->pc = 0x13FA10u;
label_13fa10:
    // 0x13fa10: 0xc04fa74  jal         func_13E9D0
    ctx->pc = 0x13FA10u;
    SET_GPR_U32(ctx, 31, 0x13FA18u);
    ctx->pc = 0x13FA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FA10u;
    // 0x13fa14: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E9D0u, 0x13FA10u, 0x13FA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA18u;
label_13fa18:
    // 0x13fa18: 0xc04ff40  jal         func_13FD00
    ctx->pc = 0x13FA18u;
    SET_GPR_U32(ctx, 31, 0x13FA20u);
    ctx->pc = 0x13FA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FA18u;
    // 0x13fa1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FD00u, 0x13FA18u, 0x13FA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA20u;
label_13fa20:
    // 0x13fa20: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x13FA20u;
    {
        const bool branch_taken_0x13fa20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fa20) {
            ctx->pc = 0x13FAD0u;
            goto label_13fad0;
        }
    }
    ctx->pc = 0x13FA28u;
label_13fa28:
    // 0x13fa28: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13fa28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13fa2c: 0x8e330020  lw          $s3, 0x20($s1)
    ctx->pc = 0x13fa2cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x13fa30: 0x2239021  addu        $s2, $s1, $v1
    ctx->pc = 0x13fa30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x13fa34: 0xaf829b20  sw          $v0, -0x64E0($gp)
    ctx->pc = 0x13fa34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941472), GPR_U32(ctx, 2));
    // 0x13fa38: 0xaf809b24  sw          $zero, -0x64DC($gp)
    ctx->pc = 0x13fa38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941476), GPR_U32(ctx, 0));
    // 0x13fa3c: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x13fa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x13fa40: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x13fa40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x13fa44: 0xc04fe38  jal         func_13F8E0
    ctx->pc = 0x13FA44u;
    SET_GPR_U32(ctx, 31, 0x13FA4Cu);
    ctx->pc = 0x13FA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FA44u;
    // 0x13fa48: 0xaf829b30  sw          $v0, -0x64D0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941488), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8E0u, 0x13FA44u, 0x13FA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA4Cu;
label_13fa4c:
    // 0x13fa4c: 0xc04fe34  jal         func_13F8D0
    ctx->pc = 0x13FA4Cu;
    SET_GPR_U32(ctx, 31, 0x13FA54u);
    ctx->pc = 0x13F8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8D0u, 0x13FA4Cu, 0x13FA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA54u;
label_13fa54:
    // 0x13fa54: 0x8f829b28  lw          $v0, -0x64D8($gp)
    ctx->pc = 0x13fa54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941480)));
    // 0x13fa58: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x13FA58u;
    {
        const bool branch_taken_0x13fa58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13fa58) {
            ctx->pc = 0x13FA88u;
            goto label_13fa88;
        }
    }
    ctx->pc = 0x13FA60u;
    // 0x13fa60: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13fa60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13fa64: 0x9042da3c  lbu         $v0, -0x25C4($v0)
    ctx->pc = 0x13fa64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4DDA3Cu));
    // 0x13fa68: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13FA68u;
    {
        const bool branch_taken_0x13fa68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fa68) {
            ctx->pc = 0x13FA80u;
            goto label_13fa80;
        }
    }
    ctx->pc = 0x13FA70u;
    // 0x13fa70: 0xc04fe14  jal         func_13F850
    ctx->pc = 0x13FA70u;
    SET_GPR_U32(ctx, 31, 0x13FA78u);
    ctx->pc = 0x13F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F850u, 0x13FA70u, 0x13FA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA78u;
label_13fa78:
    // 0x13fa78: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13FA78u;
    {
        const bool branch_taken_0x13fa78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FA78u;
        // 0x13fa7c: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fa78) {
            ctx->pc = 0x13FA8Cu;
            goto label_13fa8c;
        }
    }
    ctx->pc = 0x13FA80u;
label_13fa80:
    // 0x13fa80: 0xc04fda0  jal         func_13F680
    ctx->pc = 0x13FA80u;
    SET_GPR_U32(ctx, 31, 0x13FA88u);
    ctx->pc = 0x13F680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F680u, 0x13FA80u, 0x13FA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA88u;
label_13fa88:
    // 0x13fa88: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x13fa88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
label_13fa8c:
    // 0x13fa8c: 0xc04fd60  jal         func_13F580
    ctx->pc = 0x13FA8Cu;
    SET_GPR_U32(ctx, 31, 0x13FA94u);
    ctx->pc = 0x13F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F580u, 0x13FA8Cu, 0x13FA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA94u;
label_13fa94:
    // 0x13fa94: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x13FA94u;
    {
        const bool branch_taken_0x13fa94 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FA94u;
        // 0x13fa98: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fa94) {
            ctx->pc = 0x13FAC0u;
            goto label_13fac0;
        }
    }
    ctx->pc = 0x13FA9Cu;
label_13fa9c:
    // 0x13fa9c: 0x92450043  lbu         $a1, 0x43($s2)
    ctx->pc = 0x13fa9cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 67)));
    // 0x13faa0: 0xc04f52c  jal         func_13D4B0
    ctx->pc = 0x13FAA0u;
    SET_GPR_U32(ctx, 31, 0x13FAA8u);
    ctx->pc = 0x13FAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FAA0u;
    // 0x13faa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D4B0u, 0x13FAA0u, 0x13FAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FAA8u;
label_13faa8:
    // 0x13faa8: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x13FAA8u;
    {
        const bool branch_taken_0x13faa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13faa8) {
            ctx->pc = 0x13FBC8u;
            goto label_13fbc8;
        }
    }
    ctx->pc = 0x13FAB0u;
label_13fab0:
    // 0x13fab0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x13fab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x13fab4: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x13fab4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x13fab8: 0x1660fff8  bnez        $s3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x13FAB8u;
    {
        const bool branch_taken_0x13fab8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FAB8u;
        // 0x13fabc: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fab8) {
            ctx->pc = 0x13FA9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fa9c;
        }
    }
    ctx->pc = 0x13FAC0u;
label_13fac0:
    // 0x13fac0: 0xc04fa74  jal         func_13E9D0
    ctx->pc = 0x13FAC0u;
    SET_GPR_U32(ctx, 31, 0x13FAC8u);
    ctx->pc = 0x13FAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FAC0u;
    // 0x13fac4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E9D0u, 0x13FAC0u, 0x13FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FAC8u;
label_13fac8:
    // 0x13fac8: 0xc04ff40  jal         func_13FD00
    ctx->pc = 0x13FAC8u;
    SET_GPR_U32(ctx, 31, 0x13FAD0u);
    ctx->pc = 0x13FACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FAC8u;
    // 0x13facc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FD00u, 0x13FAC8u, 0x13FAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FAD0u;
label_13fad0:
    // 0x13fad0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x13FAD0u;
    {
        const bool branch_taken_0x13fad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fad0) {
            ctx->pc = 0x13FBF8u;
            goto label_13fbf8;
        }
    }
    ctx->pc = 0x13FAD8u;
label_13fad8:
    // 0x13fad8: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13fad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13fadc: 0x8c44da38  lw          $a0, -0x25C8($v0)
    ctx->pc = 0x13fadcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4DDA38u));
    // 0x13fae0: 0x41202  srl         $v0, $a0, 8
    ctx->pc = 0x13fae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x13fae4: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x13fae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x13fae8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13fae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13faec: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x13faecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x13faf0: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x13faf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x13faf4: 0x41402  srl         $v0, $a0, 16
    ctx->pc = 0x13faf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x13faf8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x13faf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13fafc: 0x41602  srl         $v0, $a0, 24
    ctx->pc = 0x13fafcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 24));
    // 0x13fb00: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x13fb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
    // 0x13fb04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x13fb04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x13fb08: 0xc04f3b8  jal         func_13CEE0
    ctx->pc = 0x13FB08u;
    SET_GPR_U32(ctx, 31, 0x13FB10u);
    ctx->pc = 0x13FB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FB08u;
    // 0x13fb0c: 0xafa200bc  sw          $v0, 0xBC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CEE0u, 0x13FB08u, 0x13FB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FB10u;
label_13fb10:
    // 0x13fb10: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x13fb10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13fb14: 0x3c070100  lui         $a3, 0x100
    ctx->pc = 0x13fb14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)256 << 16));
    // 0x13fb18: 0x3c036c02  lui         $v1, 0x6C02
    ctx->pc = 0x13fb18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27650 << 16));
    // 0x13fb1c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13fb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fb20: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x13fb20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x13fb24: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x13fb24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x13fb28: 0x34e70101  ori         $a3, $a3, 0x101
    ctx->pc = 0x13fb28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)257);
    // 0x13fb2c: 0x346803ee  ori         $t0, $v1, 0x3EE
    ctx->pc = 0x13fb2cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1006);
    // 0x13fb30: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13fb30u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fb34: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13fb34u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fb38: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x13fb38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x13fb3c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x13fb3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13fb40: 0xe7a000c4  swc1        $f0, 0xC4($sp)
    ctx->pc = 0x13fb40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x13fb44: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x13fb44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13fb48: 0xe7a000c8  swc1        $f0, 0xC8($sp)
    ctx->pc = 0x13fb48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x13fb4c: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x13fb4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13fb50: 0xc04ff68  jal         func_13FDA0
    ctx->pc = 0x13FB50u;
    SET_GPR_U32(ctx, 31, 0x13FB58u);
    ctx->pc = 0x13FB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FB50u;
    // 0x13fb54: 0xe7a000cc  swc1        $f0, 0xCC($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 204), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FDA0u, 0x13FB50u, 0x13FB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FB58u;
label_13fb58:
    // 0x13fb58: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x13FB58u;
    {
        const bool branch_taken_0x13fb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FB58u;
        // 0x13fb5c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fb58) {
            ctx->pc = 0x13F9B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13f9b0;
        }
    }
    ctx->pc = 0x13FB60u;
label_13fb60:
    // 0x13fb60: 0x92850043  lbu         $a1, 0x43($s4)
    ctx->pc = 0x13fb60u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 67)));
    // 0x13fb64: 0xc04f52c  jal         func_13D4B0
    ctx->pc = 0x13FB64u;
    SET_GPR_U32(ctx, 31, 0x13FB6Cu);
    ctx->pc = 0x13FB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FB64u;
    // 0x13fb68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D4B0u, 0x13FB64u, 0x13FB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FB6Cu;
label_13fb6c:
    // 0x13fb6c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x13FB6Cu;
    {
        const bool branch_taken_0x13fb6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13fb6c) {
            ctx->pc = 0x13FB98u;
            goto label_13fb98;
        }
    }
    ctx->pc = 0x13FB74u;
    // 0x13fb74: 0x0  nop
    ctx->pc = 0x13fb74u;
    // NOP
label_13fb78:
    // 0x13fb78: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x13fb78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x13fb7c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x13fb7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x13fb80: 0x272102a  slt         $v0, $s3, $s2
    ctx->pc = 0x13fb80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x13fb84: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x13FB84u;
    {
        const bool branch_taken_0x13fb84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FB84u;
        // 0x13fb88: 0x283a021  addu        $s4, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fb84) {
            ctx->pc = 0x13FB60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fb60;
        }
    }
    ctx->pc = 0x13FB8Cu;
    // 0x13fb8c: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x13FB8Cu;
    {
        const bool branch_taken_0x13fb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13fb8c) {
            ctx->pc = 0x13FA00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fa00;
        }
    }
    ctx->pc = 0x13FB94u;
    // 0x13fb94: 0x0  nop
    ctx->pc = 0x13fb94u;
    // NOP
label_13fb98:
    // 0x13fb98: 0xc04f544  jal         func_13D510
    ctx->pc = 0x13FB98u;
    SET_GPR_U32(ctx, 31, 0x13FBA0u);
    ctx->pc = 0x13FB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FB98u;
    // 0x13fb9c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D510u, 0x13FB98u, 0x13FBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FBA0u;
label_13fba0:
    // 0x13fba0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x13FBA0u;
    {
        const bool branch_taken_0x13fba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13fba0) {
            ctx->pc = 0x13FB78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fb78;
        }
    }
    ctx->pc = 0x13FBA8u;
    // 0x13fba8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x13fba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fbac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13fbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fbb0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x13fbb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fbb4: 0xc04fa8c  jal         func_13EA30
    ctx->pc = 0x13FBB4u;
    SET_GPR_U32(ctx, 31, 0x13FBBCu);
    ctx->pc = 0x13FBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FBB4u;
    // 0x13fbb8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA30u, 0x13FBB4u, 0x13FBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FBBCu;
label_13fbbc:
    // 0x13fbbc: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x13FBBCu;
    {
        const bool branch_taken_0x13fbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FBBCu;
        // 0x13fbc0: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fbbc) {
            ctx->pc = 0x13FB78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fb78;
        }
    }
    ctx->pc = 0x13FBC4u;
    // 0x13fbc4: 0x0  nop
    ctx->pc = 0x13fbc4u;
    // NOP
label_13fbc8:
    // 0x13fbc8: 0xc04f544  jal         func_13D510
    ctx->pc = 0x13FBC8u;
    SET_GPR_U32(ctx, 31, 0x13FBD0u);
    ctx->pc = 0x13FBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FBC8u;
    // 0x13fbcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D510u, 0x13FBC8u, 0x13FBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FBD0u;
label_13fbd0:
    // 0x13fbd0: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x13FBD0u;
    {
        const bool branch_taken_0x13fbd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13fbd0) {
            ctx->pc = 0x13FAB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fab0;
        }
    }
    ctx->pc = 0x13FBD8u;
    // 0x13fbd8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x13fbd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fbdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13fbdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fbe0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13fbe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fbe4: 0xc04fa8c  jal         func_13EA30
    ctx->pc = 0x13FBE4u;
    SET_GPR_U32(ctx, 31, 0x13FBECu);
    ctx->pc = 0x13FBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FBE4u;
    // 0x13fbe8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EA30u, 0x13FBE4u, 0x13FBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FBECu;
label_13fbec:
    // 0x13fbec: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x13FBECu;
    {
        const bool branch_taken_0x13fbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FBECu;
        // 0x13fbf0: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fbec) {
            ctx->pc = 0x13FAB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fab0;
        }
    }
    ctx->pc = 0x13FBF4u;
    // 0x13fbf4: 0x0  nop
    ctx->pc = 0x13fbf4u;
    // NOP
label_13fbf8:
    // 0x13fbf8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x13fbf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13fbfc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x13fbfcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13fc00: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13fc00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13fc04: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13fc04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13fc08: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13fc08u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13fc0c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13fc0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13fc10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13fc10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13fc14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13fc14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13fc18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13fc18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fc1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13fc1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13fc20: 0x3e00008  jr          $ra
    ctx->pc = 0x13FC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13FC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FC20u;
        // 0x13fc24: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FC28u;
    // 0x13fc28: 0x0  nop
    ctx->pc = 0x13fc28u;
    // NOP
    // 0x13fc2c: 0x0  nop
    ctx->pc = 0x13fc2cu;
    // NOP
    ctx->pc = 0x13fc30u;
}
