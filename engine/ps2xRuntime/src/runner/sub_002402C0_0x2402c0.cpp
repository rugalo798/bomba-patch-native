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

// Function: sub_002402C0
// Address: 0x2402c0 - 0x240790
void sub_002402C0_0x2402c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002402C0_0x2402c0");
#endif

    switch (ctx->pc) {
        case 0x240348u: goto label_240348;
        case 0x240360u: goto label_240360;
        case 0x240370u: goto label_240370;
        case 0x240374u: goto label_240374;
        case 0x24037cu: goto label_24037c;
        case 0x240390u: goto label_240390;
        case 0x2403d0u: goto label_2403d0;
        case 0x24041cu: goto label_24041c;
        case 0x240464u: goto label_240464;
        case 0x24046cu: goto label_24046c;
        case 0x240488u: goto label_240488;
        case 0x2404a4u: goto label_2404a4;
        case 0x2404b8u: goto label_2404b8;
        case 0x2404ccu: goto label_2404cc;
        case 0x240540u: goto label_240540;
        case 0x240548u: goto label_240548;
        case 0x240560u: goto label_240560;
        case 0x24057cu: goto label_24057c;
        case 0x240590u: goto label_240590;
        case 0x2405a4u: goto label_2405a4;
        case 0x2405e4u: goto label_2405e4;
        case 0x2405ecu: goto label_2405ec;
        case 0x240600u: goto label_240600;
        case 0x24061cu: goto label_24061c;
        case 0x240630u: goto label_240630;
        case 0x240644u: goto label_240644;
        case 0x2406a0u: goto label_2406a0;
        case 0x2406ecu: goto label_2406ec;
        case 0x2406f8u: goto label_2406f8;
        case 0x240700u: goto label_240700;
        case 0x240708u: goto label_240708;
        case 0x240724u: goto label_240724;
        case 0x24072cu: goto label_24072c;
        case 0x240740u: goto label_240740;
        case 0x240748u: goto label_240748;
        case 0x24075cu: goto label_24075c;
        default: break;
    }

    ctx->pc = 0x2402c0u;

    // 0x2402c0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2402c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x2402c4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2402c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2402c8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2402c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2402cc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2402ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2402d0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2402d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2402d4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2402d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2402d8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2402d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2402dc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2402dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2402e0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2402e0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2402e4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2402e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2402e8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2402e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2402ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2402ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2402f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2402f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2402f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2402f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2402f8: 0xc440cb30  lwc1        $f0, -0x34D0($v0)
    ctx->pc = 0x2402f8u;
    { uint32_t bits = FAST_READ32(0x38CB30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2402fc: 0xc465cb34  lwc1        $f5, -0x34CC($v1)
    ctx->pc = 0x2402fcu;
    { uint32_t bits = FAST_READ32(0x38CB34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x240300: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x240300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x240304: 0xc444cb38  lwc1        $f4, -0x34C8($v0)
    ctx->pc = 0x240304u;
    { uint32_t bits = FAST_READ32(0x38CB38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x240308: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x240308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x24030c: 0xc463cb3c  lwc1        $f3, -0x34C4($v1)
    ctx->pc = 0x24030cu;
    { uint32_t bits = FAST_READ32(0x38CB3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x240310: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x240310u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x240314: 0xe7a500d4  swc1        $f5, 0xD4($sp)
    ctx->pc = 0x240314u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x240318: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x240318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x24031c: 0xc442cb40  lwc1        $f2, -0x34C0($v0)
    ctx->pc = 0x24031cu;
    { uint32_t bits = FAST_READ32(0x38CB40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x240320: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x240320u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x240324: 0xc461cb44  lwc1        $f1, -0x34BC($v1)
    ctx->pc = 0x240324u;
    { uint32_t bits = FAST_READ32(0x38CB44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x240328: 0xe7a400d8  swc1        $f4, 0xD8($sp)
    ctx->pc = 0x240328u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x24032c: 0xe7a300dc  swc1        $f3, 0xDC($sp)
    ctx->pc = 0x24032cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 220), bits); }
    // 0x240330: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x240330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x240334: 0xc440cb48  lwc1        $f0, -0x34B8($v0)
    ctx->pc = 0x240334u;
    { uint32_t bits = FAST_READ32(0x38CB48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x240338: 0xe7a200e0  swc1        $f2, 0xE0($sp)
    ctx->pc = 0x240338u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x24033c: 0xe7a100e4  swc1        $f1, 0xE4($sp)
    ctx->pc = 0x24033cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x240340: 0xc090ff0  jal         func_243FC0
    ctx->pc = 0x240340u;
    SET_GPR_U32(ctx, 31, 0x240348u);
    ctx->pc = 0x240344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240340u;
    // 0x240344: 0xe7a000e8  swc1        $f0, 0xE8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x243FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243FC0u, 0x240340u, 0x240348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240348u;
label_240348:
    // 0x240348: 0x3c110052  lui         $s1, 0x52
    ctx->pc = 0x240348u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)82 << 16));
    // 0x24034c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x24034cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240350: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x240350u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240354: 0x2631c580  addiu       $s1, $s1, -0x3A80
    ctx->pc = 0x240354u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952320));
    // 0x240358: 0x2c0a82d  daddu       $s5, $s6, $zero
    ctx->pc = 0x240358u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24035c: 0x27be00c4  addiu       $fp, $sp, 0xC4
    ctx->pc = 0x24035cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
label_240360:
    // 0x240360: 0x56f400f0  bnel        $s7, $s4, . + 4 + (0xF0 << 2)
    ctx->pc = 0x240360u;
    {
        const bool branch_taken_0x240360 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 20));
        if (branch_taken_0x240360) {
            ctx->pc = 0x240364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240360u;
            // 0x240364: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240724u;
            goto label_240724;
        }
    }
    ctx->pc = 0x240368u;
    // 0x240368: 0x52f400f7  beql        $s7, $s4, . + 4 + (0xF7 << 2)
    ctx->pc = 0x240368u;
    {
        const bool branch_taken_0x240368 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 20));
        if (branch_taken_0x240368) {
            ctx->pc = 0x24036Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240368u;
            // 0x24036c: 0x87929df0  lh          $s2, -0x6210($gp) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240748u;
            goto label_240748;
        }
    }
    ctx->pc = 0x240370u;
label_240370:
    // 0x240370: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x240370u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_240374:
    // 0x240374: 0xc0b26fc  jal         func_2C9BF0
    ctx->pc = 0x240374u;
    SET_GPR_U32(ctx, 31, 0x24037Cu);
    ctx->pc = 0x240378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240374u;
    // 0x240378: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF0u, 0x240374u, 0x24037Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24037Cu;
label_24037c:
    // 0x24037c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24037cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x240380: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x240380u;
    {
        const bool branch_taken_0x240380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x240380) {
            ctx->pc = 0x240390u;
            goto label_240390;
        }
    }
    ctx->pc = 0x240388u;
    // 0x240388: 0xc0b2700  jal         func_2C9C00
    ctx->pc = 0x240388u;
    SET_GPR_U32(ctx, 31, 0x240390u);
    ctx->pc = 0x24038Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240388u;
    // 0x24038c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C00u, 0x240388u, 0x240390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240390u;
label_240390:
    // 0x240390: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x240390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x240394: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x240394u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x240398: 0x2442c530  addiu       $v0, $v0, -0x3AD0
    ctx->pc = 0x240398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952240));
    // 0x24039c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x24039cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2403a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2403a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2403a4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2403a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2403a8: 0x10430067  beq         $v0, $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x2403A8u;
    {
        const bool branch_taken_0x2403a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2403a8) {
            ctx->pc = 0x240548u;
            goto label_240548;
        }
    }
    ctx->pc = 0x2403B0u;
    // 0x2403b0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2403b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2403b4: 0x10430064  beq         $v0, $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x2403B4u;
    {
        const bool branch_taken_0x2403b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2403b4) {
            ctx->pc = 0x240548u;
            goto label_240548;
        }
    }
    ctx->pc = 0x2403BCu;
    // 0x2403bc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2403bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2403c0: 0x50530003  beql        $v0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x2403C0u;
    {
        const bool branch_taken_0x2403c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x2403c0) {
            ctx->pc = 0x2403C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2403C0u;
            // 0x2403c4: 0x122040  sll         $a0, $s2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2403D0u;
            goto label_2403d0;
        }
    }
    ctx->pc = 0x2403C8u;
    // 0x2403c8: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x2403C8u;
    {
        const bool branch_taken_0x2403c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2403CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2403C8u;
        // 0x2403cc: 0x8f839e0c  lw          $v1, -0x61F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2403c8) {
            ctx->pc = 0x2405ECu;
            goto label_2405ec;
        }
    }
    ctx->pc = 0x2403D0u;
