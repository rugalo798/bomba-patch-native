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

// Function: sub_0014E550
// Address: 0x14e550 - 0x14e830
void sub_0014E550_0x14e550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E550_0x14e550");
#endif

    switch (ctx->pc) {
        case 0x14e5a0u: goto label_14e5a0;
        case 0x14e5c0u: goto label_14e5c0;
        case 0x14e60cu: goto label_14e60c;
        case 0x14e614u: goto label_14e614;
        case 0x14e61cu: goto label_14e61c;
        case 0x14e678u: goto label_14e678;
        case 0x14e6a0u: goto label_14e6a0;
        case 0x14e6e4u: goto label_14e6e4;
        case 0x14e770u: goto label_14e770;
        case 0x14e7acu: goto label_14e7ac;
        case 0x14e7c0u: goto label_14e7c0;
        case 0x14e818u: goto label_14e818;
        default: break;
    }

    ctx->pc = 0x14e550u;

    // 0x14e550: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14e550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x14e554: 0x3c025080  lui         $v0, 0x5080
    ctx->pc = 0x14e554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20608 << 16));
    // 0x14e558: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14e558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14e55c: 0xe7ac003c  swc1        $f12, 0x3C($sp)
    ctx->pc = 0x14e55cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x14e560: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14e560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14e564: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14e564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14e568: 0x8fb0003c  lw          $s0, 0x3C($sp)
    ctx->pc = 0x14e568u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x14e56c: 0x10887c  dsll32      $s1, $s0, 1
    ctx->pc = 0x14e56cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) << (32 + 1));
    // 0x14e570: 0x11887e  dsrl32      $s1, $s1, 1
    ctx->pc = 0x14e570u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) >> (32 + 1));
    // 0x14e574: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x14e574u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14e578: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x14E578u;
    {
        const bool branch_taken_0x14e578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14e578) {
            ctx->pc = 0x14E57Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14E578u;
            // 0x14e57c: 0x3c013ee0  lui         $at, 0x3EE0 (Delay Slot)
            SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16096 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14E5C0u;
            goto label_14e5c0;
        }
    }
    ctx->pc = 0x14E580u;
    // 0x14e580: 0x1a000007  blez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x14E580u;
    {
        const bool branch_taken_0x14e580 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x14e580) {
            ctx->pc = 0x14E5A0u;
            goto label_14e5a0;
        }
    }
    ctx->pc = 0x14E588u;
    // 0x14e588: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x14e588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x14e58c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x14e58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x14e590: 0xc461930c  lwc1        $f1, -0x6CF4($v1)
    ctx->pc = 0x14e590u;
    { uint32_t bits = FAST_READ32(0x3A930Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14e594: 0xc440931c  lwc1        $f0, -0x6CE4($v0)
    ctx->pc = 0x14e594u;
    { uint32_t bits = FAST_READ32(0x3A931Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14e598: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14E598u;
    {
        const bool branch_taken_0x14e598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E598u;
        // 0x14e59c: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e598) {
            ctx->pc = 0x14E5B8u;
            goto label_14e5b8;
        }
    }
    ctx->pc = 0x14E5A0u;
label_14e5a0:
    // 0x14e5a0: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x14e5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x14e5a4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x14e5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x14e5a8: 0xc461930c  lwc1        $f1, -0x6CF4($v1)
    ctx->pc = 0x14e5a8u;
    { uint32_t bits = FAST_READ32(0x3A930Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14e5ac: 0xc440931c  lwc1        $f0, -0x6CE4($v0)
    ctx->pc = 0x14e5acu;
    { uint32_t bits = FAST_READ32(0x3A931Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14e5b0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x14e5b0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x14e5b4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x14e5b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_14e5b8:
    // 0x14e5b8: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x14E5B8u;
    {
        const bool branch_taken_0x14e5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E5B8u;
        // 0x14e5bc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e5b8) {
            ctx->pc = 0x14E7B0u;
            goto label_14e7b0;
        }
    }
    ctx->pc = 0x14E5C0u;
label_14e5c0:
    // 0x14e5c0: 0x221082a  slt         $at, $s1, $at
    ctx->pc = 0x14e5c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x14e5c4: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x14E5C4u;
    {
        const bool branch_taken_0x14e5c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e5c4) {
            ctx->pc = 0x14E614u;
            goto label_14e614;
        }
    }
    ctx->pc = 0x14E5CCu;
    // 0x14e5cc: 0x3c013100  lui         $at, 0x3100
    ctx->pc = 0x14e5ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12544 << 16));
    // 0x14e5d0: 0x221082a  slt         $at, $s1, $at
    ctx->pc = 0x14e5d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x14e5d4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x14E5D4u;
    {
        const bool branch_taken_0x14e5d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e5d4) {
            ctx->pc = 0x14E60Cu;
            goto label_14e60c;
        }
    }
    ctx->pc = 0x14E5DCu;
    // 0x14e5dc: 0x3c037149  lui         $v1, 0x7149
    ctx->pc = 0x14e5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29001 << 16));
    // 0x14e5e0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14e5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14e5e4: 0x3463f2ca  ori         $v1, $v1, 0xF2CA
    ctx->pc = 0x14e5e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)62154);
    // 0x14e5e8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x14e5e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14e5ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x14e5ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14e5f0: 0x0  nop
    ctx->pc = 0x14e5f0u;
    // NOP
    // 0x14e5f4: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x14e5f4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x14e5f8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x14e5f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x14e5fc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x14E5FCu;
    {
        const bool branch_taken_0x14e5fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x14e5fc) {
            ctx->pc = 0x14E60Cu;
            goto label_14e60c;
        }
    }
    ctx->pc = 0x14E604u;
    // 0x14e604: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x14E604u;
    {
        const bool branch_taken_0x14e604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E604u;
        // 0x14e608: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e604) {
            ctx->pc = 0x14E7ACu;
            goto label_14e7ac;
        }
    }
    ctx->pc = 0x14E60Cu;
