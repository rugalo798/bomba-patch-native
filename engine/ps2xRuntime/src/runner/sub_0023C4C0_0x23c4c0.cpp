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

// Function: sub_0023C4C0
// Address: 0x23c4c0 - 0x23cf00
void sub_0023C4C0_0x23c4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C4C0_0x23c4c0");
#endif

    switch (ctx->pc) {
        case 0x23c51cu: goto label_23c51c;
        case 0x23c524u: goto label_23c524;
        case 0x23c5d4u: goto label_23c5d4;
        case 0x23c5fcu: goto label_23c5fc;
        case 0x23c624u: goto label_23c624;
        case 0x23c64cu: goto label_23c64c;
        case 0x23c674u: goto label_23c674;
        case 0x23c69cu: goto label_23c69c;
        case 0x23c6c4u: goto label_23c6c4;
        case 0x23c6ecu: goto label_23c6ec;
        case 0x23c714u: goto label_23c714;
        case 0x23c73cu: goto label_23c73c;
        case 0x23c760u: goto label_23c760;
        case 0x23c7c8u: goto label_23c7c8;
        case 0x23c7d0u: goto label_23c7d0;
        case 0x23c7fcu: goto label_23c7fc;
        case 0x23c824u: goto label_23c824;
        case 0x23c84cu: goto label_23c84c;
        case 0x23c870u: goto label_23c870;
        case 0x23c880u: goto label_23c880;
        case 0x23c898u: goto label_23c898;
        case 0x23c8a4u: goto label_23c8a4;
        case 0x23c8b8u: goto label_23c8b8;
        case 0x23c8c0u: goto label_23c8c0;
        case 0x23c8c8u: goto label_23c8c8;
        case 0x23c8f0u: goto label_23c8f0;
        case 0x23c904u: goto label_23c904;
        case 0x23c910u: goto label_23c910;
        case 0x23c924u: goto label_23c924;
        case 0x23c92cu: goto label_23c92c;
        case 0x23c934u: goto label_23c934;
        case 0x23c950u: goto label_23c950;
        case 0x23c958u: goto label_23c958;
        case 0x23c964u: goto label_23c964;
        case 0x23c97cu: goto label_23c97c;
        case 0x23c984u: goto label_23c984;
        case 0x23c99cu: goto label_23c99c;
        case 0x23c9a4u: goto label_23c9a4;
        case 0x23c9acu: goto label_23c9ac;
        case 0x23c9b4u: goto label_23c9b4;
        case 0x23c9ccu: goto label_23c9cc;
        case 0x23c9d8u: goto label_23c9d8;
        case 0x23c9e4u: goto label_23c9e4;
        case 0x23c9f4u: goto label_23c9f4;
        case 0x23ca0cu: goto label_23ca0c;
        case 0x23ca18u: goto label_23ca18;
        case 0x23ca24u: goto label_23ca24;
        case 0x23ca64u: goto label_23ca64;
        case 0x23ca74u: goto label_23ca74;
        case 0x23caa4u: goto label_23caa4;
        case 0x23cabcu: goto label_23cabc;
        case 0x23caccu: goto label_23cacc;
        case 0x23cad8u: goto label_23cad8;
        case 0x23cadcu: goto label_23cadc;
        case 0x23cae4u: goto label_23cae4;
        case 0x23caf4u: goto label_23caf4;
        case 0x23cb04u: goto label_23cb04;
        case 0x23cb14u: goto label_23cb14;
        case 0x23cb24u: goto label_23cb24;
        case 0x23cb34u: goto label_23cb34;
        case 0x23cb44u: goto label_23cb44;
        case 0x23cb54u: goto label_23cb54;
        case 0x23cb64u: goto label_23cb64;
        case 0x23cb6cu: goto label_23cb6c;
        case 0x23cb7cu: goto label_23cb7c;
        case 0x23cb94u: goto label_23cb94;
        case 0x23cba4u: goto label_23cba4;
        case 0x23cbdcu: goto label_23cbdc;
        case 0x23cbe4u: goto label_23cbe4;
        case 0x23cbecu: goto label_23cbec;
        case 0x23cc00u: goto label_23cc00;
        case 0x23cc14u: goto label_23cc14;
        case 0x23cc70u: goto label_23cc70;
        case 0x23cc7cu: goto label_23cc7c;
        case 0x23cc88u: goto label_23cc88;
        case 0x23cc94u: goto label_23cc94;
        case 0x23cc9cu: goto label_23cc9c;
        case 0x23ccc0u: goto label_23ccc0;
        case 0x23ccccu: goto label_23cccc;
        case 0x23ccd8u: goto label_23ccd8;
        case 0x23cce4u: goto label_23cce4;
        case 0x23ccecu: goto label_23ccec;
        case 0x23cd10u: goto label_23cd10;
        case 0x23cd1cu: goto label_23cd1c;
        case 0x23cd28u: goto label_23cd28;
        case 0x23cd34u: goto label_23cd34;
        case 0x23cd44u: goto label_23cd44;
        case 0x23cd5cu: goto label_23cd5c;
        case 0x23cd68u: goto label_23cd68;
        case 0x23cd70u: goto label_23cd70;
        case 0x23cd78u: goto label_23cd78;
        case 0x23cd80u: goto label_23cd80;
        case 0x23cd8cu: goto label_23cd8c;
        case 0x23cd98u: goto label_23cd98;
        case 0x23cda4u: goto label_23cda4;
        case 0x23cdacu: goto label_23cdac;
        case 0x23cdc4u: goto label_23cdc4;
        case 0x23cdd0u: goto label_23cdd0;
        case 0x23cdd8u: goto label_23cdd8;
        case 0x23cde0u: goto label_23cde0;
        case 0x23cde8u: goto label_23cde8;
        case 0x23ce04u: goto label_23ce04;
        case 0x23ce10u: goto label_23ce10;
        case 0x23ce30u: goto label_23ce30;
        case 0x23ce78u: goto label_23ce78;
        case 0x23ce88u: goto label_23ce88;
        case 0x23ce98u: goto label_23ce98;
        case 0x23ceb0u: goto label_23ceb0;
        case 0x23cebcu: goto label_23cebc;
        case 0x23cec4u: goto label_23cec4;
        default: break;
    }

    ctx->pc = 0x23c4c0u;

    // 0x23c4c0: 0x27bdb220  addiu       $sp, $sp, -0x4DE0
    ctx->pc = 0x23c4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294947360));
    // 0x23c4c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c4c8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x23c4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x23c4cc: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x23c4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x23c4d0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x23c4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x23c4d4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x23c4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x23c4d8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x23c4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x23c4dc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x23c4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x23c4e0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x23c4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x23c4e4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x23c4e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c4e8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x23c4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x23c4ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23c4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23c4f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23c4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23c4f4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x23c4f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x23c4f8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x23c4f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x23c4fc: 0x83839ddc  lb          $v1, -0x6224($gp)
    ctx->pc = 0x23c4fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942172)));
    // 0x23c500: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x23c500u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x23c504: 0x106200b0  beq         $v1, $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x23C504u;
    {
        const bool branch_taken_0x23c504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x23C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C504u;
        // 0x23c508: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c504) {
            ctx->pc = 0x23C7C8u;
            goto label_23c7c8;
        }
    }
    ctx->pc = 0x23C50Cu;
    // 0x23c50c: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C50Cu;
    {
        const bool branch_taken_0x23c50c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c50c) {
            ctx->pc = 0x23C510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C50Cu;
            // 0x23c510: 0x27a34cf0  addiu       $v1, $sp, 0x4CF0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 19696));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C51Cu;
            goto label_23c51c;
        }
    }
    ctx->pc = 0x23C514u;
    // 0x23c514: 0x100000ff  b           . + 4 + (0xFF << 2)
    ctx->pc = 0x23C514u;
    {
        const bool branch_taken_0x23c514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C514u;
        // 0x23c518: 0x8f849de8  lw          $a0, -0x6218($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c514) {
            ctx->pc = 0x23C914u;
            goto label_23c914;
        }
    }
    ctx->pc = 0x23C51Cu;
label_23c51c:
    // 0x23c51c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C51Cu;
    {
        const bool branch_taken_0x23c51c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C51Cu;
        // 0x23c520: 0x240200f0  addiu       $v0, $zero, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c51c) {
            ctx->pc = 0x23C540u;
            goto label_23c540;
        }
    }
    ctx->pc = 0x23C524u;
label_23c524:
    // 0x23c524: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23c524u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c528: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23c528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23c52c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23c52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23c530: 0x0  nop
    ctx->pc = 0x23c530u;
    // NOP
    // 0x23c534: 0x0  nop
    ctx->pc = 0x23c534u;
    // NOP
    // 0x23c538: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C538u;
    {
        const bool branch_taken_0x23c538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c538) {
            ctx->pc = 0x23C524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c524;
        }
    }
    ctx->pc = 0x23C540u;