label_2403d0:
    // 0x2403d0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2403d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2403d4: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x2403d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x2403d8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2403d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2403dc: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x2403dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x2403e0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2403e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2403e4: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x2403e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x2403e8: 0x80840001  lb          $a0, 0x1($a0)
    ctx->pc = 0x2403e8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x2403ec: 0x1083001f  beq         $a0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2403ECu;
    {
        const bool branch_taken_0x2403ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2403ec) {
            ctx->pc = 0x24046Cu;
            goto label_24046c;
        }
    }
    ctx->pc = 0x2403F4u;
    // 0x2403f4: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2403f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2403f8: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x2403F8u;
    {
        const bool branch_taken_0x2403f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2403f8) {
            ctx->pc = 0x24046Cu;
            goto label_24046c;
        }
    }
    ctx->pc = 0x240400u;
    // 0x240400: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x240400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x240404: 0x10830019  beq         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x240404u;
    {
        const bool branch_taken_0x240404 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240404) {
            ctx->pc = 0x24046Cu;
            goto label_24046c;
        }
    }
    ctx->pc = 0x24040Cu;
    // 0x24040c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x24040cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x240410: 0x10830016  beq         $a0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x240410u;
    {
        const bool branch_taken_0x240410 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240410) {
            ctx->pc = 0x24046Cu;
            goto label_24046c;
        }
    }
    ctx->pc = 0x240418u;
    // 0x240418: 0x10930014  beq         $a0, $s3, . + 4 + (0x14 << 2)
