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

// Function: sub_001A6140
// Address: 0x1a6140 - 0x1a62a0
void sub_001A6140_0x1a6140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6140_0x1a6140");
#endif

    switch (ctx->pc) {
        case 0x1a6140u: goto label_1a6140;
        case 0x1a6144u: goto label_1a6144;
        case 0x1a6148u: goto label_1a6148;
        case 0x1a614cu: goto label_1a614c;
        case 0x1a6150u: goto label_1a6150;
        case 0x1a6154u: goto label_1a6154;
        case 0x1a6158u: goto label_1a6158;
        case 0x1a615cu: goto label_1a615c;
        case 0x1a6160u: goto label_1a6160;
        case 0x1a6164u: goto label_1a6164;
        case 0x1a6168u: goto label_1a6168;
        case 0x1a616cu: goto label_1a616c;
        case 0x1a6170u: goto label_1a6170;
        case 0x1a6174u: goto label_1a6174;
        case 0x1a6178u: goto label_1a6178;
        case 0x1a617cu: goto label_1a617c;
        case 0x1a6180u: goto label_1a6180;
        case 0x1a6184u: goto label_1a6184;
        case 0x1a6188u: goto label_1a6188;
        case 0x1a618cu: goto label_1a618c;
        case 0x1a6190u: goto label_1a6190;
        case 0x1a6194u: goto label_1a6194;
        case 0x1a6198u: goto label_1a6198;
        case 0x1a619cu: goto label_1a619c;
        case 0x1a61a0u: goto label_1a61a0;
        case 0x1a61a4u: goto label_1a61a4;
        case 0x1a61a8u: goto label_1a61a8;
        case 0x1a61acu: goto label_1a61ac;
        case 0x1a61b0u: goto label_1a61b0;
        case 0x1a61b4u: goto label_1a61b4;
        case 0x1a61b8u: goto label_1a61b8;
        case 0x1a61bcu: goto label_1a61bc;
        case 0x1a61c0u: goto label_1a61c0;
        case 0x1a61c4u: goto label_1a61c4;
        case 0x1a61c8u: goto label_1a61c8;
        case 0x1a61ccu: goto label_1a61cc;
        case 0x1a61d0u: goto label_1a61d0;
        case 0x1a61d4u: goto label_1a61d4;
        case 0x1a61d8u: goto label_1a61d8;
        case 0x1a61dcu: goto label_1a61dc;
        case 0x1a61e0u: goto label_1a61e0;
        case 0x1a61e4u: goto label_1a61e4;
        case 0x1a61e8u: goto label_1a61e8;
        case 0x1a61ecu: goto label_1a61ec;
        case 0x1a61f0u: goto label_1a61f0;
        case 0x1a61f4u: goto label_1a61f4;
        case 0x1a61f8u: goto label_1a61f8;
        case 0x1a61fcu: goto label_1a61fc;
        case 0x1a6200u: goto label_1a6200;
        case 0x1a6204u: goto label_1a6204;
        case 0x1a6208u: goto label_1a6208;
        case 0x1a620cu: goto label_1a620c;
        case 0x1a6210u: goto label_1a6210;
        case 0x1a6214u: goto label_1a6214;
        case 0x1a6218u: goto label_1a6218;
        case 0x1a621cu: goto label_1a621c;
        case 0x1a6220u: goto label_1a6220;
        case 0x1a6224u: goto label_1a6224;
        case 0x1a6228u: goto label_1a6228;
        case 0x1a622cu: goto label_1a622c;
        case 0x1a6230u: goto label_1a6230;
        case 0x1a6234u: goto label_1a6234;
        case 0x1a6238u: goto label_1a6238;
        case 0x1a623cu: goto label_1a623c;
        case 0x1a6240u: goto label_1a6240;
        case 0x1a6244u: goto label_1a6244;
        case 0x1a6248u: goto label_1a6248;
        case 0x1a624cu: goto label_1a624c;
        case 0x1a6250u: goto label_1a6250;
        case 0x1a6254u: goto label_1a6254;
        case 0x1a6258u: goto label_1a6258;
        case 0x1a625cu: goto label_1a625c;
        case 0x1a6260u: goto label_1a6260;
        case 0x1a6264u: goto label_1a6264;
        case 0x1a6268u: goto label_1a6268;
        case 0x1a626cu: goto label_1a626c;
        case 0x1a6270u: goto label_1a6270;
        case 0x1a6274u: goto label_1a6274;
        case 0x1a6278u: goto label_1a6278;
        case 0x1a627cu: goto label_1a627c;
        case 0x1a6280u: goto label_1a6280;
        case 0x1a6284u: goto label_1a6284;
        case 0x1a6288u: goto label_1a6288;
        case 0x1a628cu: goto label_1a628c;
        case 0x1a6290u: goto label_1a6290;
        case 0x1a6294u: goto label_1a6294;
        case 0x1a6298u: goto label_1a6298;
        case 0x1a629cu: goto label_1a629c;
        default: break;
    }

    ctx->pc = 0x1a6140u;