label_14e60c:
    // 0x14e60c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x14E60Cu;
    {
        const bool branch_taken_0x14e60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E60Cu;
        // 0x14e610: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e60c) {
            ctx->pc = 0x14E6F4u;
            goto label_14e6f4;
        }
    }
    ctx->pc = 0x14E614u;
label_14e614:
    // 0x14e614: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x14E614u;
    SET_GPR_U32(ctx, 31, 0x14E61Cu);
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x14E614u, 0x14E61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E61Cu;
label_14e61c:
    // 0x14e61c: 0x3c013f98  lui         $at, 0x3F98
    ctx->pc = 0x14e61cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16280 << 16));
    // 0x14e620: 0x221082a  slt         $at, $s1, $at
    ctx->pc = 0x14e620u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x14e624: 0x5020001e  beql        $at, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x14E624u;
    {
        const bool branch_taken_0x14e624 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e624) {
            ctx->pc = 0x14E628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14E624u;
            // 0x14e628: 0x3c01401c  lui         $at, 0x401C (Delay Slot)
            SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16412 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14E6A0u;
            goto label_14e6a0;
        }
    }
    ctx->pc = 0x14E62Cu;
    // 0x14e62c: 0x3c013f30  lui         $at, 0x3F30
    ctx->pc = 0x14e62cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16176 << 16));
    // 0x14e630: 0x221082a  slt         $at, $s1, $at
    ctx->pc = 0x14e630u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x14e634: 0x50200010  beql        $at, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x14E634u;
    {
        const bool branch_taken_0x14e634 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e634) {
            ctx->pc = 0x14E638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14E634u;
            // 0x14e638: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14E678u;
            goto label_14e678;
        }
    }
    ctx->pc = 0x14E63Cu;
    // 0x14e63c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x14e63cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x14e640: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14e640u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e644: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x14e644u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x14e648: 0x0  nop
    ctx->pc = 0x14e648u;
    // NOP
    // 0x14e64c: 0x46001882  mul.s       $f2, $f3, $f0
    ctx->pc = 0x14e64cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x14e650: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14e650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14e654: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x14e654u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14e658: 0x0  nop
    ctx->pc = 0x14e658u;
    // NOP
    // 0x14e65c: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x14e65cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x14e660: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x14e660u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x14e664: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x14e664u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x14e668: 0x0  nop
    ctx->pc = 0x14e668u;
    // NOP
    // 0x14e66c: 0x0  nop
    ctx->pc = 0x14e66cu;
    // NOP
    // 0x14e670: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x14E670u;
    {
        const bool branch_taken_0x14e670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e670) {
            ctx->pc = 0x14E6F4u;
            goto label_14e6f4;
        }
    }
    ctx->pc = 0x14E678u;