label_24041c:
    if (ctx->pc == 0x24041Cu) {
        ctx->pc = 0x240420u;
        goto label_fallthrough_0x240418;
    }
    ctx->pc = 0x240418u;
    {
        const bool branch_taken_0x240418 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        if (branch_taken_0x240418) {
            ctx->pc = 0x24046Cu;
            goto label_24046c;
        }
    }
label_fallthrough_0x240418:
    ctx->pc = 0x240420u;
    // 0x240420: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x240420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x240424: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x240424u;
    {
        const bool branch_taken_0x240424 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240424) {
            ctx->pc = 0x240464u;
            goto label_240464;
        }
    }
    ctx->pc = 0x24042Cu;
    // 0x24042c: 0x2403fff5  addiu       $v1, $zero, -0xB
    ctx->pc = 0x24042cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
    // 0x240430: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x240430u;
    {
        const bool branch_taken_0x240430 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240430) {
            ctx->pc = 0x240464u;
            goto label_240464;
        }
    }
    ctx->pc = 0x240438u;
    // 0x240438: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x240438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x24043c: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x24043Cu;
    {
        const bool branch_taken_0x24043c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24043c) {
            ctx->pc = 0x240464u;
            goto label_240464;
        }
    }
    ctx->pc = 0x240444u;
    // 0x240444: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x240444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x240448: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x240448u;
    {
        const bool branch_taken_0x240448 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240448) {
            ctx->pc = 0x240464u;
            goto label_240464;
        }
    }
    ctx->pc = 0x240450u;
    // 0x240450: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x240450u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x240454: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x240454u;
    {
        const bool branch_taken_0x240454 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240454) {
            ctx->pc = 0x240464u;
            goto label_240464;
        }
    }
    ctx->pc = 0x24045Cu;
    // 0x24045c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24045Cu;
    {
        const bool branch_taken_0x24045c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24045c) {
            ctx->pc = 0x240470u;
            goto label_240470;
        }
    }
    ctx->pc = 0x240464u;