label_1a6140:
    // 0x1a6140: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1a6140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1a6144:
    // 0x1a6144: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x1a6144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_1a6148:
    // 0x1a6148: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a6148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1a614c:
    // 0x1a614c: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x1a614cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1a6150:
    // 0x1a6150: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a6150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1a6154:
    // 0x1a6154: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a6154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1a6158:
    // 0x1a6158: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1a6158u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_1a615c:
    // 0x1a615c: 0x8c910010  lw          $s1, 0x10($a0)
    ctx->pc = 0x1a615cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1a6160:
    // 0x1a6160: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_1a6164:
    if (ctx->pc == 0x1A6164u) {
        ctx->pc = 0x1A6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6160u;
        // 0x1a6164: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6168u;
        goto label_1a6168;
    }
    ctx->pc = 0x1A6160u;
    {
        const bool branch_taken_0x1a6160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6160u;
        // 0x1a6164: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6160) {
            ctx->pc = 0x1A6184u;
            goto label_1a6184;
        }
    }
    ctx->pc = 0x1A6168u;
label_1a6168:
    // 0x1a6168: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1a6168u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_1a616c:
    // 0x1a616c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a616cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1a6170:
    // 0x1a6170: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a6170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1a6174:
    // 0x1a6174: 0x0  nop
    ctx->pc = 0x1a6174u;
    // NOP
label_1a6178:
    // 0x1a6178: 0x0  nop
    ctx->pc = 0x1a6178u;
    // NOP
label_1a617c:
    // 0x1a617c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_1a6180:
    if (ctx->pc == 0x1A6180u) {
        ctx->pc = 0x1A6184u;
        goto label_1a6184;
    }
    ctx->pc = 0x1A617Cu;
    {
        const bool branch_taken_0x1a617c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a617c) {
            ctx->pc = 0x1A6168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6168;
        }
    }
    ctx->pc = 0x1A6184u;
label_1a6184:
    // 0x1a6184: 0xc067ae4  jal         func_19EB90
label_1a6188:
    if (ctx->pc == 0x1A6188u) {
        ctx->pc = 0x1A6188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6184u;
        // 0x1a6188: 0xc61401d4  lwc1        $f20, 0x1D4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A618Cu;
        goto label_1a618c;
    }
    ctx->pc = 0x1A6184u;
    SET_GPR_U32(ctx, 31, 0x1A618Cu);
    ctx->pc = 0x1A6188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A6184u;
    // 0x1a6188: 0xc61401d4  lwc1        $f20, 0x1D4($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EB90u, 0x1A6184u, 0x1A618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A618Cu;
label_1a618c:
    // 0x1a618c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x1a618cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a6190:
    // 0x1a6190: 0x4502003d  bc1fl       . + 4 + (0x3D << 2)
label_1a6194:
    if (ctx->pc == 0x1A6194u) {
        ctx->pc = 0x1A6194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6190u;
        // 0x1a6194: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6198u;
        goto label_1a6198;
    }
    ctx->pc = 0x1A6190u;
    {
        const bool branch_taken_0x1a6190 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a6190) {
            ctx->pc = 0x1A6194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6190u;
            // 0x1a6194: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6288u;
            goto label_1a6288;
        }
    }
    ctx->pc = 0x1A6198u;