label_23c540:
    // 0x23c540: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23c540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23c544: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x23c544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x23c548: 0x8c51c7f8  lw          $s1, -0x3808($v0)
    ctx->pc = 0x23c548u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x38C7F8u));
    // 0x23c54c: 0xc461c848  lwc1        $f1, -0x37B8($v1)
    ctx->pc = 0x23c54cu;
    { uint32_t bits = FAST_READ32(0x38C848u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x23c550: 0x27b04ce8  addiu       $s0, $sp, 0x4CE8
    ctx->pc = 0x23c550u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 19688));
    // 0x23c554: 0xe7b54ce0  swc1        $f21, 0x4CE0($sp)
    ctx->pc = 0x23c554u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 19680), bits); }
    // 0x23c558: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23c558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23c55c: 0x27a344e0  addiu       $v1, $sp, 0x44E0
    ctx->pc = 0x23c55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 17632));
    // 0x23c560: 0x8c53c7fc  lw          $s3, -0x3804($v0)
    ctx->pc = 0x23c560u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x38C7FCu));
    // 0x23c564: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x23c564u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x23c568: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23c568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23c56c: 0x8c56c800  lw          $s6, -0x3800($v0)
    ctx->pc = 0x23c56cu;
    SET_GPR_S32(ctx, 22, (int32_t)FAST_READ32(0x38C800u));
    // 0x23c570: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23c570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23c574: 0x8c57c808  lw          $s7, -0x37F8($v0)
    ctx->pc = 0x23c574u;
    SET_GPR_S32(ctx, 23, (int32_t)FAST_READ32(0x38C808u));
    // 0x23c578: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23c578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23c57c: 0x8c52c80c  lw          $s2, -0x37F4($v0)
    ctx->pc = 0x23c57cu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x38C80Cu));
    // 0x23c580: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23c580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23c584: 0x8c5ec810  lw          $fp, -0x37F0($v0)
    ctx->pc = 0x23c584u;
    SET_GPR_S32(ctx, 30, (int32_t)FAST_READ32(0x38C810u));
    // 0x23c588: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23c588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23c58c: 0x8c42c818  lw          $v0, -0x37E8($v0)
    ctx->pc = 0x23c58cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38C818u));
    // 0x23c590: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x23c590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x23c594: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23c594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23c598: 0x8c42c820  lw          $v0, -0x37E0($v0)
    ctx->pc = 0x23c598u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38C820u));
    // 0x23c59c: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x23c59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x23c5a0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23c5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23c5a4: 0x8c42c828  lw          $v0, -0x37D8($v0)
    ctx->pc = 0x23c5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38C828u));
    // 0x23c5a8: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x23c5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x23c5ac: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23c5acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23c5b0: 0x8c42c830  lw          $v0, -0x37D0($v0)
    ctx->pc = 0x23c5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x38C830u));
    // 0x23c5b4: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x23c5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x23c5b8: 0x27a24ce4  addiu       $v0, $sp, 0x4CE4
    ctx->pc = 0x23c5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 19684));
    // 0x23c5bc: 0xe4540000  swc1        $f20, 0x0($v0)
    ctx->pc = 0x23c5bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x23c5c0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23c5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23c5c4: 0xc440c84c  lwc1        $f0, -0x37B4($v0)
    ctx->pc = 0x23c5c4u;
    { uint32_t bits = FAST_READ32(0x38C84Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x23c5c8: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x23c5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x23c5cc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C5CCu;
    {
        const bool branch_taken_0x23c5cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C5CCu;
        // 0x23c5d0: 0xe7a04cec  swc1        $f0, 0x4CEC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 19692), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c5cc) {
            ctx->pc = 0x23C5F0u;
            goto label_23c5f0;
        }
    }
    ctx->pc = 0x23C5D4u;
label_23c5d4:
    // 0x23c5d4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23c5d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c5d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23c5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23c5dc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23c5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23c5e0: 0x0  nop
    ctx->pc = 0x23c5e0u;
    // NOP
    // 0x23c5e4: 0x0  nop
    ctx->pc = 0x23c5e4u;
    // NOP
    // 0x23c5e8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C5E8u;
    {
        const bool branch_taken_0x23c5e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c5e8) {
            ctx->pc = 0x23C5D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c5d4;
        }
    }
    ctx->pc = 0x23C5F0u;
label_23c5f0:
    // 0x23c5f0: 0x27a33ce0  addiu       $v1, $sp, 0x3CE0
    ctx->pc = 0x23c5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 15584));
    // 0x23c5f4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C5F4u;
    {
        const bool branch_taken_0x23c5f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C5F4u;
        // 0x23c5f8: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c5f4) {
            ctx->pc = 0x23C618u;
            goto label_23c618;
        }
    }
    ctx->pc = 0x23C5FCu;
label_23c5fc:
    // 0x23c5fc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23c5fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c600: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23c600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23c604: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23c604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23c608: 0x0  nop
    ctx->pc = 0x23c608u;
    // NOP
    // 0x23c60c: 0x0  nop
    ctx->pc = 0x23c60cu;
    // NOP
    // 0x23c610: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C610u;
    {
        const bool branch_taken_0x23c610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c610) {
            ctx->pc = 0x23C5FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c5fc;
        }
    }
    ctx->pc = 0x23C618u;
label_23c618:
    // 0x23c618: 0x27a334e0  addiu       $v1, $sp, 0x34E0
    ctx->pc = 0x23c618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 13536));
    // 0x23c61c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C61Cu;
    {
        const bool branch_taken_0x23c61c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C61Cu;
        // 0x23c620: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c61c) {
            ctx->pc = 0x23C640u;
            goto label_23c640;
        }
    }
    ctx->pc = 0x23C624u;
label_23c624:
    // 0x23c624: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23c624u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c628: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23c628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23c62c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23c62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23c630: 0x0  nop
    ctx->pc = 0x23c630u;
    // NOP
    // 0x23c634: 0x0  nop
    ctx->pc = 0x23c634u;
    // NOP
    // 0x23c638: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C638u;
    {
        const bool branch_taken_0x23c638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c638) {
            ctx->pc = 0x23C624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c624;
        }
    }
    ctx->pc = 0x23C640u;
label_23c640:
    // 0x23c640: 0x27a32ce0  addiu       $v1, $sp, 0x2CE0
    ctx->pc = 0x23c640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 11488));
    // 0x23c644: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C644u;
    {
        const bool branch_taken_0x23c644 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C644u;
        // 0x23c648: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c644) {
            ctx->pc = 0x23C668u;
            goto label_23c668;
        }
    }
    ctx->pc = 0x23C64Cu;
label_23c64c:
    // 0x23c64c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23c64cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c650: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23c650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23c654: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23c654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23c658: 0x0  nop
    ctx->pc = 0x23c658u;
    // NOP
    // 0x23c65c: 0x0  nop
    ctx->pc = 0x23c65cu;
    // NOP
    // 0x23c660: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C660u;
    {
        const bool branch_taken_0x23c660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c660) {
            ctx->pc = 0x23C64Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c64c;
        }
    }
    ctx->pc = 0x23C668u;
label_23c668:
    // 0x23c668: 0x27a324e0  addiu       $v1, $sp, 0x24E0
    ctx->pc = 0x23c668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 9440));
    // 0x23c66c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C66Cu;
    {
        const bool branch_taken_0x23c66c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C66Cu;
        // 0x23c670: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c66c) {
            ctx->pc = 0x23C690u;
            goto label_23c690;
        }
    }
    ctx->pc = 0x23C674u;
label_23c674:
    // 0x23c674: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23c674u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c678: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23c678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23c67c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23c67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23c680: 0x0  nop
    ctx->pc = 0x23c680u;
    // NOP
    // 0x23c684: 0x0  nop
    ctx->pc = 0x23c684u;
    // NOP
    // 0x23c688: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C688u;
    {
        const bool branch_taken_0x23c688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c688) {
            ctx->pc = 0x23C674u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c674;
        }
    }
    ctx->pc = 0x23C690u;
label_23c690:
    // 0x23c690: 0x27a31ce0  addiu       $v1, $sp, 0x1CE0
    ctx->pc = 0x23c690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 7392));
    // 0x23c694: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C694u;
    {
        const bool branch_taken_0x23c694 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C694u;
        // 0x23c698: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c694) {
            ctx->pc = 0x23C6B8u;
            goto label_23c6b8;
        }
    }
    ctx->pc = 0x23C69Cu;
label_23c69c:
    // 0x23c69c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23c69cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c6a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23c6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23c6a4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23c6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23c6a8: 0x0  nop
    ctx->pc = 0x23c6a8u;
    // NOP
    // 0x23c6ac: 0x0  nop
    ctx->pc = 0x23c6acu;
    // NOP
    // 0x23c6b0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C6B0u;
    {
        const bool branch_taken_0x23c6b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c6b0) {
            ctx->pc = 0x23C69Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c69c;
        }
    }
    ctx->pc = 0x23C6B8u;
label_23c6b8:
    // 0x23c6b8: 0x27a314e0  addiu       $v1, $sp, 0x14E0
    ctx->pc = 0x23c6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 5344));
    // 0x23c6bc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C6BCu;
    {
        const bool branch_taken_0x23c6bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C6BCu;
        // 0x23c6c0: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c6bc) {
            ctx->pc = 0x23C6E0u;
            goto label_23c6e0;
        }
    }
    ctx->pc = 0x23C6C4u;
label_23c6c4:
    // 0x23c6c4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23c6c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c6c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23c6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23c6cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23c6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23c6d0: 0x0  nop
    ctx->pc = 0x23c6d0u;
    // NOP
    // 0x23c6d4: 0x0  nop
    ctx->pc = 0x23c6d4u;
    // NOP
    // 0x23c6d8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C6D8u;
    {
        const bool branch_taken_0x23c6d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c6d8) {
            ctx->pc = 0x23C6C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c6c4;
        }
    }
    ctx->pc = 0x23C6E0u;
label_23c6e0:
    // 0x23c6e0: 0x27a30ce0  addiu       $v1, $sp, 0xCE0
    ctx->pc = 0x23c6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 3296));
    // 0x23c6e4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C6E4u;
    {
        const bool branch_taken_0x23c6e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C6E4u;
        // 0x23c6e8: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c6e4) {
            ctx->pc = 0x23C708u;
            goto label_23c708;
        }
    }
    ctx->pc = 0x23C6ECu;
label_23c6ec:
    // 0x23c6ec: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23c6ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c6f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23c6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23c6f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23c6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23c6f8: 0x0  nop
    ctx->pc = 0x23c6f8u;
    // NOP
    // 0x23c6fc: 0x0  nop
    ctx->pc = 0x23c6fcu;
    // NOP
    // 0x23c700: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C700u;
    {
        const bool branch_taken_0x23c700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c700) {
            ctx->pc = 0x23C6ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c6ec;
        }
    }
    ctx->pc = 0x23C708u;
label_23c708:
    // 0x23c708: 0x27a30be0  addiu       $v1, $sp, 0xBE0
    ctx->pc = 0x23c708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 3040));
    // 0x23c70c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C70Cu;
    {
        const bool branch_taken_0x23c70c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C70Cu;
        // 0x23c710: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c70c) {
            ctx->pc = 0x23C730u;
            goto label_23c730;
        }
    }
    ctx->pc = 0x23C714u;