label_14e678:
    // 0x14e678: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14e678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14e67c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x14e67cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x14e680: 0x0  nop
    ctx->pc = 0x14e680u;
    // NOP
    // 0x14e684: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x14e684u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x14e688: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x14e688u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x14e68c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x14e68cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x14e690: 0x0  nop
    ctx->pc = 0x14e690u;
    // NOP
    // 0x14e694: 0x0  nop
    ctx->pc = 0x14e694u;
    // NOP
    // 0x14e698: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x14E698u;
    {
        const bool branch_taken_0x14e698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e698) {
            ctx->pc = 0x14E6F4u;
            goto label_14e6f4;
        }
    }
    ctx->pc = 0x14E6A0u;
label_14e6a0:
    // 0x14e6a0: 0x221082a  slt         $at, $s1, $at
    ctx->pc = 0x14e6a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x14e6a4: 0x5020000f  beql        $at, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x14E6A4u;
    {
        const bool branch_taken_0x14e6a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e6a4) {
            ctx->pc = 0x14E6A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14E6A4u;
            // 0x14e6a8: 0x3c02bf80  lui         $v0, 0xBF80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14E6E4u;
            goto label_14e6e4;
        }
    }
    ctx->pc = 0x14E6ACu;
    // 0x14e6ac: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x14e6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x14e6b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14e6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14e6b4: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x14e6b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x14e6b8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x14e6b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14e6bc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x14e6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x14e6c0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x14e6c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x14e6c4: 0x460400c1  sub.s       $f3, $f0, $f4
    ctx->pc = 0x14e6c4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x14e6c8: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x14e6c8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x14e6cc: 0x4600201c  madd.s      $f0, $f4, $f0
    ctx->pc = 0x14e6ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x14e6d0: 0x46001b03  div.s       $f12, $f3, $f0
    ctx->pc = 0x14e6d0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x14e6d4: 0x0  nop
    ctx->pc = 0x14e6d4u;
    // NOP
    // 0x14e6d8: 0x0  nop
    ctx->pc = 0x14e6d8u;
    // NOP
    // 0x14e6dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14E6DCu;
    {
        const bool branch_taken_0x14e6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e6dc) {
            ctx->pc = 0x14E6F4u;
            goto label_14e6f4;
        }
    }
    ctx->pc = 0x14E6E4u;
label_14e6e4:
    // 0x14e6e4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x14e6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14e6e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x14e6e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x14e6ec: 0x0  nop
    ctx->pc = 0x14e6ecu;
    // NOP
    // 0x14e6f0: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x14e6f0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