label_1a6198:
    // 0x1a6198: 0x920201bb  lbu         $v0, 0x1BB($s0)
    ctx->pc = 0x1a6198u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 443)));
label_1a619c:
    // 0x1a619c: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
label_1a61a0:
    if (ctx->pc == 0x1A61A0u) {
        ctx->pc = 0x1A61A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A619Cu;
        // 0x1a61a0: 0x920401ba  lbu         $a0, 0x1BA($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 442)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A61A4u;
        goto label_1a61a4;
    }
    ctx->pc = 0x1A619Cu;
    {
        const bool branch_taken_0x1a619c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A61A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A619Cu;
        // 0x1a61a0: 0x920401ba  lbu         $a0, 0x1BA($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 442)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a619c) {
            ctx->pc = 0x1A6258u;
            goto label_1a6258;
        }
    }
    ctx->pc = 0x1A61A4u;
label_1a61a4:
    // 0x1a61a4: 0x82220004  lb          $v0, 0x4($s1)
    ctx->pc = 0x1a61a4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_1a61a8:
    // 0x1a61a8: 0x920301bc  lbu         $v1, 0x1BC($s0)
    ctx->pc = 0x1a61a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 444)));
label_1a61ac:
    // 0x1a61ac: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x1a61acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1a61b0:
    // 0x1a61b0: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
label_1a61b4:
    if (ctx->pc == 0x1A61B4u) {
        ctx->pc = 0x1A61B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A61B0u;
        // 0x1a61b4: 0x2467ffff  addiu       $a3, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A61B8u;
        goto label_1a61b8;
    }
    ctx->pc = 0x1A61B0u;
    {
        const bool branch_taken_0x1a61b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a61b0) {
            ctx->pc = 0x1A61B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A61B0u;
            // 0x1a61b4: 0x2467ffff  addiu       $a3, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A61BCu;
            goto label_1a61bc;
        }
    }
    ctx->pc = 0x1A61B8u;
label_1a61b8:
    // 0x1a61b8: 0x2447ffff  addiu       $a3, $v0, -0x1
    ctx->pc = 0x1a61b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1a61bc:
    // 0x1a61bc: 0x920201f4  lbu         $v0, 0x1F4($s0)
    ctx->pc = 0x1a61bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 500)));
label_1a61c0:
    // 0x1a61c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1a61c4:
    if (ctx->pc == 0x1A61C4u) {
        ctx->pc = 0x1A61C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A61C0u;
        // 0x1a61c4: 0x8e0601c0  lw          $a2, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A61C8u;
        goto label_1a61c8;
    }
    ctx->pc = 0x1A61C0u;
    {
        const bool branch_taken_0x1a61c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A61C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A61C0u;
        // 0x1a61c4: 0x8e0601c0  lw          $a2, 0x1C0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a61c0) {
            ctx->pc = 0x1A61D0u;
            goto label_1a61d0;
        }
    }
    ctx->pc = 0x1A61C8u;
label_1a61c8:
    // 0x1a61c8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x1a61c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_1a61cc:
    // 0x1a61cc: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1a61ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_1a61d0:
    // 0x1a61d0: 0x18e0001e  blez        $a3, . + 4 + (0x1E << 2)
label_1a61d4:
    if (ctx->pc == 0x1A61D4u) {
        ctx->pc = 0x1A61D8u;
        goto label_1a61d8;
    }
    ctx->pc = 0x1A61D0u;
    {
        const bool branch_taken_0x1a61d0 = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x1a61d0) {
            ctx->pc = 0x1A624Cu;
            goto label_1a624c;
        }
    }
    ctx->pc = 0x1A61D8u;
label_1a61d8:
    // 0x1a61d8: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1a61d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1a61dc:
    // 0x1a61dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a61dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a61e0:
    // 0x1a61e0: 0xc22821  addu        $a1, $a2, $v0
    ctx->pc = 0x1a61e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_1a61e4:
    // 0x1a61e4: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x1a61e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1a61e8:
    // 0x1a61e8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1a61e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a61ec:
    // 0x1a61ec: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_1a61f0:
    if (ctx->pc == 0x1A61F0u) {
        ctx->pc = 0x1A61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A61ECu;
        // 0x1a61f0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A61F4u;
        goto label_1a61f4;
    }
    ctx->pc = 0x1A61ECu;
    {
        const bool branch_taken_0x1a61ec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A61ECu;
        // 0x1a61f0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a61ec) {
            ctx->pc = 0x1A61F8u;
            goto label_1a61f8;
        }
    }
    ctx->pc = 0x1A61F4u;