label_240464:
    // 0x240464: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x240464u;
    {
        const bool branch_taken_0x240464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240464u;
        // 0x240468: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240464) {
            ctx->pc = 0x240470u;
            goto label_240470;
        }
    }
    ctx->pc = 0x24046Cu;
label_24046c:
    // 0x24046c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x24046cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_240470:
    // 0x240470: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x240470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x240474: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x240474u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x240478: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x240478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x24047c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24047cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x240480: 0xc22287c  jal         func_88A1F0
    ctx->pc = 0x240480u;
    SET_GPR_U32(ctx, 31, 0x240488u);
    ctx->pc = 0x240484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240480u;
    // 0x240484: 0x944500d0  lhu         $a1, 0xD0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1F0u, 0x240480u, 0x240488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240488u;
label_240488:
    // 0x240488: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x240488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24048c: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x24048cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x240490: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x240490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x240494: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x240494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x240498: 0x944500d0  lhu         $a1, 0xD0($v0)
    ctx->pc = 0x240498u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 208)));
    // 0x24049c: 0xc22287c  jal         func_88A1F0
    ctx->pc = 0x24049Cu;
    SET_GPR_U32(ctx, 31, 0x2404A4u);
    ctx->pc = 0x2404A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24049Cu;
    // 0x2404a0: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1F0u, 0x24049Cu, 0x2404A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404A4u;
label_2404a4:
    // 0x2404a4: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x2404a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x2404a8: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x2404a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2404ac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2404acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2404b0: 0xc2228b0  jal         func_88A2C0
    ctx->pc = 0x2404B0u;
    SET_GPR_U32(ctx, 31, 0x2404B8u);
    ctx->pc = 0x2404B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2404B0u;
    // 0x2404b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2C0u, 0x2404B0u, 0x2404B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404B8u;
label_2404b8:
    // 0x2404b8: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x2404b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x2404bc: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x2404bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2404c0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x2404c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2404c4: 0xc2228b0  jal         func_88A2C0
    ctx->pc = 0x2404C4u;
    SET_GPR_U32(ctx, 31, 0x2404CCu);
    ctx->pc = 0x2404C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2404C4u;
    // 0x2404c8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2C0u, 0x2404C4u, 0x2404CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404CCu;