label_23c714:
    // 0x23c714: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23c714u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c718: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23c718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23c71c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23c71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23c720: 0x0  nop
    ctx->pc = 0x23c720u;
    // NOP
    // 0x23c724: 0x0  nop
    ctx->pc = 0x23c724u;
    // NOP
    // 0x23c728: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C728u;
    {
        const bool branch_taken_0x23c728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c728) {
            ctx->pc = 0x23C714u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c714;
        }
    }
    ctx->pc = 0x23C730u;
label_23c730:
    // 0x23c730: 0x27a30ae0  addiu       $v1, $sp, 0xAE0
    ctx->pc = 0x23c730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 2784));
    // 0x23c734: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C734u;
    {
        const bool branch_taken_0x23c734 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C734u;
        // 0x23c738: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c734) {
            ctx->pc = 0x23C758u;
            goto label_23c758;
        }
    }
    ctx->pc = 0x23C73Cu;
label_23c73c:
    // 0x23c73c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23c73cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c740: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23c740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23c744: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23c744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23c748: 0x0  nop
    ctx->pc = 0x23c748u;
    // NOP
    // 0x23c74c: 0x0  nop
    ctx->pc = 0x23c74cu;
    // NOP
    // 0x23c750: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C750u;
    {
        const bool branch_taken_0x23c750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c750) {
            ctx->pc = 0x23C73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c73c;
        }
    }
    ctx->pc = 0x23C758u;
label_23c758:
    // 0x23c758: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23C758u;
    SET_GPR_U32(ctx, 31, 0x23C760u);
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23C758u, 0x23C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C760u;
label_23c760:
    // 0x23c760: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C760u;
    {
        const bool branch_taken_0x23c760 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x23C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C760u;
        // 0x23c764: 0x142943  sra         $a1, $s4, 5 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 20), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c760) {
            ctx->pc = 0x23C770u;
            goto label_23c770;
        }
    }
    ctx->pc = 0x23C768u;
    // 0x23c768: 0x2683001f  addiu       $v1, $s4, 0x1F
    ctx->pc = 0x23c768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 31));
    // 0x23c76c: 0x32943  sra         $a1, $v1, 5
    ctx->pc = 0x23c76cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 5));
label_23c770:
    // 0x23c770: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x23c770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x23c774: 0x5283000c  beql        $s4, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x23C774u;
    {
        const bool branch_taken_0x23c774 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        if (branch_taken_0x23c774) {
            ctx->pc = 0x23C778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C774u;
            // 0x23c778: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C7A8u;
            goto label_23c7a8;
        }
    }
    ctx->pc = 0x23C77Cu;
    // 0x23c77c: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x23c77cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x23c780: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x23c780u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x23c784: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x23c784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23c788: 0x2831823  subu        $v1, $s4, $v1
    ctx->pc = 0x23c788u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x23c78c: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x23c78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x23c790: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23c790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c794: 0x641804  sllv        $v1, $a0, $v1
    ctx->pc = 0x23c794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
    // 0x23c798: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x23c798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x23c79c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23C79Cu;
    {
        const bool branch_taken_0x23c79c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c79c) {
            ctx->pc = 0x23C7A8u;
            goto label_23c7a8;
        }
    }
    ctx->pc = 0x23C7A4u;
    // 0x23c7a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23c7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23c7a8:
    // 0x23c7a8: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23C7A8u;
    {
        const bool branch_taken_0x23c7a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c7a8) {
            ctx->pc = 0x23C7B4u;
            goto label_23c7b4;
        }
    }
    ctx->pc = 0x23C7B0u;
    // 0x23c7b0: 0x2414001f  addiu       $s4, $zero, 0x1F
    ctx->pc = 0x23c7b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_23c7b4:
    // 0x23c7b4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x23c7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x23c7b8: 0x1682005c  bne         $s4, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x23C7B8u;
    {
        const bool branch_taken_0x23c7b8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c7b8) {
            ctx->pc = 0x23C92Cu;
            goto label_23c92c;
        }
    }
    ctx->pc = 0x23C7C0u;
    // 0x23c7c0: 0x100001c0  b           . + 4 + (0x1C0 << 2)
    ctx->pc = 0x23C7C0u;
    {
        const bool branch_taken_0x23c7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C7C0u;
        // 0x23c7c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c7c0) {
            ctx->pc = 0x23CEC4u;
            goto label_23cec4;
        }
    }
    ctx->pc = 0x23C7C8u;
label_23c7c8:
    // 0x23c7c8: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x23C7C8u;
    SET_GPR_U32(ctx, 31, 0x23C7D0u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x23C7C8u, 0x23C7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C7D0u;
label_23c7d0:
    // 0x23c7d0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x23c7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x23c7d4: 0x87839de0  lh          $v1, -0x6220($gp)
    ctx->pc = 0x23c7d4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942176)));
    // 0x23c7d8: 0x248482a8  addiu       $a0, $a0, -0x7D58
    ctx->pc = 0x23c7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935208));
    // 0x23c7dc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x23c7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23c7e0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x23c7e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c7e4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x23c7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x23c7e8: 0x14620035  bne         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x23C7E8u;
    {
        const bool branch_taken_0x23c7e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c7e8) {
            ctx->pc = 0x23C8C0u;
            goto label_23c8c0;
        }
    }
    ctx->pc = 0x23C7F0u;
    // 0x23c7f0: 0x27a302e0  addiu       $v1, $sp, 0x2E0
    ctx->pc = 0x23c7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
    // 0x23c7f4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C7F4u;
    {
        const bool branch_taken_0x23c7f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C7F4u;
        // 0x23c7f8: 0x24020800  addiu       $v0, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c7f4) {
            ctx->pc = 0x23C818u;
            goto label_23c818;
        }
    }
    ctx->pc = 0x23C7FCu;
label_23c7fc:
    // 0x23c7fc: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23c7fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c800: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23c800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23c804: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23c804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23c808: 0x0  nop
    ctx->pc = 0x23c808u;
    // NOP
    // 0x23c80c: 0x0  nop
    ctx->pc = 0x23c80cu;
    // NOP
    // 0x23c810: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C810u;
    {
        const bool branch_taken_0x23c810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c810) {
            ctx->pc = 0x23C7FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c7fc;
        }
    }
    ctx->pc = 0x23C818u;
label_23c818:
    // 0x23c818: 0x27a301e0  addiu       $v1, $sp, 0x1E0
    ctx->pc = 0x23c818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x23c81c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C81Cu;
    {
        const bool branch_taken_0x23c81c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C81Cu;
        // 0x23c820: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c81c) {
            ctx->pc = 0x23C840u;
            goto label_23c840;
        }
    }
    ctx->pc = 0x23C824u;
label_23c824:
    // 0x23c824: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23c824u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c828: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23c828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23c82c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23c82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23c830: 0x0  nop
    ctx->pc = 0x23c830u;
    // NOP
    // 0x23c834: 0x0  nop
    ctx->pc = 0x23c834u;
    // NOP
    // 0x23c838: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C838u;
    {
        const bool branch_taken_0x23c838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c838) {
            ctx->pc = 0x23C824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c824;
        }
    }
    ctx->pc = 0x23C840u;
label_23c840:
    // 0x23c840: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x23c840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x23c844: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C844u;
    {
        const bool branch_taken_0x23c844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C844u;
        // 0x23c848: 0x240200f0  addiu       $v0, $zero, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c844) {
            ctx->pc = 0x23C868u;
            goto label_23c868;
        }
    }
    ctx->pc = 0x23C84Cu;
label_23c84c:
    // 0x23c84c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x23c84cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c850: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23c850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23c854: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23c854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23c858: 0x0  nop
    ctx->pc = 0x23c858u;
    // NOP
    // 0x23c85c: 0x0  nop
    ctx->pc = 0x23c85cu;
    // NOP
    // 0x23c860: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23C860u;
    {
        const bool branch_taken_0x23c860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c860) {
            ctx->pc = 0x23C84Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c84c;
        }
    }
    ctx->pc = 0x23C868u;
label_23c868:
    // 0x23c868: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23C868u;
    SET_GPR_U32(ctx, 31, 0x23C870u);
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23C868u, 0x23C870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C870u;
label_23c870:
    // 0x23c870: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23c870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c874: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x23c874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
    // 0x23c878: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x23C878u;
    SET_GPR_U32(ctx, 31, 0x23C880u);
    ctx->pc = 0x23C87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C878u;
    // 0x23c87c: 0x34440002  ori         $a0, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x23C878u, 0x23C880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C880u;
label_23c880:
    // 0x23c880: 0x8e060040  lw          $a2, 0x40($s0)
    ctx->pc = 0x23c880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x23c884: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x23c884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x23c888: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x23c888u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c88c: 0x27a401e0  addiu       $a0, $sp, 0x1E0
    ctx->pc = 0x23c88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x23c890: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x23C890u;
    SET_GPR_U32(ctx, 31, 0x23C898u);
    ctx->pc = 0x23C894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C890u;
    // 0x23c894: 0x24a59988  addiu       $a1, $a1, -0x6678 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x23C890u, 0x23C898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C898u;
label_23c898:
    // 0x23c898: 0x27a402e0  addiu       $a0, $sp, 0x2E0
    ctx->pc = 0x23c898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
    // 0x23c89c: 0xc04841c  jal         func_121070
    ctx->pc = 0x23C89Cu;
    SET_GPR_U32(ctx, 31, 0x23C8A4u);
    ctx->pc = 0x23C8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C89Cu;
    // 0x23c8a0: 0x27a501e0  addiu       $a1, $sp, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x23C89Cu, 0x23C8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C8A4u;
label_23c8a4:
    // 0x23c8a4: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23c8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    // 0x23c8a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23c8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c8ac: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x23c8acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23c8b0: 0xc0b79c8  jal         func_2DE720
    ctx->pc = 0x23C8B0u;
    SET_GPR_U32(ctx, 31, 0x23C8B8u);
    ctx->pc = 0x23C8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C8B0u;
    // 0x23c8b4: 0x27a702e0  addiu       $a3, $sp, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE720u, 0x23C8B0u, 0x23C8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C8B8u;