label_14e6f4:
    // 0x14e6f4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x14e6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x14e6f8: 0x24429340  addiu       $v0, $v0, -0x6CC0
    ctx->pc = 0x14e6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939456));
    // 0x14e6fc: 0x44086000  mfc1        $t0, $f12
    ctx->pc = 0x14e6fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x14e700: 0x0  nop
    ctx->pc = 0x14e700u;
    // NOP
    // 0x14e704: 0x48a83000  qmtc2.ni    $t0, $vf6
    ctx->pc = 0x14e704u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x14e708: 0x4b0632aa  vmul.x      $vf10, $vf6, $vf6
    ctx->pc = 0x14e708u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[10] = PS2_VBLEND(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
    // 0x14e70c: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x14e70cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14e710: 0xd8480010  lqc2        $vf8, 0x10($v0)
    ctx->pc = 0x14e710u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x14e714: 0xd8490020  lqc2        $vf9, 0x20($v0)
    ctx->pc = 0x14e714u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x14e718: 0x4b0a52ea  vmul.x      $vf11, $vf10, $vf10
    ctx->pc = 0x14e718u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[10], ctx->vu0_vf[10]); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[11] = PS2_VBLEND(ctx->vu0_vf[11], res, _mm_castsi128_ps(mask)); }
    // 0x14e71c: 0x4be029bf  vmulaw.xyzw $ACC, $vf5, $vf0w
    ctx->pc = 0x14e71cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x14e720: 0x4bea41c8  vmaddx.xyzw $vf7, $vf8, $vf10x
    ctx->pc = 0x14e720u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[10], ctx->vu0_vf[10], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x14e724: 0x4b06512a  vmul.x      $vf4, $vf10, $vf6
    ctx->pc = 0x14e724u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[10], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x14e728: 0x4b0b5b2a  vmul.x      $vf12, $vf11, $vf11
    ctx->pc = 0x14e728u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[11], ctx->vu0_vf[11]); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[12] = PS2_VBLEND(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
    // 0x14e72c: 0x4b0049bf  vmulaw.x    $ACC, $vf9, $vf0w
    ctx->pc = 0x14e72cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[9], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x14e730: 0x4b0950bd  vmadday.x   $ACC, $vf10, $vf9y
    ctx->pc = 0x14e730u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[10], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x14e734: 0x4b095a4a  vmaddz.x    $vf9, $vf11, $vf9z
    ctx->pc = 0x14e734u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[11], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[9] = _mm_blendv_ps(ctx->vu0_vf[9], res, _mm_castsi128_ps(mask)); }
    // 0x14e738: 0x4b453b3d  vmr32.xz    $vf5, $vf7
    ctx->pc = 0x14e738u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(0, -1, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x14e73c: 0x4b046198  vmulx.x     $vf6, $vf12, $vf4x
    ctx->pc = 0x14e73cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[12], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x14e740: 0x4b4039bf  vmulaw.xz   $ACC, $vf7, $vf0w
    ctx->pc = 0x14e740u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, 0, -1))); }
    // 0x14e744: 0x4b4b29c8  vmaddx.xz   $vf7, $vf5, $vf11x
    ctx->pc = 0x14e744u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[11], ctx->vu0_vf[11], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, 0, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x14e748: 0x4b0c3218  vmulx.x     $vf8, $vf6, $vf12x
    ctx->pc = 0x14e748u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x14e74c: 0x4b0439bc  vmulax.x    $ACC, $vf7, $vf4x
    ctx->pc = 0x14e74cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x14e750: 0x4b0730be  vmaddaz.x   $ACC, $vf6, $vf7z
    ctx->pc = 0x14e750u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x14e754: 0x4b094108  vmaddx.x    $vf4, $vf8, $vf9x
    ctx->pc = 0x14e754u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[9], ctx->vu0_vf[9], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x14e758: 0x48282000  qmfc2.ni    $t0, $vf4
    ctx->pc = 0x14e758u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x14e75c: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x14e75cu;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x14e760: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E760u;
    {
        const bool branch_taken_0x14e760 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x14e760) {
            ctx->pc = 0x14E770u;
            goto label_14e770;
        }
    }
    ctx->pc = 0x14E768u;
    // 0x14e768: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x14E768u;
    {
        const bool branch_taken_0x14e768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E768u;
        // 0x14e76c: 0x46026001  sub.s       $f0, $f12, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e768) {
            ctx->pc = 0x14E7ACu;
            goto label_14e7ac;
        }
    }
    ctx->pc = 0x14E770u;
