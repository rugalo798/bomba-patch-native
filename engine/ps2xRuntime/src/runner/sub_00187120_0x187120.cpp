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

// Function: sub_00187120
// Address: 0x187120 - 0x187250
void sub_00187120_0x187120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187120_0x187120");
#endif

    switch (ctx->pc) {
        case 0x187130u: goto label_187130;
        case 0x187140u: goto label_187140;
        case 0x187148u: goto label_187148;
        case 0x187150u: goto label_187150;
        case 0x187158u: goto label_187158;
        case 0x187160u: goto label_187160;
        case 0x187168u: goto label_187168;
        case 0x187170u: goto label_187170;
        case 0x1871b8u: goto label_1871b8;
        case 0x1871f0u: goto label_1871f0;
        case 0x187200u: goto label_187200;
        case 0x187220u: goto label_187220;
        case 0x18723cu: goto label_18723c;
        case 0x187244u: goto label_187244;
        default: break;
    }

    ctx->pc = 0x187120u;

    // 0x187120: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x187120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x187124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x187124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x187128: 0xc0610e0  jal         func_184380
    ctx->pc = 0x187128u;
    SET_GPR_U32(ctx, 31, 0x187130u);
    ctx->pc = 0x18712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187128u;
    // 0x18712c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184380u, 0x187128u, 0x187130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187130u;
label_187130:
    // 0x187130: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x187130u;
    {
        const bool branch_taken_0x187130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x187130) {
            ctx->pc = 0x187244u;
            goto label_187244;
        }
    }
    ctx->pc = 0x187138u;
    // 0x187138: 0xc071448  jal         func_1C5120
    ctx->pc = 0x187138u;
    SET_GPR_U32(ctx, 31, 0x187140u);
    ctx->pc = 0x18713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187138u;
    // 0x18713c: 0x24040298  addiu       $a0, $zero, 0x298 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x187138u, 0x187140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187140u;
label_187140:
    // 0x187140: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x187140u;
    SET_GPR_U32(ctx, 31, 0x187148u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x187140u, 0x187148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187148u;
label_187148:
    // 0x187148: 0xc071424  jal         func_1C5090
    ctx->pc = 0x187148u;
    SET_GPR_U32(ctx, 31, 0x187150u);
    ctx->pc = 0x1C5090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5090u, 0x187148u, 0x187150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187150u;
label_187150:
    // 0x187150: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x187150u;
    SET_GPR_U32(ctx, 31, 0x187158u);
    ctx->pc = 0x187154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187150u;
    // 0x187154: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x187150u, 0x187158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187158u;
label_187158:
    // 0x187158: 0xc071430  jal         func_1C50C0
    ctx->pc = 0x187158u;
    SET_GPR_U32(ctx, 31, 0x187160u);
    ctx->pc = 0x18715Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187158u;
    // 0x18715c: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C50C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50C0u, 0x187158u, 0x187160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187160u;
label_187160:
    // 0x187160: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x187160u;
    SET_GPR_U32(ctx, 31, 0x187168u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x187160u, 0x187168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187168u;
label_187168:
    // 0x187168: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x187168u;
    SET_GPR_U32(ctx, 31, 0x187170u);
    ctx->pc = 0x18716Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187168u;
    // 0x18716c: 0x24042b02  addiu       $a0, $zero, 0x2B02 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11010));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x187168u, 0x187170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187170u;
label_187170:
    // 0x187170: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x187170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x187174: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x187174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x187178: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x187178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18717c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18717cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187180: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x187180u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x187184: 0x24429ab0  addiu       $v0, $v0, -0x6550
    ctx->pc = 0x187184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941360));
    // 0x187188: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x187188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x18718c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x18718cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x187190: 0x27a3003c  addiu       $v1, $sp, 0x3C
    ctx->pc = 0x187190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x187194: 0x240200e6  addiu       $v0, $zero, 0xE6
    ctx->pc = 0x187194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
    // 0x187198: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x187198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x18719c: 0xa3a2003c  sb          $v0, 0x3C($sp)
    ctx->pc = 0x18719cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 60), (uint8_t)GPR_U32(ctx, 2));
    // 0x1871a0: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x1871a0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1871a4: 0xa3a2003d  sb          $v0, 0x3D($sp)
    ctx->pc = 0x1871a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 61), (uint8_t)GPR_U32(ctx, 2));
    // 0x1871a8: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x1871a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1871ac: 0xa3a2003e  sb          $v0, 0x3E($sp)
    ctx->pc = 0x1871acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 62), (uint8_t)GPR_U32(ctx, 2));
    // 0x1871b0: 0xc067af0  jal         func_19EBC0
    ctx->pc = 0x1871B0u;
    SET_GPR_U32(ctx, 31, 0x1871B8u);
    ctx->pc = 0x1871B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1871B0u;
    // 0x1871b4: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBC0u, 0x1871B0u, 0x1871B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1871B8u;