label_2404cc:
    // 0x2404cc: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x2404ccu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2404d0: 0x27a200c8  addiu       $v0, $sp, 0xC8
    ctx->pc = 0x2404d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x2404d4: 0x44931000  mtc1        $s3, $f2
    ctx->pc = 0x2404d4u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2404d8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2404d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2404dc: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x2404dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2404e0: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x2404e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2404e4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2404e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2404e8: 0x468011a0  cvt.s.w     $f6, $f2
    ctx->pc = 0x2404e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x2404ec: 0x27a200cc  addiu       $v0, $sp, 0xCC
    ctx->pc = 0x2404ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x2404f0: 0xc4440000  lwc1        $f4, 0x0($v0)
    ctx->pc = 0x2404f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2404f4: 0xc7a100c0  lwc1        $f1, 0xC0($sp)
    ctx->pc = 0x2404f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2404f8: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x2404f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2404fc: 0xc7c20000  lwc1        $f2, 0x0($fp)
    ctx->pc = 0x2404fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x240500: 0x27a200b8  addiu       $v0, $sp, 0xB8
    ctx->pc = 0x240500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x240504: 0x46012818  adda.s      $f5, $f1
    ctx->pc = 0x240504u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[1]));
    // 0x240508: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x240508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x24050c: 0x4606001c  madd.s      $f0, $f0, $f6
    ctx->pc = 0x24050cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[6]));
    // 0x240510: 0x46022818  adda.s      $f5, $f2
    ctx->pc = 0x240510u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[5], ctx->f[2]));
    // 0x240514: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x240514u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x240518: 0x4603209c  madd.s      $f2, $f4, $f3
    ctx->pc = 0x240518u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x24051c: 0x27a200bc  addiu       $v0, $sp, 0xBC
    ctx->pc = 0x24051cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x240520: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x240520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x240524: 0x27a200a4  addiu       $v0, $sp, 0xA4
    ctx->pc = 0x240524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x240528: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x240528u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x24052c: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x24052cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x240530: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x240530u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x240534: 0x27a200ac  addiu       $v0, $sp, 0xAC
    ctx->pc = 0x240534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x240538: 0xc0b24ec  jal         func_2C93B0
    ctx->pc = 0x240538u;
    SET_GPR_U32(ctx, 31, 0x240540u);
    ctx->pc = 0x24053Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240538u;
    // 0x24053c: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C93B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C93B0u, 0x240538u, 0x240540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240540u;
label_240540:
    // 0x240540: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x240540u;
    {
        const bool branch_taken_0x240540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240540u;
        // 0x240544: 0x82a30001  lb          $v1, 0x1($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240540) {
            ctx->pc = 0x2406A4u;
            goto label_2406a4;
        }
    }
    ctx->pc = 0x240548u;
label_240548:
    // 0x240548: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x240548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x24054c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24054cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x240550: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x240550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x240554: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x240554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x240558: 0xc22287c  jal         func_88A1F0
    ctx->pc = 0x240558u;
    SET_GPR_U32(ctx, 31, 0x240560u);
    ctx->pc = 0x24055Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240558u;
    // 0x24055c: 0x944500d0  lhu         $a1, 0xD0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1F0u, 0x240558u, 0x240560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240560u;
label_240560:
    // 0x240560: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x240560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x240564: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x240564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x240568: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x240568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24056c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x24056cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x240570: 0x944500d0  lhu         $a1, 0xD0($v0)
    ctx->pc = 0x240570u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 208)));
    // 0x240574: 0xc22287c  jal         func_88A1F0
    ctx->pc = 0x240574u;
    SET_GPR_U32(ctx, 31, 0x24057Cu);
    ctx->pc = 0x240578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240574u;
    // 0x240578: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1F0u, 0x240574u, 0x24057Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24057Cu;
label_24057c:
    // 0x24057c: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x24057cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x240580: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x240580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x240584: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x240584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x240588: 0xc2228b0  jal         func_88A2C0
    ctx->pc = 0x240588u;
    SET_GPR_U32(ctx, 31, 0x240590u);
    ctx->pc = 0x24058Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240588u;
    // 0x24058c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2C0u, 0x240588u, 0x240590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240590u;
label_240590:
    // 0x240590: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x240590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x240594: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x240594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x240598: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x240598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24059c: 0xc2228b0  jal         func_88A2C0
    ctx->pc = 0x24059Cu;
    SET_GPR_U32(ctx, 31, 0x2405A4u);
    ctx->pc = 0x2405A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24059Cu;
    // 0x2405a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2C0u, 0x24059Cu, 0x2405A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2405A4u;