label_1a61f4:
    // 0x1a61f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a61f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a61f8:
    // 0x1a61f8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1a61f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1a61fc:
    // 0x1a61fc: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_1a6200:
    if (ctx->pc == 0x1A6200u) {
        ctx->pc = 0x1A6200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A61FCu;
        // 0x1a6200: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6204u;
        goto label_1a6204;
    }
    ctx->pc = 0x1A61FCu;
    {
        const bool branch_taken_0x1a61fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a61fc) {
            ctx->pc = 0x1A6200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A61FCu;
            // 0x1a6200: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A6244u;
            goto label_1a6244;
        }
    }
    ctx->pc = 0x1A6204u;
label_1a6204:
    // 0x1a6204: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x1a6204u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1a6208:
    // 0x1a6208: 0x3c023d07  lui         $v0, 0x3D07
    ctx->pc = 0x1a6208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15623 << 16));
label_1a620c:
    // 0x1a620c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x1a620cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_1a6210:
    // 0x1a6210: 0x34422b02  ori         $v0, $v0, 0x2B02
    ctx->pc = 0x1a6210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11010);
label_1a6214:
    // 0x1a6214: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1a6214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1a6218:
    // 0x1a6218: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a6218u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1a621c:
    // 0x1a621c: 0x0  nop
    ctx->pc = 0x1a621cu;
    // NOP
label_1a6220:
    // 0x1a6220: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1a6220u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_1a6224:
    // 0x1a6224: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1a6224u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1a6228:
    // 0x1a6228: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
label_1a622c:
    if (ctx->pc == 0x1A622Cu) {
        ctx->pc = 0x1A622Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6228u;
        // 0x1a622c: 0xa20701ba  sb          $a3, 0x1BA($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 442), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6230u;
        goto label_1a6230;
    }
    ctx->pc = 0x1A6228u;
    {
        const bool branch_taken_0x1a6228 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a6228) {
            ctx->pc = 0x1A622Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A6228u;
            // 0x1a622c: 0xa20701ba  sb          $a3, 0x1BA($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 442), (uint8_t)GPR_U32(ctx, 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A624Cu;
            goto label_1a624c;
        }
    }
    ctx->pc = 0x1A6230u;
label_1a6230:
    // 0x1a6230: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x1a6230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_1a6234:
    // 0x1a6234: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
label_1a6238:
    if (ctx->pc == 0x1A6238u) {
        ctx->pc = 0x1A623Cu;
        goto label_1a623c;
    }
    ctx->pc = 0x1A6234u;
    {
        const bool branch_taken_0x1a6234 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1a6234) {
            ctx->pc = 0x1A624Cu;
            goto label_1a624c;
        }
    }
    ctx->pc = 0x1A623Cu;
label_1a623c:
    // 0x1a623c: 0x10000003  b           . + 4 + (0x3 << 2)
label_1a6240:
    if (ctx->pc == 0x1A6240u) {
        ctx->pc = 0x1A6240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A623Cu;
        // 0x1a6240: 0xa20701ba  sb          $a3, 0x1BA($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 442), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6244u;
        goto label_1a6244;
    }
    ctx->pc = 0x1A623Cu;
    {
        const bool branch_taken_0x1a623c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A623Cu;
        // 0x1a6240: 0xa20701ba  sb          $a3, 0x1BA($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 442), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a623c) {
            ctx->pc = 0x1A624Cu;
            goto label_1a624c;
        }
    }
    ctx->pc = 0x1A6244u;
label_1a6244:
    // 0x1a6244: 0x1ce0ffe7  bgtz        $a3, . + 4 + (-0x19 << 2)