label_1871b8:
    // 0x1871b8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1871b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1871bc: 0x0  nop
    ctx->pc = 0x1871bcu;
    // NOP
    // 0x1871c0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1871c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1871c4: 0x4503000e  bc1tl       . + 4 + (0xE << 2)
    ctx->pc = 0x1871C4u;
    {
        const bool branch_taken_0x1871c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1871c4) {
            ctx->pc = 0x1871C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1871C4u;
            // 0x1871c8: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x187200u;
            goto label_187200;
        }
    }
    ctx->pc = 0x1871CCu;
    // 0x1871cc: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x1871ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1871d0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1871d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1871d4: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x1871D4u;
    {
        const bool branch_taken_0x1871d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1871d4) {
            ctx->pc = 0x1871D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1871D4u;
            // 0x1871d8: 0x3c03447a  lui         $v1, 0x447A (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1871F0u;
            goto label_1871f0;
        }
    }
    ctx->pc = 0x1871DCu;
    // 0x1871dc: 0x3c03442f  lui         $v1, 0x442F
    ctx->pc = 0x1871dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17455 << 16));
    // 0x1871e0: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x1871e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x1871e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1871e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1871e8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1871E8u;
    {
        const bool branch_taken_0x1871e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1871ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1871E8u;
        // 0x1871ec: 0xa3a2003f  sb          $v0, 0x3F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1871e8) {
            ctx->pc = 0x18722Cu;
            goto label_18722c;
        }
    }
    ctx->pc = 0x1871F0u;
label_1871f0:
    // 0x1871f0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1871f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1871f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1871f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1871f8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1871F8u;
    {
        const bool branch_taken_0x1871f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1871FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1871F8u;
        // 0x1871fc: 0xa3a2003f  sb          $v0, 0x3F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1871f8) {
            ctx->pc = 0x18722Cu;
            goto label_18722c;
        }
    }
    ctx->pc = 0x187200u;
label_187200:
    // 0x187200: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x187200u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x187204: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x187204u;
    {
        const bool branch_taken_0x187204 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x187204) {
            ctx->pc = 0x187208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x187204u;
            // 0x187208: 0x3c03442f  lui         $v1, 0x442F (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17455 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x187220u;
            goto label_187220;
        }
    }
    ctx->pc = 0x18720Cu;
    // 0x18720c: 0x3c03447a  lui         $v1, 0x447A
    ctx->pc = 0x18720cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17530 << 16));
    // 0x187210: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x187210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x187214: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x187214u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187218: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x187218u;
    {
        const bool branch_taken_0x187218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187218u;
        // 0x18721c: 0xa3a2003f  sb          $v0, 0x3F($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187218) {
            ctx->pc = 0x18722Cu;
            goto label_18722c;
        }
    }
    ctx->pc = 0x187220u;
label_187220:
    // 0x187220: 0x240200b4  addiu       $v0, $zero, 0xB4
    ctx->pc = 0x187220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x187224: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x187224u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x187228: 0xa3a2003f  sb          $v0, 0x3F($sp)
    ctx->pc = 0x187228u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 63), (uint8_t)GPR_U32(ctx, 2));
label_18722c:
    // 0x18722c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x18722cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x187230: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x187230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x187234: 0xc072914  jal         func_1CA450
    ctx->pc = 0x187234u;
    SET_GPR_U32(ctx, 31, 0x18723Cu);
    ctx->pc = 0x187238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187234u;
    // 0x187238: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA450u, 0x187234u, 0x18723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18723Cu;
label_18723c:
    // 0x18723c: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x18723Cu;
    SET_GPR_U32(ctx, 31, 0x187244u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x18723Cu, 0x187244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187244u;
label_187244:
    // 0x187244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x187244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x187248: 0x3e00008  jr          $ra
    ctx->pc = 0x187248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187248u;
        // 0x18724c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187250u;
}