label_23c8b8:
    // 0x23c8b8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x23C8B8u;
    {
        const bool branch_taken_0x23c8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C8B8u;
        // 0x23c8bc: 0x87829de0  lh          $v0, -0x6220($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c8b8) {
            ctx->pc = 0x23C908u;
            goto label_23c908;
        }
    }
    ctx->pc = 0x23C8C0u;
label_23c8c0:
    // 0x23c8c0: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x23C8C0u;
    SET_GPR_U32(ctx, 31, 0x23C8C8u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x23C8C0u, 0x23C8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C8C8u;
label_23c8c8:
    // 0x23c8c8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x23c8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x23c8cc: 0x87839de0  lh          $v1, -0x6220($gp)
    ctx->pc = 0x23c8ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942176)));
    // 0x23c8d0: 0x248482a8  addiu       $a0, $a0, -0x7D58
    ctx->pc = 0x23c8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935208));
    // 0x23c8d4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x23c8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23c8d8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x23c8d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23c8dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23c8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23c8e0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C8E0u;
    {
        const bool branch_taken_0x23c8e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c8e0) {
            ctx->pc = 0x23C904u;
            goto label_23c904;
        }
    }
    ctx->pc = 0x23C8E8u;
    // 0x23c8e8: 0xc0b7ce0  jal         func_2DF380
    ctx->pc = 0x23C8E8u;
    SET_GPR_U32(ctx, 31, 0x23C8F0u);
    ctx->pc = 0x23C8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C8E8u;
    // 0x23c8ec: 0x8f849de8  lw          $a0, -0x6218($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DF380u, 0x23C8E8u, 0x23C8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C8F0u;
label_23c8f0:
    // 0x23c8f0: 0xaf809de8  sw          $zero, -0x6218($gp)
    ctx->pc = 0x23c8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942184), GPR_U32(ctx, 0));
    // 0x23c8f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23c8f8: 0xa3809ddc  sb          $zero, -0x6224($gp)
    ctx->pc = 0x23c8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942172), (uint8_t)GPR_U32(ctx, 0));
    // 0x23c8fc: 0x10000171  b           . + 4 + (0x171 << 2)
    ctx->pc = 0x23C8FCu;
    {
        const bool branch_taken_0x23c8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C8FCu;
        // 0x23c900: 0xa7809de0  sh          $zero, -0x6220($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294942176), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c8fc) {
            ctx->pc = 0x23CEC4u;
            goto label_23cec4;
        }
    }
    ctx->pc = 0x23C904u;
label_23c904:
    // 0x23c904: 0x87829de0  lh          $v0, -0x6220($gp)
    ctx->pc = 0x23c904u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942176)));
label_23c908:
    // 0x23c908: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23c908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23c90c: 0xa7829de0  sh          $v0, -0x6220($gp)
    ctx->pc = 0x23c90cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294942176), (uint16_t)GPR_U32(ctx, 2));
label_23c910:
    // 0x23c910: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23c910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
label_23c914:
    // 0x23c914: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C914u;
    {
        const bool branch_taken_0x23c914 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c914) {
            ctx->pc = 0x23C924u;
            goto label_23c924;
        }
    }
    ctx->pc = 0x23C91Cu;
    // 0x23c91c: 0xc0b7524  jal         func_2DD490
    ctx->pc = 0x23C91Cu;
    SET_GPR_U32(ctx, 31, 0x23C924u);
    ctx->pc = 0x2DD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DD490u, 0x23C91Cu, 0x23C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C924u;
label_23c924:
    // 0x23c924: 0x10000167  b           . + 4 + (0x167 << 2)
    ctx->pc = 0x23C924u;
    {
        const bool branch_taken_0x23c924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C924u;
        // 0x23c928: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c924) {
            ctx->pc = 0x23CEC4u;
            goto label_23cec4;
        }
    }
    ctx->pc = 0x23C92Cu;
label_23c92c:
    // 0x23c92c: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23C92Cu;
    SET_GPR_U32(ctx, 31, 0x23C934u);
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23C92Cu, 0x23C934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C934u;
label_23c934:
    // 0x23c934: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x23c934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x23c938: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x23c938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x23c93c: 0x3442869f  ori         $v0, $v0, 0x869F
    ctx->pc = 0x23c93cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34463);
    // 0x23c940: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C940u;
    {
        const bool branch_taken_0x23c940 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c940) {
            ctx->pc = 0x23C950u;
            goto label_23c950;
        }
    }
    ctx->pc = 0x23C948u;
    // 0x23c948: 0x1000015e  b           . + 4 + (0x15E << 2)
    ctx->pc = 0x23C948u;
    {
        const bool branch_taken_0x23c948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C948u;
        // 0x23c94c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c948) {
            ctx->pc = 0x23CEC4u;
            goto label_23cec4;
        }
    }
    ctx->pc = 0x23C950u;
label_23c950:
    // 0x23c950: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23C950u;
    SET_GPR_U32(ctx, 31, 0x23C958u);
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23C950u, 0x23C958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C958u;
label_23c958:
    // 0x23c958: 0x8c420040  lw          $v0, 0x40($v0)
    ctx->pc = 0x23c958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x23c95c: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23C95Cu;
    SET_GPR_U32(ctx, 31, 0x23C964u);
    ctx->pc = 0x23C960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C95Cu;
    // 0x23c960: 0xaf829de4  sw          $v0, -0x621C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942180), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23C95Cu, 0x23C964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C964u;
label_23c964:
    // 0x23c964: 0x8c420048  lw          $v0, 0x48($v0)
    ctx->pc = 0x23c964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x23c968: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x23C968u;
    {
        const bool branch_taken_0x23c968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23c968) {
            ctx->pc = 0x23C96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C968u;
            // 0x23c96c: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23C9A4u;
            goto label_23c9a4;
        }
    }
    ctx->pc = 0x23C970u;
    // 0x23c970: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x23c970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x23c974: 0x16820081  bne         $s4, $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x23C974u;
    {
        const bool branch_taken_0x23c974 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c974) {
            ctx->pc = 0x23CB7Cu;
            goto label_23cb7c;
        }
    }
    ctx->pc = 0x23C97Cu;
label_23c97c:
    // 0x23c97c: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23C97Cu;
    SET_GPR_U32(ctx, 31, 0x23C984u);
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23C97Cu, 0x23C984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C984u;
label_23c984:
    // 0x23c984: 0x8c420040  lw          $v0, 0x40($v0)
    ctx->pc = 0x23c984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x23c988: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x23c988u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x23c98c: 0x342186a0  ori         $at, $at, 0x86A0
    ctx->pc = 0x23c98cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34464);
    // 0x23c990: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x23c990u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x23c994: 0x50200091  beql        $at, $zero, . + 4 + (0x91 << 2)
    ctx->pc = 0x23C994u;
    {
        const bool branch_taken_0x23c994 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c994) {
            ctx->pc = 0x23C998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C994u;
            // 0x23c998: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23CBDCu;
            goto label_23cbdc;
        }
    }
    ctx->pc = 0x23C99Cu;
label_23c99c:
    // 0x23c99c: 0x10000149  b           . + 4 + (0x149 << 2)
    ctx->pc = 0x23C99Cu;
    {
        const bool branch_taken_0x23c99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C99Cu;
        // 0x23c9a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c99c) {
            ctx->pc = 0x23CEC4u;
            goto label_23cec4;
        }
    }
    ctx->pc = 0x23C9A4u;
label_23c9a4:
    // 0x23c9a4: 0x16820091  bne         $s4, $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x23C9A4u;
    {
        const bool branch_taken_0x23c9a4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x23c9a4) {
            ctx->pc = 0x23CBECu;
            goto label_23cbec;
        }
    }
    ctx->pc = 0x23C9ACu;
label_23c9ac:
    // 0x23c9ac: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23C9ACu;
    SET_GPR_U32(ctx, 31, 0x23C9B4u);
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23C9ACu, 0x23C9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C9B4u;
label_23c9b4:
    // 0x23c9b4: 0x8c420040  lw          $v0, 0x40($v0)
    ctx->pc = 0x23c9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x23c9b8: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x23c9b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x23c9bc: 0x342186a0  ori         $at, $at, 0x86A0
    ctx->pc = 0x23c9bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34464);
    // 0x23c9c0: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x23c9c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x23c9c4: 0x50200104  beql        $at, $zero, . + 4 + (0x104 << 2)
    ctx->pc = 0x23C9C4u;
    {
        const bool branch_taken_0x23c9c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23c9c4) {
            ctx->pc = 0x23C9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23C9C4u;
            // 0x23c9c8: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23CDD8u;
            goto label_23cdd8;
        }
    }
    ctx->pc = 0x23C9CCu;
label_23c9cc:
    // 0x23c9cc: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x23c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
    // 0x23c9d0: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x23C9D0u;
    SET_GPR_U32(ctx, 31, 0x23C9D8u);
    ctx->pc = 0x23C9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C9D0u;
    // 0x23c9d4: 0x34440016  ori         $a0, $v0, 0x16 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x23C9D0u, 0x23C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C9D8u;
label_23c9d8:
    // 0x23c9d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23c9d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c9dc: 0xc04841c  jal         func_121070
    ctx->pc = 0x23C9DCu;
    SET_GPR_U32(ctx, 31, 0x23C9E4u);
    ctx->pc = 0x23C9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C9DCu;
    // 0x23c9e0: 0x27a414e0  addiu       $a0, $sp, 0x14E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 5344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x23C9DCu, 0x23C9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C9E4u;
label_23c9e4:
    // 0x23c9e4: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x23c9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
    // 0x23c9e8: 0x27b514e0  addiu       $s5, $sp, 0x14E0
    ctx->pc = 0x23c9e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 5344));
    // 0x23c9ec: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x23C9ECu;
    SET_GPR_U32(ctx, 31, 0x23C9F4u);
    ctx->pc = 0x23C9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C9ECu;
    // 0x23c9f0: 0x34440002  ori         $a0, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x23C9ECu, 0x23C9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C9F4u;