label_1a6248:
    if (ctx->pc == 0x1A6248u) {
        ctx->pc = 0x1A6248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6244u;
        // 0x1a6248: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A624Cu;
        goto label_1a624c;
    }
    ctx->pc = 0x1A6244u;
    {
        const bool branch_taken_0x1a6244 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x1A6248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6244u;
        // 0x1a6248: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6244) {
            ctx->pc = 0x1A61E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a61e4;
        }
    }
    ctx->pc = 0x1A624Cu;
label_1a624c:
    // 0x1a624c: 0x14e00002  bnez        $a3, . + 4 + (0x2 << 2)
label_1a6250:
    if (ctx->pc == 0x1A6250u) {
        ctx->pc = 0x1A6254u;
        goto label_1a6254;
    }
    ctx->pc = 0x1A624Cu;
    {
        const bool branch_taken_0x1a624c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a624c) {
            ctx->pc = 0x1A6258u;
            goto label_1a6258;
        }
    }
    ctx->pc = 0x1A6254u;
label_1a6254:
    // 0x1a6254: 0xa20001ba  sb          $zero, 0x1BA($s0)
    ctx->pc = 0x1a6254u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 442), (uint8_t)GPR_U32(ctx, 0));
label_1a6258:
    // 0x1a6258: 0x920201ba  lbu         $v0, 0x1BA($s0)
    ctx->pc = 0x1a6258u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 442)));
label_1a625c:
    // 0x1a625c: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
label_1a6260:
    if (ctx->pc == 0x1A6260u) {
        ctx->pc = 0x1A6260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A625Cu;
        // 0x1a6260: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6264u;
        goto label_1a6264;
    }
    ctx->pc = 0x1A625Cu;
    {
        const bool branch_taken_0x1a625c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a625c) {
            ctx->pc = 0x1A6260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A625Cu;
            // 0x1a6260: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A626Cu;
            goto label_1a626c;
        }
    }
    ctx->pc = 0x1A6264u;
label_1a6264:
    // 0x1a6264: 0x10000008  b           . + 4 + (0x8 << 2)
label_1a6268:
    if (ctx->pc == 0x1A6268u) {
        ctx->pc = 0x1A6268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6264u;
        // 0x1a6268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A626Cu;
        goto label_1a626c;
    }
    ctx->pc = 0x1A6264u;
    {
        const bool branch_taken_0x1a6264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6264u;
        // 0x1a6268: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6264) {
            ctx->pc = 0x1A6288u;
            goto label_1a6288;
        }
    }
    ctx->pc = 0x1A626Cu;
label_1a626c:
    // 0x1a626c: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x1a626cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
label_1a6270:
    // 0x1a6270: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a6270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a6274:
    // 0x1a6274: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a6274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1a6278:
    // 0x1a6278: 0x40f809  jalr        $v0
label_1a627c:
    if (ctx->pc == 0x1A627Cu) {
        ctx->pc = 0x1A627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6278u;
        // 0x1a627c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A6280u;
        goto label_1a6280;
    }
    ctx->pc = 0x1A6278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A6280u);
        ctx->pc = 0x1A627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6278u;
        // 0x1a627c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6278u, 0x1A6280u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A6280u;
label_1a6280:
    // 0x1a6280: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_1a6284:
    if (ctx->pc == 0x1A6284u) {
        ctx->pc = 0x1A6288u;
        goto label_1a6288;
    }
    ctx->pc = 0x1A6280u;
    {
        const bool branch_taken_0x1a6280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6280) {
            ctx->pc = 0x1A6264u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6264;
        }
    }
    ctx->pc = 0x1A6288u;
label_1a6288:
    // 0x1a6288: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a6288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1a628c:
    // 0x1a628c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1a628cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1a6290:
    // 0x1a6290: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a6290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a6294:
    // 0x1a6294: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a6294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1a6298:
    // 0x1a6298: 0x3e00008  jr          $ra
label_1a629c:
    if (ctx->pc == 0x1A629Cu) {
        ctx->pc = 0x1A629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6298u;
        // 0x1a629c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A62A0u;
        goto label_fallthrough_0x1a6298;
    }
    ctx->pc = 0x1A6298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6298u;
        // 0x1a629c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a6298:
    ctx->pc = 0x1A62A0u;
}