label_2405a4:
    // 0x2405a4: 0x27a200b8  addiu       $v0, $sp, 0xB8
    ctx->pc = 0x2405a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2405a8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2405a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2405ac: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x2405acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2405b0: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x2405b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2405b4: 0xc7a300c0  lwc1        $f3, 0xC0($sp)
    ctx->pc = 0x2405b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2405b8: 0xc7c20000  lwc1        $f2, 0x0($fp)
    ctx->pc = 0x2405b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2405bc: 0x27a200bc  addiu       $v0, $sp, 0xBC
    ctx->pc = 0x2405bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x2405c0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2405c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2405c4: 0xe7a300a0  swc1        $f3, 0xA0($sp)
    ctx->pc = 0x2405c4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x2405c8: 0x27a200a4  addiu       $v0, $sp, 0xA4
    ctx->pc = 0x2405c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x2405cc: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x2405ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2405d0: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x2405d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2405d4: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x2405d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2405d8: 0x27a200ac  addiu       $v0, $sp, 0xAC
    ctx->pc = 0x2405d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x2405dc: 0xc0b24ec  jal         func_2C93B0
    ctx->pc = 0x2405DCu;
    SET_GPR_U32(ctx, 31, 0x2405E4u);
    ctx->pc = 0x2405E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2405DCu;
    // 0x2405e0: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C93B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C93B0u, 0x2405DCu, 0x2405E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2405E4u;
label_2405e4:
    // 0x2405e4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2405E4u;
    {
        const bool branch_taken_0x2405e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2405e4) {
            ctx->pc = 0x2406A0u;
            goto label_2406a0;
        }
    }
    ctx->pc = 0x2405ECu;
label_2405ec:
    // 0x2405ec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2405ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2405f0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2405f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2405f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2405f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2405f8: 0xc22287c  jal         func_88A1F0
    ctx->pc = 0x2405F8u;
    SET_GPR_U32(ctx, 31, 0x240600u);
    ctx->pc = 0x2405FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2405F8u;
    // 0x2405fc: 0x944500d0  lhu         $a1, 0xD0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1F0u, 0x2405F8u, 0x240600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240600u;
label_240600:
    // 0x240600: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x240600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x240604: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x240604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x240608: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x240608u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24060c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x24060cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x240610: 0x944500d0  lhu         $a1, 0xD0($v0)
    ctx->pc = 0x240610u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 208)));
    // 0x240614: 0xc22287c  jal         func_88A1F0
    ctx->pc = 0x240614u;
    SET_GPR_U32(ctx, 31, 0x24061Cu);
    ctx->pc = 0x240618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240614u;
    // 0x240618: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1F0u, 0x240614u, 0x24061Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24061Cu;
label_24061c:
    // 0x24061c: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x24061cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x240620: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x240620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x240624: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x240624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x240628: 0xc2228b0  jal         func_88A2C0
    ctx->pc = 0x240628u;
    SET_GPR_U32(ctx, 31, 0x240630u);
    ctx->pc = 0x24062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240628u;
    // 0x24062c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2C0u, 0x240628u, 0x240630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240630u;
label_240630:
    // 0x240630: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x240630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x240634: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x240634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x240638: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x240638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24063c: 0xc2228b0  jal         func_88A2C0
    ctx->pc = 0x24063Cu;
    SET_GPR_U32(ctx, 31, 0x240644u);
    ctx->pc = 0x240640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24063Cu;
    // 0x240640: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2C0u, 0x24063Cu, 0x240644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240644u;