label_23c9f4:
    // 0x23c9f4: 0x8f869de4  lw          $a2, -0x621C($gp)
    ctx->pc = 0x23c9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942180)));
    // 0x23c9f8: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x23c9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x23c9fc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x23c9fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca00: 0x27a40ae0  addiu       $a0, $sp, 0xAE0
    ctx->pc = 0x23ca00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2784));
    // 0x23ca04: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x23CA04u;
    SET_GPR_U32(ctx, 31, 0x23CA0Cu);
    ctx->pc = 0x23CA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CA04u;
    // 0x23ca08: 0x24a59988  addiu       $a1, $a1, -0x6678 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x23CA04u, 0x23CA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CA0Cu;
label_23ca0c:
    // 0x23ca0c: 0x27a40ce0  addiu       $a0, $sp, 0xCE0
    ctx->pc = 0x23ca0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 3296));
    // 0x23ca10: 0xc04841c  jal         func_121070
    ctx->pc = 0x23CA10u;
    SET_GPR_U32(ctx, 31, 0x23CA18u);
    ctx->pc = 0x23CA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CA10u;
    // 0x23ca14: 0x27a50ae0  addiu       $a1, $sp, 0xAE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x23CA10u, 0x23CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CA18u;
label_23ca18:
    // 0x23ca18: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x23ca18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x23ca1c: 0x168200f2  bne         $s4, $v0, . + 4 + (0xF2 << 2)
    ctx->pc = 0x23CA1Cu;
    {
        const bool branch_taken_0x23ca1c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x23CA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CA1Cu;
        // 0x23ca20: 0x27a50ce0  addiu       $a1, $sp, 0xCE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 3296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ca1c) {
            ctx->pc = 0x23CDE8u;
            goto label_23cde8;
        }
    }
    ctx->pc = 0x23CA24u;
label_23ca24:
    // 0x23ca24: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x23ca24u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x23ca28: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x23ca28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x23ca2c: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x23ca2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x23ca30: 0xafa54d54  sw          $a1, 0x4D54($sp)
    ctx->pc = 0x23ca30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 19796), GPR_U32(ctx, 5));
    // 0x23ca34: 0xafa34dd4  sw          $v1, 0x4DD4($sp)
    ctx->pc = 0x23ca34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 19924), GPR_U32(ctx, 3));
    // 0x23ca38: 0xafa34dd8  sw          $v1, 0x4DD8($sp)
    ctx->pc = 0x23ca38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 19928), GPR_U32(ctx, 3));
    // 0x23ca3c: 0xafa34ddc  sw          $v1, 0x4DDC($sp)
    ctx->pc = 0x23ca3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 19932), GPR_U32(ctx, 3));
    // 0x23ca40: 0xafb54d48  sw          $s5, 0x4D48($sp)
    ctx->pc = 0x23ca40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 19784), GPR_U32(ctx, 21));
    // 0x23ca44: 0xafa24d44  sw          $v0, 0x4D44($sp)
    ctx->pc = 0x23ca44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 19780), GPR_U32(ctx, 2));
    // 0x23ca48: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x23ca48u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x23ca4c: 0xafa24d4c  sw          $v0, 0x4D4C($sp)
    ctx->pc = 0x23ca4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 19788), GPR_U32(ctx, 2));
    // 0x23ca50: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x23ca50u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x23ca54: 0xafa24d50  sw          $v0, 0x4D50($sp)
    ctx->pc = 0x23ca54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 19792), GPR_U32(ctx, 2));
    // 0x23ca58: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x23ca58u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x23ca5c: 0xc0b7d04  jal         func_2DF410
    ctx->pc = 0x23CA5Cu;
    SET_GPR_U32(ctx, 31, 0x23CA64u);
    ctx->pc = 0x23CA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CA5Cu;
    // 0x23ca60: 0xafa24d58  sw          $v0, 0x4D58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 19800), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DF410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DF410u, 0x23CA5Cu, 0x23CA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CA64u;
label_23ca64:
    // 0x23ca64: 0xaf829de8  sw          $v0, -0x6218($gp)
    ctx->pc = 0x23ca64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942184), GPR_U32(ctx, 2));
    // 0x23ca68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23ca68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca6c: 0xc0b7cb4  jal         func_2DF2D0
    ctx->pc = 0x23CA6Cu;
    SET_GPR_U32(ctx, 31, 0x23CA74u);
    ctx->pc = 0x23CA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CA6Cu;
    // 0x23ca70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DF2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DF2D0u, 0x23CA6Cu, 0x23CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CA74u;
label_23ca74:
    // 0x23ca74: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x23ca74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x23ca78: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x23ca78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x23ca7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x23ca7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x23ca80: 0x0  nop
    ctx->pc = 0x23ca80u;
    // NOP
    // 0x23ca84: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x23ca84u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x23ca88: 0x450100de  bc1t        . + 4 + (0xDE << 2)
    ctx->pc = 0x23CA88u;
    {
        const bool branch_taken_0x23ca88 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x23ca88) {
            ctx->pc = 0x23CE04u;
            goto label_23ce04;
        }
    }
    ctx->pc = 0x23CA90u;
    // 0x23ca90: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x23ca90u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x23ca94: 0x450100db  bc1t        . + 4 + (0xDB << 2)
    ctx->pc = 0x23CA94u;
    {
        const bool branch_taken_0x23ca94 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x23ca94) {
            ctx->pc = 0x23CE04u;
            goto label_23ce04;
        }
    }
    ctx->pc = 0x23CA9Cu;
    // 0x23ca9c: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x23CA9Cu;
    SET_GPR_U32(ctx, 31, 0x23CAA4u);
    ctx->pc = 0x23CAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CA9Cu;
    // 0x23caa0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x23CA9Cu, 0x23CAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CAA4u;
label_23caa4:
    // 0x23caa4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x23caa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23caa8: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23CAA8u;
    {
        const bool branch_taken_0x23caa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23caa8) {
            ctx->pc = 0x23CAACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23CAA8u;
            // 0x23caac: 0x3c0243d2  lui         $v0, 0x43D2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17362 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23CABCu;
            goto label_23cabc;
        }
    }
    ctx->pc = 0x23CAB0u;
    // 0x23cab0: 0x3c024396  lui         $v0, 0x4396
    ctx->pc = 0x23cab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17302 << 16));
    // 0x23cab4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23CAB4u;
    {
        const bool branch_taken_0x23cab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CAB4u;
        // 0x23cab8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cab4) {
            ctx->pc = 0x23CAC0u;
            goto label_23cac0;
        }
    }
    ctx->pc = 0x23CABCu;
label_23cabc:
    // 0x23cabc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x23cabcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_23cac0:
    // 0x23cac0: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23cac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    // 0x23cac4: 0xc0b7834  jal         func_2DE0D0
    ctx->pc = 0x23CAC4u;
    SET_GPR_U32(ctx, 31, 0x23CACCu);
    ctx->pc = 0x23CAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CAC4u;
    // 0x23cac8: 0x27a54ce0  addiu       $a1, $sp, 0x4CE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 19680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE0D0u, 0x23CAC4u, 0x23CACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CACCu;
label_23cacc:
    // 0x23cacc: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23caccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    // 0x23cad0: 0xc0b787c  jal         func_2DE1F0
    ctx->pc = 0x23CAD0u;
    SET_GPR_U32(ctx, 31, 0x23CAD8u);
    ctx->pc = 0x23CAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CAD0u;
    // 0x23cad4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE1F0u, 0x23CAD0u, 0x23CAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CAD8u;
label_23cad8:
    // 0x23cad8: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23cad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
label_23cadc:
    // 0x23cadc: 0xc0b7bbc  jal         func_2DEEF0
    ctx->pc = 0x23CADCu;
    SET_GPR_U32(ctx, 31, 0x23CAE4u);
    ctx->pc = 0x23CAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CADCu;
    // 0x23cae0: 0x27a54cf0  addiu       $a1, $sp, 0x4CF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 19696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DEEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DEEF0u, 0x23CADCu, 0x23CAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CAE4u;
label_23cae4:
    // 0x23cae4: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23cae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    // 0x23cae8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23cae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23caec: 0xc0b7a38  jal         func_2DE8E0
    ctx->pc = 0x23CAECu;
    SET_GPR_U32(ctx, 31, 0x23CAF4u);
    ctx->pc = 0x23CAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CAECu;
    // 0x23caf0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE8E0u, 0x23CAECu, 0x23CAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CAF4u;
label_23caf4:
    // 0x23caf4: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23caf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    // 0x23caf8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23caf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23cafc: 0xc0b7a38  jal         func_2DE8E0
    ctx->pc = 0x23CAFCu;
    SET_GPR_U32(ctx, 31, 0x23CB04u);
    ctx->pc = 0x23CB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CAFCu;
    // 0x23cb00: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE8E0u, 0x23CAFCu, 0x23CB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB04u;
label_23cb04:
    // 0x23cb04: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23cb04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    // 0x23cb08: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x23cb08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23cb0c: 0xc0b7a38  jal         func_2DE8E0
    ctx->pc = 0x23CB0Cu;
    SET_GPR_U32(ctx, 31, 0x23CB14u);
    ctx->pc = 0x23CB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CB0Cu;
    // 0x23cb10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE8E0u, 0x23CB0Cu, 0x23CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB14u;
label_23cb14:
    // 0x23cb14: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23cb14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    // 0x23cb18: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23cb18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23cb1c: 0xc0b7a38  jal         func_2DE8E0
    ctx->pc = 0x23CB1Cu;
    SET_GPR_U32(ctx, 31, 0x23CB24u);
    ctx->pc = 0x23CB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CB1Cu;
    // 0x23cb20: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE8E0u, 0x23CB1Cu, 0x23CB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB24u;
label_23cb24:
    // 0x23cb24: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23cb24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    // 0x23cb28: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x23cb28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x23cb2c: 0xc0b7a38  jal         func_2DE8E0
    ctx->pc = 0x23CB2Cu;
    SET_GPR_U32(ctx, 31, 0x23CB34u);
    ctx->pc = 0x23CB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CB2Cu;
    // 0x23cb30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE8E0u, 0x23CB2Cu, 0x23CB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB34u;