label_14e770:
    // 0x14e770: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x14e770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x14e774: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x14e774u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x14e778: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x14e778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x14e77c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14e77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14e780: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x14e780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x14e784: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x14e784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x14e788: 0x24429300  addiu       $v0, $v0, -0x6D00
    ctx->pc = 0x14e788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939392));
    // 0x14e78c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x14e78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14e790: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x14e790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x14e794: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x14e794u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x14e798: 0x460c0841  sub.s       $f1, $f1, $f12
    ctx->pc = 0x14e798u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x14e79c: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E79Cu;
    {
        const bool branch_taken_0x14e79c = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x14E7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E79Cu;
        // 0x14e7a0: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e79c) {
            ctx->pc = 0x14E7ACu;
            goto label_14e7ac;
        }
    }
    ctx->pc = 0x14E7A4u;
    // 0x14e7a4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x14E7A4u;
    {
        const bool branch_taken_0x14e7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E7A4u;
        // 0x14e7a8: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e7a4) {
            ctx->pc = 0x14E7ACu;
            goto label_14e7ac;
        }
    }
    ctx->pc = 0x14E7ACu;
label_14e7ac:
    // 0x14e7ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14e7acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_14e7b0:
    // 0x14e7b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14e7b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14e7b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14e7b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14e7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x14E7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E7B8u;
        // 0x14e7bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E7C0u;
label_14e7c0:
    // 0x14e7c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14e7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14e7c4: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x14E7C4u;
    {
        const bool branch_taken_0x14e7c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E7C4u;
        // 0x14e7c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e7c4) {
            ctx->pc = 0x14E818u;
            goto label_14e818;
        }
    }
    ctx->pc = 0x14E7CCu;
    // 0x14e7cc: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x14E7CCu;
    {
        const bool branch_taken_0x14e7cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e7cc) {
            ctx->pc = 0x14E818u;
            goto label_14e818;
        }
    }
    ctx->pc = 0x14E7D4u;
    // 0x14e7d4: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x14e7d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14e7d8: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x14e7d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x14e7dc: 0xa7a2001c  sh          $v0, 0x1C($sp)
    ctx->pc = 0x14e7dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x14e7e0: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x14e7e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x14e7e4: 0xa7a2001e  sh          $v0, 0x1E($sp)
    ctx->pc = 0x14e7e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x14e7e8: 0x84a30000  lh          $v1, 0x0($a1)
    ctx->pc = 0x14e7e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14e7ec: 0x84a20004  lh          $v0, 0x4($a1)
    ctx->pc = 0x14e7ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x14e7f0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14e7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14e7f4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14e7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14e7f8: 0xa7a20018  sh          $v0, 0x18($sp)
    ctx->pc = 0x14e7f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x14e7fc: 0x84a30002  lh          $v1, 0x2($a1)
    ctx->pc = 0x14e7fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x14e800: 0x84a20006  lh          $v0, 0x6($a1)
    ctx->pc = 0x14e800u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x14e804: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x14e804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14e808: 0x27a5001c  addiu       $a1, $sp, 0x1C
    ctx->pc = 0x14e808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x14e80c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14e80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14e810: 0xc053a0c  jal         func_14E830
    ctx->pc = 0x14E810u;
    SET_GPR_U32(ctx, 31, 0x14E818u);
    ctx->pc = 0x14E814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E810u;
    // 0x14e814: 0xa7a2001a  sh          $v0, 0x1A($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E830u, 0x14E810u, 0x14E818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E818u;
label_14e818:
    // 0x14e818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14e818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14e81c: 0x3e00008  jr          $ra
    ctx->pc = 0x14E81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E81Cu;
        // 0x14e820: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E824u;
    // 0x14e824: 0x0  nop
    ctx->pc = 0x14e824u;
    // NOP
    // 0x14e828: 0x0  nop
    ctx->pc = 0x14e828u;
    // NOP
    // 0x14e82c: 0x0  nop
    ctx->pc = 0x14e82cu;
    // NOP
    ctx->pc = 0x14e830u;
}