label_240644:
    // 0x240644: 0x27a200cc  addiu       $v0, $sp, 0xCC
    ctx->pc = 0x240644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x240648: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x240648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24064c: 0xc7a100c0  lwc1        $f1, 0xC0($sp)
    ctx->pc = 0x24064cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x240650: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x240650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x240654: 0xc4450000  lwc1        $f5, 0x0($v0)
    ctx->pc = 0x240654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x240658: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x240658u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x24065c: 0xc7c30000  lwc1        $f3, 0x0($fp)
    ctx->pc = 0x24065cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x240660: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x240660u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x240664: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x240664u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x240668: 0x27a200b8  addiu       $v0, $sp, 0xB8
    ctx->pc = 0x240668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x24066c: 0xe7a100a0  swc1        $f1, 0xA0($sp)
    ctx->pc = 0x24066cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x240670: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x240670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x240674: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x240674u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x240678: 0x4604289c  madd.s      $f2, $f5, $f4
    ctx->pc = 0x240678u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
    // 0x24067c: 0x27a200bc  addiu       $v0, $sp, 0xBC
    ctx->pc = 0x24067cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x240680: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x240680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x240684: 0x27a200a4  addiu       $v0, $sp, 0xA4
    ctx->pc = 0x240684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x240688: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x240688u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x24068c: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x24068cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x240690: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x240690u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x240694: 0x27a200ac  addiu       $v0, $sp, 0xAC
    ctx->pc = 0x240694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x240698: 0xc0b24ec  jal         func_2C93B0
    ctx->pc = 0x240698u;
    SET_GPR_U32(ctx, 31, 0x2406A0u);
    ctx->pc = 0x24069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240698u;
    // 0x24069c: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C93B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C93B0u, 0x240698u, 0x2406A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2406A0u;
label_2406a0:
    // 0x2406a0: 0x82a30001  lb          $v1, 0x1($s5)
    ctx->pc = 0x2406a0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
label_2406a4:
    // 0x2406a4: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2406A4u;
    {
        const bool branch_taken_0x2406a4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2406a4) {
            ctx->pc = 0x2406A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2406A4u;
            // 0x2406a8: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2406ACu;
            goto label_2406ac;
        }
    }
    ctx->pc = 0x2406ACu;
label_2406ac:
    // 0x2406ac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2406acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2406b0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2406B0u;
    {
        const bool branch_taken_0x2406b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2406b0) {
            ctx->pc = 0x2406ECu;
            goto label_2406ec;
        }
    }
    ctx->pc = 0x2406B8u;
    // 0x2406b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2406b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2406bc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2406BCu;
    {
        const bool branch_taken_0x2406bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2406bc) {
            ctx->pc = 0x2406ECu;
            goto label_2406ec;
        }
    }
    ctx->pc = 0x2406C4u;
    // 0x2406c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2406c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2406c8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2406C8u;
    {
        const bool branch_taken_0x2406c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2406c8) {
            ctx->pc = 0x2406ECu;
            goto label_2406ec;
        }
    }
    ctx->pc = 0x2406D0u;
    // 0x2406d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2406d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2406d4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2406D4u;
    {
        const bool branch_taken_0x2406d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2406d4) {
            ctx->pc = 0x2406ECu;
            goto label_2406ec;
        }
    }
    ctx->pc = 0x2406DCu;
    // 0x2406dc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2406DCu;
    {
        const bool branch_taken_0x2406dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2406dc) {
            ctx->pc = 0x2406ECu;
            goto label_2406ec;
        }
    }
    ctx->pc = 0x2406E4u;
    // 0x2406e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2406E4u;
    {
        const bool branch_taken_0x2406e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2406E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2406E4u;
        // 0x2406e8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2406e4) {
            ctx->pc = 0x240700u;
            goto label_240700;
        }
    }
    ctx->pc = 0x2406ECu;
label_2406ec:
    // 0x2406ec: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2406ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2406f0: 0xc0b2718  jal         func_2C9C60
    ctx->pc = 0x2406F0u;
    SET_GPR_U32(ctx, 31, 0x2406F8u);
    ctx->pc = 0x2406F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2406F0u;
    // 0x2406f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C60u, 0x2406F0u, 0x2406F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2406F8u;
label_2406f8:
    // 0x2406f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2406F8u;
    {
        const bool branch_taken_0x2406f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2406FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2406F8u;
        // 0x2406fc: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2406f8) {
            ctx->pc = 0x24070Cu;
            goto label_24070c;
        }
    }
    ctx->pc = 0x240700u;