label_23cb34:
    // 0x23cb34: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23cb34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    // 0x23cb38: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x23cb38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23cb3c: 0xc0b7a38  jal         func_2DE8E0
    ctx->pc = 0x23CB3Cu;
    SET_GPR_U32(ctx, 31, 0x23CB44u);
    ctx->pc = 0x23CB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CB3Cu;
    // 0x23cb40: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE8E0u, 0x23CB3Cu, 0x23CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB44u;
label_23cb44:
    // 0x23cb44: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23cb44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    // 0x23cb48: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x23cb48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23cb4c: 0xc0b7a38  jal         func_2DE8E0
    ctx->pc = 0x23CB4Cu;
    SET_GPR_U32(ctx, 31, 0x23CB54u);
    ctx->pc = 0x23CB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CB4Cu;
    // 0x23cb50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE8E0u, 0x23CB4Cu, 0x23CB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB54u;
label_23cb54:
    // 0x23cb54: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23cb54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    // 0x23cb58: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x23cb58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23cb5c: 0xc0b7a38  jal         func_2DE8E0
    ctx->pc = 0x23CB5Cu;
    SET_GPR_U32(ctx, 31, 0x23CB64u);
    ctx->pc = 0x23CB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CB5Cu;
    // 0x23cb60: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE8E0u, 0x23CB5Cu, 0x23CB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB64u;
label_23cb64:
    // 0x23cb64: 0xc0b77f8  jal         func_2DDFE0
    ctx->pc = 0x23CB64u;
    SET_GPR_U32(ctx, 31, 0x23CB6Cu);
    ctx->pc = 0x23CB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CB64u;
    // 0x23cb68: 0x8f849de8  lw          $a0, -0x6218($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDFE0u, 0x23CB64u, 0x23CB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB6Cu;
label_23cb6c:
    // 0x23cb6c: 0x83829ddc  lb          $v0, -0x6224($gp)
    ctx->pc = 0x23cb6cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942172)));
    // 0x23cb70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23cb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23cb74: 0x1000ff66  b           . + 4 + (-0x9A << 2)
    ctx->pc = 0x23CB74u;
    {
        const bool branch_taken_0x23cb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CB74u;
        // 0x23cb78: 0xa3829ddc  sb          $v0, -0x6224($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942172), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cb74) {
            ctx->pc = 0x23C910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c910;
        }
    }
    ctx->pc = 0x23CB7Cu;
label_23cb7c:
    // 0x23cb7c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23cb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23cb80: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x23cb80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x23cb84: 0x2442c850  addiu       $v0, $v0, -0x37B0
    ctx->pc = 0x23cb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953040));
    // 0x23cb88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cb8c: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23CB8Cu;
    SET_GPR_U32(ctx, 31, 0x23CB94u);
    ctx->pc = 0x23CB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CB8Cu;
    // 0x23cb90: 0x84500000  lh          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23CB8Cu, 0x23CB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CB94u;
label_23cb94:
    // 0x23cb94: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x23cb94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x23cb98: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x23cb98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x23cb9c: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23CB9Cu;
    SET_GPR_U32(ctx, 31, 0x23CBA4u);
    ctx->pc = 0x23CBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CB9Cu;
    // 0x23cba0: 0xac430040  sw          $v1, 0x40($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23CB9Cu, 0x23CBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CBA4u;
label_23cba4:
    // 0x23cba4: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x23CBA4u;
    {
        const bool branch_taken_0x23cba4 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x23CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CBA4u;
        // 0x23cba8: 0x141943  sra         $v1, $s4, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 20), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cba4) {
            ctx->pc = 0x23CBB4u;
            goto label_23cbb4;
        }
    }
    ctx->pc = 0x23CBACu;
    // 0x23cbac: 0x2683001f  addiu       $v1, $s4, 0x1F
    ctx->pc = 0x23cbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 31));
    // 0x23cbb0: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x23cbb0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_23cbb4:
    // 0x23cbb4: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x23cbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x23cbb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23cbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23cbbc: 0x2842823  subu        $a1, $s4, $a0
    ctx->pc = 0x23cbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x23cbc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23cbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23cbc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23cbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23cbc8: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x23cbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x23cbcc: 0xa42004  sllv        $a0, $a0, $a1
    ctx->pc = 0x23cbccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
    // 0x23cbd0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x23cbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x23cbd4: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x23CBD4u;
    {
        const bool branch_taken_0x23cbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CBD4u;
        // 0x23cbd8: 0xac620030  sw          $v0, 0x30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cbd4) {
            ctx->pc = 0x23C97Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c97c;
        }
    }
    ctx->pc = 0x23CBDCu;
label_23cbdc:
    // 0x23cbdc: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23CBDCu;
    SET_GPR_U32(ctx, 31, 0x23CBE4u);
    ctx->pc = 0x23CBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CBDCu;
    // 0x23cbe0: 0x3450869f  ori         $s0, $v0, 0x869F (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34463);
    ctx->in_delay_slot = false;
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23CBDCu, 0x23CBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CBE4u;
label_23cbe4:
    // 0x23cbe4: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x23CBE4u;
    {
        const bool branch_taken_0x23cbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CBE4u;
        // 0x23cbe8: 0xac500040  sw          $s0, 0x40($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cbe4) {
            ctx->pc = 0x23C99Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c99c;
        }
    }
    ctx->pc = 0x23CBECu;
label_23cbec:
    // 0x23cbec: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23cbecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23cbf0: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x23cbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x23cbf4: 0x2442c850  addiu       $v0, $v0, -0x37B0
    ctx->pc = 0x23cbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953040));
    // 0x23cbf8: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23CBF8u;
    SET_GPR_U32(ctx, 31, 0x23CC00u);
    ctx->pc = 0x23CBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CBF8u;
    // 0x23cbfc: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23CBF8u, 0x23CC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CC00u;
label_23cc00:
    // 0x23cc00: 0x86440000  lh          $a0, 0x0($s2)
    ctx->pc = 0x23cc00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23cc04: 0x8c430040  lw          $v1, 0x40($v0)
    ctx->pc = 0x23cc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x23cc08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23cc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23cc0c: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23CC0Cu;
    SET_GPR_U32(ctx, 31, 0x23CC14u);
    ctx->pc = 0x23CC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CC0Cu;
    // 0x23cc10: 0xac430040  sw          $v1, 0x40($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23CC0Cu, 0x23CC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CC14u;
label_23cc14:
    // 0x23cc14: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x23CC14u;
    {
        const bool branch_taken_0x23cc14 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x23CC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CC14u;
        // 0x23cc18: 0x141943  sra         $v1, $s4, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 20), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cc14) {
            ctx->pc = 0x23CC24u;
            goto label_23cc24;
        }
    }
    ctx->pc = 0x23CC1Cu;
    // 0x23cc1c: 0x2683001f  addiu       $v1, $s4, 0x1F
    ctx->pc = 0x23cc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 31));
    // 0x23cc20: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x23cc20u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
label_23cc24:
    // 0x23cc24: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x23cc24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x23cc28: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x23cc28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23cc2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23cc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23cc30: 0x2842023  subu        $a0, $s4, $a0
    ctx->pc = 0x23cc30u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x23cc34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23cc34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23cc38: 0x852004  sllv        $a0, $a1, $a0
    ctx->pc = 0x23cc38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x23cc3c: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x23cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x23cc40: 0x2a810002  slti        $at, $s4, 0x2
    ctx->pc = 0x23cc40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23cc44: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x23cc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x23cc48: 0x14200049  bnez        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x23CC48u;
    {
        const bool branch_taken_0x23cc48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x23CC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CC48u;
        // 0x23cc4c: 0xac620030  sw          $v0, 0x30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cc48) {
            ctx->pc = 0x23CD70u;
            goto label_23cd70;
        }
    }
    ctx->pc = 0x23CC50u;
    // 0x23cc50: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x23cc50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x23cc54: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x23CC54u;
    {
        const bool branch_taken_0x23cc54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23cc54) {
            ctx->pc = 0x23CC9Cu;
            goto label_23cc9c;
        }
    }
    ctx->pc = 0x23CC5Cu;
    // 0x23cc5c: 0x2a810006  slti        $at, $s4, 0x6
    ctx->pc = 0x23cc5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x23cc60: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x23CC60u;
    {
        const bool branch_taken_0x23cc60 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cc60) {
            ctx->pc = 0x23CC9Cu;
            goto label_23cc9c;
        }
    }
    ctx->pc = 0x23CC68u;
    // 0x23cc68: 0xc086304  jal         func_218C10
    ctx->pc = 0x23CC68u;
    SET_GPR_U32(ctx, 31, 0x23CC70u);
    ctx->pc = 0x23CC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CC68u;
    // 0x23cc6c: 0x26840016  addiu       $a0, $s4, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218C10u, 0x23CC68u, 0x23CC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CC70u;
label_23cc70:
    // 0x23cc70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23cc70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cc74: 0xc04841c  jal         func_121070
    ctx->pc = 0x23CC74u;
    SET_GPR_U32(ctx, 31, 0x23CC7Cu);
    ctx->pc = 0x23CC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CC74u;
    // 0x23cc78: 0x27a444e0  addiu       $a0, $sp, 0x44E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x23CC74u, 0x23CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CC7Cu;
label_23cc7c:
    // 0x23cc7c: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x23cc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
    // 0x23cc80: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x23CC80u;
    SET_GPR_U32(ctx, 31, 0x23CC88u);
    ctx->pc = 0x23CC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CC80u;
    // 0x23cc84: 0x34440044  ori         $a0, $v0, 0x44 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)68);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x23CC80u, 0x23CC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CC88u;
label_23cc88:
    // 0x23cc88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23cc88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cc8c: 0xc04841c  jal         func_121070
    ctx->pc = 0x23CC8Cu;
    SET_GPR_U32(ctx, 31, 0x23CC94u);
    ctx->pc = 0x23CC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CC8Cu;
    // 0x23cc90: 0x27a444e0  addiu       $a0, $sp, 0x44E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x23CC8Cu, 0x23CC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CC94u;
label_23cc94:
    // 0x23cc94: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x23CC94u;
    {
        const bool branch_taken_0x23cc94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CC94u;
        // 0x23cc98: 0x3c02002d  lui         $v0, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cc94) {
            ctx->pc = 0x23CD38u;
            goto label_23cd38;
        }
    }
    ctx->pc = 0x23CC9Cu;