label_240700:
    // 0x240700: 0xc0b2718  jal         func_2C9C60
    ctx->pc = 0x240700u;
    SET_GPR_U32(ctx, 31, 0x240708u);
    ctx->pc = 0x240704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240700u;
    // 0x240704: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C60u, 0x240700u, 0x240708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240708u;
label_240708:
    // 0x240708: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x240708u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_24070c:
    // 0x24070c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x24070cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x240710: 0x2a830008  slti        $v1, $s4, 0x8
    ctx->pc = 0x240710u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x240714: 0x1460ff12  bnez        $v1, . + 4 + (-0xEE << 2)
    ctx->pc = 0x240714u;
    {
        const bool branch_taken_0x240714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x240718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240714u;
        // 0x240718: 0x26b50034  addiu       $s5, $s5, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240714) {
            ctx->pc = 0x240360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240360;
        }
    }
    ctx->pc = 0x24071Cu;
    // 0x24071c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x24071Cu;
    {
        const bool branch_taken_0x24071c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24071Cu;
        // 0x240720: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24071c) {
            ctx->pc = 0x24075Cu;
            goto label_24075c;
        }
    }
    ctx->pc = 0x240724u;
label_240724:
    // 0x240724: 0xc0b26fc  jal         func_2C9BF0
    ctx->pc = 0x240724u;
    SET_GPR_U32(ctx, 31, 0x24072Cu);
    ctx->pc = 0x240728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240724u;
    // 0x240728: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9BF0u, 0x240724u, 0x24072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24072Cu;
label_24072c:
    // 0x24072c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x24072cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x240730: 0x1045ff17  beq         $v0, $a1, . + 4 + (-0xE9 << 2)
    ctx->pc = 0x240730u;
    {
        const bool branch_taken_0x240730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x240730) {
            ctx->pc = 0x240390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240390;
        }
    }
    ctx->pc = 0x240738u;
    // 0x240738: 0xc0b2700  jal         func_2C9C00
    ctx->pc = 0x240738u;
    SET_GPR_U32(ctx, 31, 0x240740u);
    ctx->pc = 0x24073Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240738u;
    // 0x24073c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9C00u, 0x240738u, 0x240740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240740u;
label_240740:
    // 0x240740: 0x1000ff13  b           . + 4 + (-0xED << 2)
    ctx->pc = 0x240740u;
    {
        const bool branch_taken_0x240740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240740) {
            ctx->pc = 0x240390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240390;
        }
    }
    ctx->pc = 0x240748u;
label_240748:
    // 0x240748: 0x2a410008  slti        $at, $s2, 0x8
    ctx->pc = 0x240748u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x24074c: 0x1020ff08  beqz        $at, . + 4 + (-0xF8 << 2)
    ctx->pc = 0x24074Cu;
    {
        const bool branch_taken_0x24074c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24074c) {
            ctx->pc = 0x240370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240370;
        }
    }
    ctx->pc = 0x240754u;
    // 0x240754: 0x1000ff07  b           . + 4 + (-0xF9 << 2)
    ctx->pc = 0x240754u;
    {
        const bool branch_taken_0x240754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240754) {
            ctx->pc = 0x240374u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240374;
        }
    }
    ctx->pc = 0x24075Cu;
label_24075c:
    // 0x24075c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x24075cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x240760: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x240760u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x240764: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x240764u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x240768: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x240768u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24076c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x24076cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x240770: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x240770u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x240774: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x240774u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240778: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x240778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24077c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24077cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240780: 0x3e00008  jr          $ra
    ctx->pc = 0x240780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240780u;
        // 0x240784: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240788u;
    // 0x240788: 0x0  nop
    ctx->pc = 0x240788u;
    // NOP
    // 0x24078c: 0x0  nop
    ctx->pc = 0x24078cu;
    // NOP
    ctx->pc = 0x240790u;
}