label_23cc9c:
    // 0x23cc9c: 0x2a820006  slti        $v0, $s4, 0x6
    ctx->pc = 0x23cc9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x23cca0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23CCA0u;
    {
        const bool branch_taken_0x23cca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23cca0) {
            ctx->pc = 0x23CCECu;
            goto label_23ccec;
        }
    }
    ctx->pc = 0x23CCA8u;
    // 0x23cca8: 0x2a81000d  slti        $at, $s4, 0xD
    ctx->pc = 0x23cca8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x23ccac: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x23CCACu;
    {
        const bool branch_taken_0x23ccac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ccac) {
            ctx->pc = 0x23CCECu;
            goto label_23ccec;
        }
    }
    ctx->pc = 0x23CCB4u;
    // 0x23ccb4: 0x2684fffa  addiu       $a0, $s4, -0x6
    ctx->pc = 0x23ccb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967290));
    // 0x23ccb8: 0xc086304  jal         func_218C10
    ctx->pc = 0x23CCB8u;
    SET_GPR_U32(ctx, 31, 0x23CCC0u);
    ctx->pc = 0x23CCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CCB8u;
    // 0x23ccbc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218C10u, 0x23CCB8u, 0x23CCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CCC0u;
label_23ccc0:
    // 0x23ccc0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23ccc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ccc4: 0xc04841c  jal         func_121070
    ctx->pc = 0x23CCC4u;
    SET_GPR_U32(ctx, 31, 0x23CCCCu);
    ctx->pc = 0x23CCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CCC4u;
    // 0x23ccc8: 0x27a444e0  addiu       $a0, $sp, 0x44E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x23CCC4u, 0x23CCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CCCCu;
label_23cccc:
    // 0x23cccc: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x23ccccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
    // 0x23ccd0: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x23CCD0u;
    SET_GPR_U32(ctx, 31, 0x23CCD8u);
    ctx->pc = 0x23CCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CCD0u;
    // 0x23ccd4: 0x34440044  ori         $a0, $v0, 0x44 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)68);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x23CCD0u, 0x23CCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CCD8u;
label_23ccd8:
    // 0x23ccd8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23ccd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ccdc: 0xc04841c  jal         func_121070
    ctx->pc = 0x23CCDCu;
    SET_GPR_U32(ctx, 31, 0x23CCE4u);
    ctx->pc = 0x23CCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CCDCu;
    // 0x23cce0: 0x27a444e0  addiu       $a0, $sp, 0x44E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x23CCDCu, 0x23CCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CCE4u;
label_23cce4:
    // 0x23cce4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x23CCE4u;
    {
        const bool branch_taken_0x23cce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cce4) {
            ctx->pc = 0x23CD34u;
            goto label_23cd34;
        }
    }
    ctx->pc = 0x23CCECu;
label_23ccec:
    // 0x23ccec: 0x2a820013  slti        $v0, $s4, 0x13
    ctx->pc = 0x23ccecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x23ccf0: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x23CCF0u;
    {
        const bool branch_taken_0x23ccf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ccf0) {
            ctx->pc = 0x23CDACu;
            goto label_23cdac;
        }
    }
    ctx->pc = 0x23CCF8u;
    // 0x23ccf8: 0x2a81001a  slti        $at, $s4, 0x1A
    ctx->pc = 0x23ccf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x23ccfc: 0x1020002b  beqz        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x23CCFCu;
    {
        const bool branch_taken_0x23ccfc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ccfc) {
            ctx->pc = 0x23CDACu;
            goto label_23cdac;
        }
    }
    ctx->pc = 0x23CD04u;
    // 0x23cd04: 0x2684fff8  addiu       $a0, $s4, -0x8
    ctx->pc = 0x23cd04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967288));
    // 0x23cd08: 0xc086304  jal         func_218C10
    ctx->pc = 0x23CD08u;
    SET_GPR_U32(ctx, 31, 0x23CD10u);
    ctx->pc = 0x23CD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD08u;
    // 0x23cd0c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218C10u, 0x23CD08u, 0x23CD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD10u;
label_23cd10:
    // 0x23cd10: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23cd10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cd14: 0xc04841c  jal         func_121070
    ctx->pc = 0x23CD14u;
    SET_GPR_U32(ctx, 31, 0x23CD1Cu);
    ctx->pc = 0x23CD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD14u;
    // 0x23cd18: 0x27a444e0  addiu       $a0, $sp, 0x44E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x23CD14u, 0x23CD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD1Cu;
label_23cd1c:
    // 0x23cd1c: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x23cd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
    // 0x23cd20: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x23CD20u;
    SET_GPR_U32(ctx, 31, 0x23CD28u);
    ctx->pc = 0x23CD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD20u;
    // 0x23cd24: 0x34440044  ori         $a0, $v0, 0x44 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)68);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x23CD20u, 0x23CD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD28u;
label_23cd28:
    // 0x23cd28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23cd28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cd2c: 0xc04841c  jal         func_121070
    ctx->pc = 0x23CD2Cu;
    SET_GPR_U32(ctx, 31, 0x23CD34u);
    ctx->pc = 0x23CD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD2Cu;
    // 0x23cd30: 0x27a444e0  addiu       $a0, $sp, 0x44E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x23CD2Cu, 0x23CD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD34u;
label_23cd34:
    // 0x23cd34: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x23cd34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
label_23cd38:
    // 0x23cd38: 0x27b344e0  addiu       $s3, $sp, 0x44E0
    ctx->pc = 0x23cd38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 17632));
    // 0x23cd3c: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x23CD3Cu;
    SET_GPR_U32(ctx, 31, 0x23CD44u);
    ctx->pc = 0x23CD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD3Cu;
    // 0x23cd40: 0x34440002  ori         $a0, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x23CD3Cu, 0x23CD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD44u;
label_23cd44:
    // 0x23cd44: 0x86460000  lh          $a2, 0x0($s2)
    ctx->pc = 0x23cd44u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x23cd48: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x23cd48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x23cd4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x23cd4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cd50: 0x27a40ae0  addiu       $a0, $sp, 0xAE0
    ctx->pc = 0x23cd50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2784));
    // 0x23cd54: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x23CD54u;
    SET_GPR_U32(ctx, 31, 0x23CD5Cu);
    ctx->pc = 0x23CD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD54u;
    // 0x23cd58: 0x24a59990  addiu       $a1, $a1, -0x6670 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x23CD54u, 0x23CD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD5Cu;
label_23cd5c:
    // 0x23cd5c: 0x27a43ce0  addiu       $a0, $sp, 0x3CE0
    ctx->pc = 0x23cd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 15584));
    // 0x23cd60: 0xc04841c  jal         func_121070
    ctx->pc = 0x23CD60u;
    SET_GPR_U32(ctx, 31, 0x23CD68u);
    ctx->pc = 0x23CD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD60u;
    // 0x23cd64: 0x27a50ae0  addiu       $a1, $sp, 0xAE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x23CD60u, 0x23CD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD68u;
label_23cd68:
    // 0x23cd68: 0x1000ff10  b           . + 4 + (-0xF0 << 2)
    ctx->pc = 0x23CD68u;
    {
        const bool branch_taken_0x23cd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CD68u;
        // 0x23cd6c: 0x27b23ce0  addiu       $s2, $sp, 0x3CE0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 15584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cd68) {
            ctx->pc = 0x23C9ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c9ac;
        }
    }
    ctx->pc = 0x23CD70u;
label_23cd70:
    // 0x23cd70: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x23CD70u;
    SET_GPR_U32(ctx, 31, 0x23CD78u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x23CD70u, 0x23CD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD78u;
label_23cd78:
    // 0x23cd78: 0xc089994  jal         func_226650
    ctx->pc = 0x23CD78u;
    SET_GPR_U32(ctx, 31, 0x23CD80u);
    ctx->pc = 0x23CD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD78u;
    // 0x23cd7c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x226650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226650u, 0x23CD78u, 0x23CD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD80u;
label_23cd80:
    // 0x23cd80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23cd80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cd84: 0xc04841c  jal         func_121070
    ctx->pc = 0x23CD84u;
    SET_GPR_U32(ctx, 31, 0x23CD8Cu);
    ctx->pc = 0x23CD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD84u;
    // 0x23cd88: 0x27a444e0  addiu       $a0, $sp, 0x44E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x23CD84u, 0x23CD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD8Cu;
label_23cd8c:
    // 0x23cd8c: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x23cd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
    // 0x23cd90: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x23CD90u;
    SET_GPR_U32(ctx, 31, 0x23CD98u);
    ctx->pc = 0x23CD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD90u;
    // 0x23cd94: 0x34440044  ori         $a0, $v0, 0x44 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)68);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x23CD90u, 0x23CD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CD98u;
label_23cd98:
    // 0x23cd98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23cd98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cd9c: 0xc04841c  jal         func_121070
    ctx->pc = 0x23CD9Cu;
    SET_GPR_U32(ctx, 31, 0x23CDA4u);
    ctx->pc = 0x23CDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CD9Cu;
    // 0x23cda0: 0x27a444e0  addiu       $a0, $sp, 0x44E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x23CD9Cu, 0x23CDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CDA4u;
label_23cda4:
    // 0x23cda4: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x23CDA4u;
    {
        const bool branch_taken_0x23cda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cda4) {
            ctx->pc = 0x23CD34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23cd34;
        }
    }
    ctx->pc = 0x23CDACu;
label_23cdac:
    // 0x23cdac: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x23cdacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x23cdb0: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x23cdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x23cdb4: 0x2442c890  addiu       $v0, $v0, -0x3770
    ctx->pc = 0x23cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953104));
    // 0x23cdb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23cdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23cdbc: 0xc079bd8  jal         func_1E6F60
    ctx->pc = 0x23CDBCu;
    SET_GPR_U32(ctx, 31, 0x23CDC4u);
    ctx->pc = 0x23CDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CDBCu;
    // 0x23cdc0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6F60u, 0x23CDBCu, 0x23CDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CDC4u;
label_23cdc4:
    // 0x23cdc4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23cdc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23cdc8: 0xc04841c  jal         func_121070
    ctx->pc = 0x23CDC8u;
    SET_GPR_U32(ctx, 31, 0x23CDD0u);
    ctx->pc = 0x23CDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CDC8u;
    // 0x23cdcc: 0x27a444e0  addiu       $a0, $sp, 0x44E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x23CDC8u, 0x23CDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CDD0u;
label_23cdd0:
    // 0x23cdd0: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x23CDD0u;
    {
        const bool branch_taken_0x23cdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23cdd0) {
            ctx->pc = 0x23CD34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23cd34;
        }
    }
    ctx->pc = 0x23CDD8u;
label_23cdd8:
    // 0x23cdd8: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x23CDD8u;
    SET_GPR_U32(ctx, 31, 0x23CDE0u);
    ctx->pc = 0x23CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CDD8u;
    // 0x23cddc: 0x3455869f  ori         $s5, $v0, 0x869F (Delay Slot)
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34463);
    ctx->in_delay_slot = false;
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x23CDD8u, 0x23CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CDE0u;
label_23cde0:
    // 0x23cde0: 0x1000fefa  b           . + 4 + (-0x106 << 2)
    ctx->pc = 0x23CDE0u;
    {
        const bool branch_taken_0x23cde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDE0u;
        // 0x23cde4: 0xac550040  sw          $s5, 0x40($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cde0) {
            ctx->pc = 0x23C9CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23c9cc;
        }
    }
    ctx->pc = 0x23CDE8u;
label_23cde8:
    // 0x23cde8: 0xafb14cfc  sw          $s1, 0x4CFC($sp)
    ctx->pc = 0x23cde8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 19708), GPR_U32(ctx, 17));
    // 0x23cdec: 0xafb34d00  sw          $s3, 0x4D00($sp)
    ctx->pc = 0x23cdecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 19712), GPR_U32(ctx, 19));
    // 0x23cdf0: 0xafb64d04  sw          $s6, 0x4D04($sp)
    ctx->pc = 0x23cdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 19716), GPR_U32(ctx, 22));
    // 0x23cdf4: 0xafb74d08  sw          $s7, 0x4D08($sp)
    ctx->pc = 0x23cdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 19720), GPR_U32(ctx, 23));
    // 0x23cdf8: 0xafb24d0c  sw          $s2, 0x4D0C($sp)
    ctx->pc = 0x23cdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 19724), GPR_U32(ctx, 18));
    // 0x23cdfc: 0x1000ff09  b           . + 4 + (-0xF7 << 2)
    ctx->pc = 0x23CDFCu;
    {
        const bool branch_taken_0x23cdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDFCu;
        // 0x23ce00: 0xafbe4d10  sw          $fp, 0x4D10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 19728), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cdfc) {
            ctx->pc = 0x23CA24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23ca24;
        }
    }
    ctx->pc = 0x23CE04u;
label_23ce04:
    // 0x23ce04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23ce04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ce08: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x23CE08u;
    SET_GPR_U32(ctx, 31, 0x23CE10u);
    ctx->pc = 0x23CE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CE08u;
    // 0x23ce0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x23CE08u, 0x23CE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CE10u;
label_23ce10:
    // 0x23ce10: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x23ce10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23ce14: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23CE14u;
    {
        const bool branch_taken_0x23ce14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23ce14) {
            ctx->pc = 0x23CE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23CE14u;
            // 0x23ce18: 0x3c03c352  lui         $v1, 0xC352 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50002 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23CE30u;
            goto label_23ce30;
        }
    }
    ctx->pc = 0x23CE1Cu;
    // 0x23ce1c: 0x3c03c316  lui         $v1, 0xC316
    ctx->pc = 0x23ce1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49942 << 16));
    // 0x23ce20: 0x3c024396  lui         $v0, 0x4396
    ctx->pc = 0x23ce20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17302 << 16));
    // 0x23ce24: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x23ce24u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x23ce28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23CE28u;
    {
        const bool branch_taken_0x23ce28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE28u;
        // 0x23ce2c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ce28) {
            ctx->pc = 0x23CE3Cu;
            goto label_23ce3c;
        }
    }
    ctx->pc = 0x23CE30u;
label_23ce30:
    // 0x23ce30: 0x3c0243d2  lui         $v0, 0x43D2
    ctx->pc = 0x23ce30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17362 << 16));
    // 0x23ce34: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x23ce34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x23ce38: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x23ce38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_23ce3c:
    // 0x23ce3c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x23ce3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x23ce40: 0x12820002  beq         $s4, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23CE40u;
    {
        const bool branch_taken_0x23ce40 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x23ce40) {
            ctx->pc = 0x23CE4Cu;
            goto label_23ce4c;
        }
    }
    ctx->pc = 0x23CE48u;
    // 0x23ce48: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x23ce48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_23ce4c:
    // 0x23ce4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x23ce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23ce50: 0x52220011  beql        $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x23CE50u;
    {
        const bool branch_taken_0x23ce50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x23ce50) {
            ctx->pc = 0x23CE54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23CE50u;
            // 0x23ce54: 0x3c03c2f0  lui         $v1, 0xC2F0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49904 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23CE98u;
            goto label_23ce98;
        }
    }
    ctx->pc = 0x23CE58u;
    // 0x23ce58: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23ce5c: 0x5222000a  beql        $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23CE5Cu;
    {
        const bool branch_taken_0x23ce5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x23ce5c) {
            ctx->pc = 0x23CE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23CE5Cu;
            // 0x23ce60: 0x3c03c2c8  lui         $v1, 0xC2C8 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49864 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23CE88u;
            goto label_23ce88;
        }
    }
    ctx->pc = 0x23CE64u;
    // 0x23ce64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23ce64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ce68: 0x52220003  beql        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23CE68u;
    {
        const bool branch_taken_0x23ce68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x23ce68) {
            ctx->pc = 0x23CE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23CE68u;
            // 0x23ce6c: 0x3c03c2a0  lui         $v1, 0xC2A0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49824 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23CE78u;
            goto label_23ce78;
        }
    }
    ctx->pc = 0x23CE70u;
    // 0x23ce70: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x23CE70u;
    {
        const bool branch_taken_0x23ce70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE70u;
        // 0x23ce74: 0x8f849de8  lw          $a0, -0x6218($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ce70) {
            ctx->pc = 0x23CEA8u;
            goto label_23cea8;
        }
    }
    ctx->pc = 0x23CE78u;
label_23ce78:
    // 0x23ce78: 0x27a24ce4  addiu       $v0, $sp, 0x4CE4
    ctx->pc = 0x23ce78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 19684));
    // 0x23ce7c: 0xe7b54ce0  swc1        $f21, 0x4CE0($sp)
    ctx->pc = 0x23ce7cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 19680), bits); }
    // 0x23ce80: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23CE80u;
    {
        const bool branch_taken_0x23ce80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE80u;
        // 0x23ce84: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ce80) {
            ctx->pc = 0x23CEA4u;
            goto label_23cea4;
        }
    }
    ctx->pc = 0x23CE88u;
label_23ce88:
    // 0x23ce88: 0x27a24ce4  addiu       $v0, $sp, 0x4CE4
    ctx->pc = 0x23ce88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 19684));
    // 0x23ce8c: 0xe7b54ce0  swc1        $f21, 0x4CE0($sp)
    ctx->pc = 0x23ce8cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 19680), bits); }
    // 0x23ce90: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23CE90u;
    {
        const bool branch_taken_0x23ce90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CE90u;
        // 0x23ce94: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ce90) {
            ctx->pc = 0x23CEA4u;
            goto label_23cea4;
        }
    }
    ctx->pc = 0x23CE98u;
label_23ce98:
    // 0x23ce98: 0x27a24ce4  addiu       $v0, $sp, 0x4CE4
    ctx->pc = 0x23ce98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 19684));
    // 0x23ce9c: 0xe7b54ce0  swc1        $f21, 0x4CE0($sp)
    ctx->pc = 0x23ce9cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 19680), bits); }
    // 0x23cea0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x23cea0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_23cea4:
    // 0x23cea4: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23cea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
label_23cea8:
    // 0x23cea8: 0xc0b7834  jal         func_2DE0D0
    ctx->pc = 0x23CEA8u;
    SET_GPR_U32(ctx, 31, 0x23CEB0u);
    ctx->pc = 0x23CEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CEA8u;
    // 0x23ceac: 0x27a54ce0  addiu       $a1, $sp, 0x4CE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 19680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE0D0u, 0x23CEA8u, 0x23CEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CEB0u;
label_23ceb0:
    // 0x23ceb0: 0x8f849de8  lw          $a0, -0x6218($gp)
    ctx->pc = 0x23ceb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
    // 0x23ceb4: 0xc0b787c  jal         func_2DE1F0
    ctx->pc = 0x23CEB4u;
    SET_GPR_U32(ctx, 31, 0x23CEBCu);
    ctx->pc = 0x23CEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CEB4u;
    // 0x23ceb8: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE1F0u, 0x23CEB4u, 0x23CEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CEBCu;
label_23cebc:
    // 0x23cebc: 0x1000ff07  b           . + 4 + (-0xF9 << 2)
    ctx->pc = 0x23CEBCu;
    {
        const bool branch_taken_0x23cebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CEBCu;
        // 0x23cec0: 0x8f849de8  lw          $a0, -0x6218($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cebc) {
            ctx->pc = 0x23CADCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23cadc;
        }
    }
    ctx->pc = 0x23CEC4u;
label_23cec4:
    // 0x23cec4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x23cec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x23cec8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x23cec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x23cecc: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x23ceccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x23ced0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x23ced0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x23ced4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x23ced4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23ced8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x23ced8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23cedc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x23cedcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23cee0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x23cee0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23cee4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x23cee4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23cee8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x23cee8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ceec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23ceecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23cef0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23cef0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23cef4: 0x3e00008  jr          $ra
    ctx->pc = 0x23CEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CEF4u;
        // 0x23cef8: 0x27bd4de0  addiu       $sp, $sp, 0x4DE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 19936));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CEFCu;
    // 0x23cefc: 0x0  nop
    ctx->pc = 0x23cefcu;
    // NOP
    ctx->pc = 0x23cf00u;
}
