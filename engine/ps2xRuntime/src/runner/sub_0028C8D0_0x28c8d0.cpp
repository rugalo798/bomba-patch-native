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

// Function: sub_0028C8D0
// Address: 0x28c8d0 - 0x28eac0
void sub_0028C8D0_0x28c8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028C8D0_0x28c8d0");
#endif

    switch (ctx->pc) {
        case 0x28c8fcu: goto label_28c8fc;
        case 0x28c908u: goto label_28c908;
        case 0x28c910u: goto label_28c910;
        case 0x28c9f0u: goto label_28c9f0;
        case 0x28ca20u: goto label_28ca20;
        case 0x28ca28u: goto label_28ca28;
        case 0x28ca30u: goto label_28ca30;
        case 0x28ca38u: goto label_28ca38;
        case 0x28ca40u: goto label_28ca40;
        case 0x28ca48u: goto label_28ca48;
        case 0x28ca50u: goto label_28ca50;
        case 0x28ca58u: goto label_28ca58;
        case 0x28ca60u: goto label_28ca60;
        case 0x28ca68u: goto label_28ca68;
        case 0x28ca80u: goto label_28ca80;
        case 0x28cb3cu: goto label_28cb3c;
        case 0x28cb60u: goto label_28cb60;
        case 0x28cd90u: goto label_28cd90;
        case 0x28cf08u: goto label_28cf08;
        case 0x28cf2cu: goto label_28cf2c;
        case 0x28d15cu: goto label_28d15c;
        case 0x28d2d4u: goto label_28d2d4;
        case 0x28d2f8u: goto label_28d2f8;
        case 0x28d528u: goto label_28d528;
        case 0x28d6a0u: goto label_28d6a0;
        case 0x28d6c4u: goto label_28d6c4;
        case 0x28d8f4u: goto label_28d8f4;
        case 0x28da6cu: goto label_28da6c;
        case 0x28da90u: goto label_28da90;
        case 0x28dcc0u: goto label_28dcc0;
        case 0x28de38u: goto label_28de38;
        case 0x28de5cu: goto label_28de5c;
        case 0x28e08cu: goto label_28e08c;
        case 0x28e204u: goto label_28e204;
        case 0x28e21cu: goto label_28e21c;
        case 0x28e2d8u: goto label_28e2d8;
        case 0x28e2f0u: goto label_28e2f0;
        case 0x28e3acu: goto label_28e3ac;
        case 0x28e3c4u: goto label_28e3c4;
        case 0x28e480u: goto label_28e480;
        case 0x28e498u: goto label_28e498;
        case 0x28e554u: goto label_28e554;
        case 0x28e56cu: goto label_28e56c;
        case 0x28e628u: goto label_28e628;
        case 0x28e640u: goto label_28e640;
        case 0x28e6fcu: goto label_28e6fc;
        case 0x28e720u: goto label_28e720;
        case 0x28e7dcu: goto label_28e7dc;
        case 0x28e898u: goto label_28e898;
        case 0x28e8a0u: goto label_28e8a0;
        case 0x28e8f8u: goto label_28e8f8;
        case 0x28e940u: goto label_28e940;
        case 0x28e998u: goto label_28e998;
        case 0x28e9c4u: goto label_28e9c4;
        case 0x28e9f0u: goto label_28e9f0;
        case 0x28e9f8u: goto label_28e9f8;
        case 0x28ea00u: goto label_28ea00;
        case 0x28ea24u: goto label_28ea24;
        case 0x28ea60u: goto label_28ea60;
        default: break;
    }

    ctx->pc = 0x28c8d0u;

    // 0x28c8d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x28c8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x28c8d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x28c8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x28c8d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28c8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x28c8dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28c8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28c8e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x28c8e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c8e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28c8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x28c8e8: 0xc4800034  lwc1        $f0, 0x34($a0)
    ctx->pc = 0x28c8e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28c8ec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28c8ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28c8f0: 0x44110000  mfc1        $s1, $f0
    ctx->pc = 0x28c8f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x28c8f4: 0xc08001c  jal         func_200070
    ctx->pc = 0x28C8F4u;
    SET_GPR_U32(ctx, 31, 0x28C8FCu);
    ctx->pc = 0x28C8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C8F4u;
    // 0x28c8f8: 0x94840010  lhu         $a0, 0x10($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200070u, 0x28C8F4u, 0x28C8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C8FCu;
label_28c8fc:
    // 0x28c8fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x28c8fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28c900: 0xc0684a8  jal         func_1A12A0
    ctx->pc = 0x28C900u;
    SET_GPR_U32(ctx, 31, 0x28C908u);
    ctx->pc = 0x28C904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C900u;
    // 0x28c904: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12A0u, 0x28C900u, 0x28C908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C908u;
label_28c908:
    // 0x28c908: 0xc07ffd4  jal         func_1FFF50
    ctx->pc = 0x28C908u;
    SET_GPR_U32(ctx, 31, 0x28C910u);
    ctx->pc = 0x28C90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C908u;
    // 0x28c90c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFF50u, 0x28C908u, 0x28C910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C910u;
label_28c910:
    // 0x28c910: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x28c910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x28c914: 0x10600852  beqz        $v1, . + 4 + (0x852 << 2)
    ctx->pc = 0x28C914u;
    {
        const bool branch_taken_0x28c914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c914) {
            ctx->pc = 0x28EA60u;
            goto label_28ea60;
        }
    }
    ctx->pc = 0x28C91Cu;
    // 0x28c91c: 0x92430004  lbu         $v1, 0x4($s2)
    ctx->pc = 0x28c91cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x28c920: 0x1060084f  beqz        $v1, . + 4 + (0x84F << 2)
    ctx->pc = 0x28C920u;
    {
        const bool branch_taken_0x28c920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c920) {
            ctx->pc = 0x28EA60u;
            goto label_28ea60;
        }
    }
    ctx->pc = 0x28C928u;
    // 0x28c928: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28c928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28c92c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x28c92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x28c930: 0xc6400034  lwc1        $f0, 0x34($s2)
    ctx->pc = 0x28c930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28c934: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28c934u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28c938: 0x10430770  beq         $v0, $v1, . + 4 + (0x770 << 2)
    ctx->pc = 0x28C938u;
    {
        const bool branch_taken_0x28c938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x28C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C938u;
        // 0x28c93c: 0xe6400034  swc1        $f0, 0x34($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c938) {
            ctx->pc = 0x28E6FCu;
            goto label_28e6fc;
        }
    }
    ctx->pc = 0x28C940u;
    // 0x28c940: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x28c940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x28c944: 0x10430738  beq         $v0, $v1, . + 4 + (0x738 << 2)
    ctx->pc = 0x28C944u;
    {
        const bool branch_taken_0x28c944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x28c944) {
            ctx->pc = 0x28E628u;
            goto label_28e628;
        }
    }
    ctx->pc = 0x28C94Cu;
    // 0x28c94c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x28c94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x28c950: 0x10430700  beq         $v0, $v1, . + 4 + (0x700 << 2)
    ctx->pc = 0x28C950u;
    {
        const bool branch_taken_0x28c950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x28c950) {
            ctx->pc = 0x28E554u;
            goto label_28e554;
        }
    }
    ctx->pc = 0x28C958u;
    // 0x28c958: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x28c958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x28c95c: 0x104306c8  beq         $v0, $v1, . + 4 + (0x6C8 << 2)
    ctx->pc = 0x28C95Cu;
    {
        const bool branch_taken_0x28c95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x28c95c) {
            ctx->pc = 0x28E480u;
            goto label_28e480;
        }
    }
    ctx->pc = 0x28C964u;
    // 0x28c964: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x28c964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x28c968: 0x10430690  beq         $v0, $v1, . + 4 + (0x690 << 2)
    ctx->pc = 0x28C968u;
    {
        const bool branch_taken_0x28c968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x28c968) {
            ctx->pc = 0x28E3ACu;
            goto label_28e3ac;
        }
    }
    ctx->pc = 0x28C970u;
    // 0x28c970: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x28c970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x28c974: 0x10430658  beq         $v0, $v1, . + 4 + (0x658 << 2)
    ctx->pc = 0x28C974u;
    {
        const bool branch_taken_0x28c974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x28c974) {
            ctx->pc = 0x28E2D8u;
            goto label_28e2d8;
        }
    }
    ctx->pc = 0x28C97Cu;
    // 0x28c97c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x28c97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x28c980: 0x10430620  beq         $v0, $v1, . + 4 + (0x620 << 2)
    ctx->pc = 0x28C980u;
    {
        const bool branch_taken_0x28c980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x28c980) {
            ctx->pc = 0x28E204u;
            goto label_28e204;
        }
    }
    ctx->pc = 0x28C988u;
    // 0x28c988: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x28c988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x28c98c: 0x1043052a  beq         $v0, $v1, . + 4 + (0x52A << 2)
    ctx->pc = 0x28C98Cu;
    {
        const bool branch_taken_0x28c98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x28c98c) {
            ctx->pc = 0x28DE38u;
            goto label_28de38;
        }
    }
    ctx->pc = 0x28C994u;
    // 0x28c994: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x28c994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28c998: 0x10430434  beq         $v0, $v1, . + 4 + (0x434 << 2)
    ctx->pc = 0x28C998u;
    {
        const bool branch_taken_0x28c998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x28c998) {
            ctx->pc = 0x28DA6Cu;
            goto label_28da6c;
        }
    }
    ctx->pc = 0x28C9A0u;
    // 0x28c9a0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x28c9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x28c9a4: 0x1043033e  beq         $v0, $v1, . + 4 + (0x33E << 2)
    ctx->pc = 0x28C9A4u;
    {
        const bool branch_taken_0x28c9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x28c9a4) {
            ctx->pc = 0x28D6A0u;
            goto label_28d6a0;
        }
    }
    ctx->pc = 0x28C9ACu;
    // 0x28c9ac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x28c9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x28c9b0: 0x10430248  beq         $v0, $v1, . + 4 + (0x248 << 2)
    ctx->pc = 0x28C9B0u;
    {
        const bool branch_taken_0x28c9b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x28c9b0) {
            ctx->pc = 0x28D2D4u;
            goto label_28d2d4;
        }
    }
    ctx->pc = 0x28C9B8u;
    // 0x28c9b8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x28c9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28c9bc: 0x10430152  beq         $v0, $v1, . + 4 + (0x152 << 2)
    ctx->pc = 0x28C9BCu;
    {
        const bool branch_taken_0x28c9bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x28c9bc) {
            ctx->pc = 0x28CF08u;
            goto label_28cf08;
        }
    }
    ctx->pc = 0x28C9C4u;
    // 0x28c9c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28c9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28c9c8: 0x1043005c  beq         $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x28C9C8u;
    {
        const bool branch_taken_0x28c9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x28c9c8) {
            ctx->pc = 0x28CB3Cu;
            goto label_28cb3c;
        }
    }
    ctx->pc = 0x28C9D0u;
    // 0x28c9d0: 0x240400ad  addiu       $a0, $zero, 0xAD
    ctx->pc = 0x28c9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
    // 0x28c9d4: 0x10440024  beq         $v0, $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x28C9D4u;
    {
        const bool branch_taken_0x28c9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x28c9d4) {
            ctx->pc = 0x28CA68u;
            goto label_28ca68;
        }
    }
    ctx->pc = 0x28C9DCu;
    // 0x28c9dc: 0x2403005d  addiu       $v1, $zero, 0x5D
    ctx->pc = 0x28c9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x28c9e0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28C9E0u;
    {
        const bool branch_taken_0x28c9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x28c9e0) {
            ctx->pc = 0x28C9F0u;
            goto label_28c9f0;
        }
    }
    ctx->pc = 0x28C9E8u;
    // 0x28c9e8: 0x100007ab  b           . + 4 + (0x7AB << 2)
    ctx->pc = 0x28C9E8u;
    {
        const bool branch_taken_0x28c9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c9e8) {
            ctx->pc = 0x28E898u;
            goto label_28e898;
        }
    }
    ctx->pc = 0x28C9F0u;
label_28c9f0:
    // 0x28c9f0: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x28c9f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28c9f4: 0x2463fa64  addiu       $v1, $v1, -0x59C
    ctx->pc = 0x28c9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965860));
    // 0x28c9f8: 0x2c610008  sltiu       $at, $v1, 0x8
    ctx->pc = 0x28c9f8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x28c9fc: 0x10200818  beqz        $at, . + 4 + (0x818 << 2)
    ctx->pc = 0x28C9FCu;
    {
        const bool branch_taken_0x28c9fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28c9fc) {
            ctx->pc = 0x28EA60u;
            goto label_28ea60;
        }
    }
    ctx->pc = 0x28CA04u;
    // 0x28ca04: 0x3c04003c  lui         $a0, 0x3C
    ctx->pc = 0x28ca04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)60 << 16));
    // 0x28ca08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x28ca08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x28ca0c: 0x2484ae10  addiu       $a0, $a0, -0x51F0
    ctx->pc = 0x28ca0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946320));
    // 0x28ca10: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x28ca10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28ca14: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x28ca14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28ca18: 0x600008  jr          $v1
    ctx->pc = 0x28CA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28CA20u: goto label_28ca20;
            case 0x28CA28u: goto label_28ca28;
            case 0x28CA30u: goto label_28ca30;
            case 0x28CA38u: goto label_28ca38;
            case 0x28CA40u: goto label_28ca40;
            case 0x28CA48u: goto label_28ca48;
            case 0x28CA50u: goto label_28ca50;
            case 0x28CA58u: goto label_28ca58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28CA18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x28CA20u;
label_28ca20:
    // 0x28ca20: 0x1000079f  b           . + 4 + (0x79F << 2)
    ctx->pc = 0x28CA20u;
    {
        const bool branch_taken_0x28ca20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CA20u;
        // 0x28ca24: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ca20) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28CA28u;
label_28ca28:
    // 0x28ca28: 0x1000079d  b           . + 4 + (0x79D << 2)
    ctx->pc = 0x28CA28u;
    {
        const bool branch_taken_0x28ca28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CA28u;
        // 0x28ca2c: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ca28) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28CA30u;
label_28ca30:
    // 0x28ca30: 0x1000079b  b           . + 4 + (0x79B << 2)
    ctx->pc = 0x28CA30u;
    {
        const bool branch_taken_0x28ca30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CA30u;
        // 0x28ca34: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ca30) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28CA38u;
label_28ca38:
    // 0x28ca38: 0x10000799  b           . + 4 + (0x799 << 2)
    ctx->pc = 0x28CA38u;
    {
        const bool branch_taken_0x28ca38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CA38u;
        // 0x28ca3c: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ca38) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28CA40u;
label_28ca40:
    // 0x28ca40: 0x10000797  b           . + 4 + (0x797 << 2)
    ctx->pc = 0x28CA40u;
    {
        const bool branch_taken_0x28ca40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CA40u;
        // 0x28ca44: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ca40) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28CA48u;
label_28ca48:
    // 0x28ca48: 0x10000795  b           . + 4 + (0x795 << 2)
    ctx->pc = 0x28CA48u;
    {
        const bool branch_taken_0x28ca48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CA48u;
        // 0x28ca4c: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ca48) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28CA50u;
label_28ca50:
    // 0x28ca50: 0x10000793  b           . + 4 + (0x793 << 2)
    ctx->pc = 0x28CA50u;
    {
        const bool branch_taken_0x28ca50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CA50u;
        // 0x28ca54: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ca50) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28CA58u;
label_28ca58:
    // 0x28ca58: 0x10000791  b           . + 4 + (0x791 << 2)
    ctx->pc = 0x28CA58u;
    {
        const bool branch_taken_0x28ca58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CA58u;
        // 0x28ca5c: 0xae40000c  sw          $zero, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ca58) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28CA60u;
label_28ca60:
    // 0x28ca60: 0x10000800  b           . + 4 + (0x800 << 2)
    ctx->pc = 0x28CA60u;
    {
        const bool branch_taken_0x28ca60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CA60u;
        // 0x28ca64: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ca60) {
            ctx->pc = 0x28EA64u;
            goto label_28ea64;
        }
    }
    ctx->pc = 0x28CA68u;
label_28ca68:
    // 0x28ca68: 0x96440010  lhu         $a0, 0x10($s2)
    ctx->pc = 0x28ca68u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28ca6c: 0x2402059a  addiu       $v0, $zero, 0x59A
    ctx->pc = 0x28ca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1434));
    // 0x28ca70: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28CA70u;
    {
        const bool branch_taken_0x28ca70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x28ca70) {
            ctx->pc = 0x28CA80u;
            goto label_28ca80;
        }
    }
    ctx->pc = 0x28CA78u;
    // 0x28ca78: 0x1000078a  b           . + 4 + (0x78A << 2)
    ctx->pc = 0x28CA78u;
    {
        const bool branch_taken_0x28ca78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CA78u;
        // 0x28ca7c: 0x111043  sra         $v0, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ca78) {
            ctx->pc = 0x28E8A4u;
            goto label_28e8a4;
        }
    }
    ctx->pc = 0x28CA80u;
label_28ca80:
    // 0x28ca80: 0x24020700  addiu       $v0, $zero, 0x700
    ctx->pc = 0x28ca80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x28ca84: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28ca84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28ca88: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28ca88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28ca8c: 0x3c0241d0  lui         $v0, 0x41D0
    ctx->pc = 0x28ca8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16848 << 16));
    // 0x28ca90: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28ca90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28ca94: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28ca94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28ca98: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28ca98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28ca9c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28ca9cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28caa0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28caa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28caa4: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28caa4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28caa8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28caa8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28caac: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28caacu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28cab0: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28cab0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28cab4: 0x44041800  mfc1        $a0, $f3
    ctx->pc = 0x28cab4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x28cab8: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28CAB8u;
    {
        const bool branch_taken_0x28cab8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28CABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CAB8u;
        // 0x28cabc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cab8) {
            ctx->pc = 0x28CAC4u;
            goto label_28cac4;
        }
    }
    ctx->pc = 0x28CAC0u;
    // 0x28cac0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x28cac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_28cac4:
    // 0x28cac4: 0x28820060  slti        $v0, $a0, 0x60
    ctx->pc = 0x28cac4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x28cac8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28CAC8u;
    {
        const bool branch_taken_0x28cac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28cac8) {
            ctx->pc = 0x28CB28u;
            goto label_28cb28;
        }
    }
    ctx->pc = 0x28CAD0u;
    // 0x28cad0: 0x28810094  slti        $at, $a0, 0x94
    ctx->pc = 0x28cad0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)148) ? 1 : 0);
    // 0x28cad4: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28CAD4u;
    {
        const bool branch_taken_0x28cad4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28cad4) {
            ctx->pc = 0x28CB28u;
            goto label_28cb28;
        }
    }
    ctx->pc = 0x28CADCu;
    // 0x28cadc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x28cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x28cae0: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28cae0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28cae4: 0x34425f90  ori         $v0, $v0, 0x5F90
    ctx->pc = 0x28cae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24464);
    // 0x28cae8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28cae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28caec: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28caecu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28caf0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28caf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28caf4: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28caf4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28caf8: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28caf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28cafc: 0x2012  mflo        $a0
    ctx->pc = 0x28cafcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28cb00: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28cb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28cb04: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28cb04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28cb08: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28cb08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28cb0c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28cb0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28cb10: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28cb10u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28cb14: 0x0  nop
    ctx->pc = 0x28cb14u;
    // NOP
    // 0x28cb18: 0x1010  mfhi        $v0
    ctx->pc = 0x28cb18u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28cb1c: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28cb1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28cb20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28cb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28cb24: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28cb24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28cb28:
    // 0x28cb28: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28cb28u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28cb2c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x28cb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28cb30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28cb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28cb34: 0x1000075a  b           . + 4 + (0x75A << 2)
    ctx->pc = 0x28CB34u;
    {
        const bool branch_taken_0x28cb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CB34u;
        // 0x28cb38: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cb34) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28CB3Cu;
label_28cb3c:
    // 0x28cb3c: 0x96440010  lhu         $a0, 0x10($s2)
    ctx->pc = 0x28cb3cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28cb40: 0x240205a1  addiu       $v0, $zero, 0x5A1
    ctx->pc = 0x28cb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1441));
    // 0x28cb44: 0x10820092  beq         $a0, $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x28CB44u;
    {
        const bool branch_taken_0x28cb44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x28cb44) {
            ctx->pc = 0x28CD90u;
            goto label_28cd90;
        }
    }
    ctx->pc = 0x28CB4Cu;
    // 0x28cb4c: 0x240205a2  addiu       $v0, $zero, 0x5A2
    ctx->pc = 0x28cb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1442));
    // 0x28cb50: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28CB50u;
    {
        const bool branch_taken_0x28cb50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x28cb50) {
            ctx->pc = 0x28CB60u;
            goto label_28cb60;
        }
    }
    ctx->pc = 0x28CB58u;
    // 0x28cb58: 0x10000751  b           . + 4 + (0x751 << 2)
    ctx->pc = 0x28CB58u;
    {
        const bool branch_taken_0x28cb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28cb58) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28CB60u;
label_28cb60:
    // 0x28cb60: 0x24020500  addiu       $v0, $zero, 0x500
    ctx->pc = 0x28cb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x28cb64: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28cb64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28cb68: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28cb68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28cb6c: 0x3c024204  lui         $v0, 0x4204
    ctx->pc = 0x28cb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16900 << 16));
    // 0x28cb70: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28cb70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28cb74: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28cb74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28cb78: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28cb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28cb7c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28cb7cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28cb80: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28cb80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28cb84: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28cb84u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28cb88: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28cb88u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28cb8c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28cb8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28cb90: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28cb90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28cb94: 0x44041800  mfc1        $a0, $f3
    ctx->pc = 0x28cb94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x28cb98: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28CB98u;
    {
        const bool branch_taken_0x28cb98 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28CB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CB98u;
        // 0x28cb9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cb98) {
            ctx->pc = 0x28CBA4u;
            goto label_28cba4;
        }
    }
    ctx->pc = 0x28CBA0u;
    // 0x28cba0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x28cba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_28cba4:
    // 0x28cba4: 0x28820044  slti        $v0, $a0, 0x44
    ctx->pc = 0x28cba4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)68) ? 1 : 0);
    // 0x28cba8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28CBA8u;
    {
        const bool branch_taken_0x28cba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28cba8) {
            ctx->pc = 0x28CC08u;
            goto label_28cc08;
        }
    }
    ctx->pc = 0x28CBB0u;
    // 0x28cbb0: 0x28810086  slti        $at, $a0, 0x86
    ctx->pc = 0x28cbb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)134) ? 1 : 0);
    // 0x28cbb4: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28CBB4u;
    {
        const bool branch_taken_0x28cbb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28cbb4) {
            ctx->pc = 0x28CC08u;
            goto label_28cc08;
        }
    }
    ctx->pc = 0x28CBBCu;
    // 0x28cbbc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x28cbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x28cbc0: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28cbc0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28cbc4: 0x3442c138  ori         $v0, $v0, 0xC138
    ctx->pc = 0x28cbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49464);
    // 0x28cbc8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28cbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28cbcc: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28cbccu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28cbd0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28cbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28cbd4: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28cbd4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28cbd8: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28cbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28cbdc: 0x2012  mflo        $a0
    ctx->pc = 0x28cbdcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28cbe0: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28cbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28cbe4: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28cbe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28cbe8: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28cbe8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28cbec: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28cbecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28cbf0: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28cbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28cbf4: 0x0  nop
    ctx->pc = 0x28cbf4u;
    // NOP
    // 0x28cbf8: 0x1010  mfhi        $v0
    ctx->pc = 0x28cbf8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28cbfc: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28cbfcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28cc00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28cc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28cc04: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28cc04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28cc08:
    // 0x28cc08: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28cc08u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28cc0c: 0x3c024268  lui         $v0, 0x4268
    ctx->pc = 0x28cc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17000 << 16));
    // 0x28cc10: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x28cc10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28cc14: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28cc14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28cc18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28cc18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cc1c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28cc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28cc20: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28cc20u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28cc24: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28cc24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28cc28: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28cc28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28cc2c: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28cc2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28cc30: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28cc30u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28cc34: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28cc34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28cc38: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28cc38u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28cc3c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28cc3cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28cc40: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28cc40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28cc44: 0x0  nop
    ctx->pc = 0x28cc44u;
    // NOP
    // 0x28cc48: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28cc48u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28cc4c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28cc4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28cc50: 0x0  nop
    ctx->pc = 0x28cc50u;
    // NOP
    // 0x28cc54: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28CC54u;
    {
        const bool branch_taken_0x28cc54 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28cc54) {
            ctx->pc = 0x28CC60u;
            goto label_28cc60;
        }
    }
    ctx->pc = 0x28CC5Cu;
    // 0x28cc5c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28cc5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28cc60:
    // 0x28cc60: 0x286200d4  slti        $v0, $v1, 0xD4
    ctx->pc = 0x28cc60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)212) ? 1 : 0);
    // 0x28cc64: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28CC64u;
    {
        const bool branch_taken_0x28cc64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28cc64) {
            ctx->pc = 0x28CCC4u;
            goto label_28ccc4;
        }
    }
    ctx->pc = 0x28CC6Cu;
    // 0x28cc6c: 0x28610148  slti        $at, $v1, 0x148
    ctx->pc = 0x28cc6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)328) ? 1 : 0);
    // 0x28cc70: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28CC70u;
    {
        const bool branch_taken_0x28cc70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28cc70) {
            ctx->pc = 0x28CCC4u;
            goto label_28ccc4;
        }
    }
    ctx->pc = 0x28CC78u;
    // 0x28cc78: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x28cc78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x28cc7c: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28cc7cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28cc80: 0x344240e0  ori         $v0, $v0, 0x40E0
    ctx->pc = 0x28cc80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16608);
    // 0x28cc84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28cc84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28cc88: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28cc88u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28cc8c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28cc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28cc90: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28cc90u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28cc94: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28cc94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28cc98: 0x2012  mflo        $a0
    ctx->pc = 0x28cc98u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28cc9c: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28cc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28cca0: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28cca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28cca4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28cca4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28cca8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28cca8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28ccac: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28ccacu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28ccb0: 0x0  nop
    ctx->pc = 0x28ccb0u;
    // NOP
    // 0x28ccb4: 0x1010  mfhi        $v0
    ctx->pc = 0x28ccb4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28ccb8: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28ccb8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28ccbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28ccbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28ccc0: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28ccc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28ccc4:
    // 0x28ccc4: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28ccc4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28ccc8: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x28ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x28cccc: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x28ccccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28ccd0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28ccd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28ccd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28ccd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ccd8: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28ccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28ccdc: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28ccdcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28cce0: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28cce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28cce4: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28cce8: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28cce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28ccec: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28ccecu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28ccf0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28ccf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28ccf4: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28ccf4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28ccf8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28ccf8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28ccfc: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28ccfcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28cd00: 0x0  nop
    ctx->pc = 0x28cd00u;
    // NOP
    // 0x28cd04: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28cd04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28cd08: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28cd08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28cd0c: 0x0  nop
    ctx->pc = 0x28cd0cu;
    // NOP
    // 0x28cd10: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28CD10u;
    {
        const bool branch_taken_0x28cd10 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28cd10) {
            ctx->pc = 0x28CD1Cu;
            goto label_28cd1c;
        }
    }
    ctx->pc = 0x28CD18u;
    // 0x28cd18: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28cd18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28cd1c:
    // 0x28cd1c: 0x286201e0  slti        $v0, $v1, 0x1E0
    ctx->pc = 0x28cd1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)480) ? 1 : 0);
    // 0x28cd20: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x28CD20u;
    {
        const bool branch_taken_0x28cd20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28cd20) {
            ctx->pc = 0x28CD7Cu;
            goto label_28cd7c;
        }
    }
    ctx->pc = 0x28CD28u;
    // 0x28cd28: 0x28610208  slti        $at, $v1, 0x208
    ctx->pc = 0x28cd28u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)520) ? 1 : 0);
    // 0x28cd2c: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x28CD2Cu;
    {
        const bool branch_taken_0x28cd2c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28cd2c) {
            ctx->pc = 0x28CD7Cu;
            goto label_28cd7c;
        }
    }
    ctx->pc = 0x28CD34u;
    // 0x28cd34: 0x3402fde8  ori         $v0, $zero, 0xFDE8
    ctx->pc = 0x28cd34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65000);
    // 0x28cd38: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28cd38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28cd3c: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28cd3cu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28cd40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28cd40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28cd44: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28cd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28cd48: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28cd48u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28cd4c: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28cd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28cd50: 0x2012  mflo        $a0
    ctx->pc = 0x28cd50u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28cd54: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28cd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28cd58: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28cd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28cd5c: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28cd5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28cd60: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28cd60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28cd64: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28cd64u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28cd68: 0x0  nop
    ctx->pc = 0x28cd68u;
    // NOP
    // 0x28cd6c: 0x1010  mfhi        $v0
    ctx->pc = 0x28cd6cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28cd70: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28cd70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28cd74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28cd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28cd78: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28cd78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28cd7c:
    // 0x28cd7c: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28cd7cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28cd80: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x28cd80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28cd84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28cd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28cd88: 0x100006c5  b           . + 4 + (0x6C5 << 2)
    ctx->pc = 0x28CD88u;
    {
        const bool branch_taken_0x28cd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CD88u;
        // 0x28cd8c: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cd88) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28CD90u;
label_28cd90:
    // 0x28cd90: 0x24020600  addiu       $v0, $zero, 0x600
    ctx->pc = 0x28cd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x28cd94: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28cd94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28cd98: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28cd98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28cd9c: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x28cd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x28cda0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28cda0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28cda4: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28cda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28cda8: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28cda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28cdac: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28cdacu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28cdb0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28cdb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28cdb4: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28cdb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28cdb8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28cdb8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28cdbc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28cdbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28cdc0: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28cdc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28cdc4: 0x44041800  mfc1        $a0, $f3
    ctx->pc = 0x28cdc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x28cdc8: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28CDC8u;
    {
        const bool branch_taken_0x28cdc8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28CDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CDC8u;
        // 0x28cdcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cdc8) {
            ctx->pc = 0x28CDD4u;
            goto label_28cdd4;
        }
    }
    ctx->pc = 0x28CDD0u;
    // 0x28cdd0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x28cdd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_28cdd4:
    // 0x28cdd4: 0x28820058  slti        $v0, $a0, 0x58
    ctx->pc = 0x28cdd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x28cdd8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28CDD8u;
    {
        const bool branch_taken_0x28cdd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28cdd8) {
            ctx->pc = 0x28CE38u;
            goto label_28ce38;
        }
    }
    ctx->pc = 0x28CDE0u;
    // 0x28cde0: 0x288100d8  slti        $at, $a0, 0xD8
    ctx->pc = 0x28cde0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)216) ? 1 : 0);
    // 0x28cde4: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28CDE4u;
    {
        const bool branch_taken_0x28cde4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28cde4) {
            ctx->pc = 0x28CE38u;
            goto label_28ce38;
        }
    }
    ctx->pc = 0x28CDECu;
    // 0x28cdec: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x28cdecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x28cdf0: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28cdf0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28cdf4: 0x34425250  ori         $v0, $v0, 0x5250
    ctx->pc = 0x28cdf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21072);
    // 0x28cdf8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28cdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28cdfc: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28cdfcu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28ce00: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28ce00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28ce04: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28ce04u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28ce08: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28ce08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28ce0c: 0x2012  mflo        $a0
    ctx->pc = 0x28ce0cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28ce10: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28ce14: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28ce14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28ce18: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28ce18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28ce1c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28ce1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28ce20: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28ce20u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28ce24: 0x0  nop
    ctx->pc = 0x28ce24u;
    // NOP
    // 0x28ce28: 0x1010  mfhi        $v0
    ctx->pc = 0x28ce28u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28ce2c: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28ce2cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28ce30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28ce30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28ce34: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28ce34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28ce38:
    // 0x28ce38: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28ce38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28ce3c: 0x3c024230  lui         $v0, 0x4230
    ctx->pc = 0x28ce3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16944 << 16));
    // 0x28ce40: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x28ce40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28ce44: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28ce44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28ce48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28ce48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ce4c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28ce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28ce50: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28ce50u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28ce54: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28ce54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28ce58: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28ce58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28ce5c: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28ce5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28ce60: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28ce60u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28ce64: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28ce64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28ce68: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28ce68u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28ce6c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28ce6cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28ce70: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28ce70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28ce74: 0x0  nop
    ctx->pc = 0x28ce74u;
    // NOP
    // 0x28ce78: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28ce78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28ce7c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28ce7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28ce80: 0x0  nop
    ctx->pc = 0x28ce80u;
    // NOP
    // 0x28ce84: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28CE84u;
    {
        const bool branch_taken_0x28ce84 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28ce84) {
            ctx->pc = 0x28CE90u;
            goto label_28ce90;
        }
    }
    ctx->pc = 0x28CE8Cu;
    // 0x28ce8c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28ce8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28ce90:
    // 0x28ce90: 0x286200f0  slti        $v0, $v1, 0xF0
    ctx->pc = 0x28ce90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)240) ? 1 : 0);
    // 0x28ce94: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28CE94u;
    {
        const bool branch_taken_0x28ce94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28ce94) {
            ctx->pc = 0x28CEF4u;
            goto label_28cef4;
        }
    }
    ctx->pc = 0x28CE9Cu;
    // 0x28ce9c: 0x28610148  slti        $at, $v1, 0x148
    ctx->pc = 0x28ce9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)328) ? 1 : 0);
    // 0x28cea0: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28CEA0u;
    {
        const bool branch_taken_0x28cea0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28cea0) {
            ctx->pc = 0x28CEF4u;
            goto label_28cef4;
        }
    }
    ctx->pc = 0x28CEA8u;
    // 0x28cea8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x28cea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x28ceac: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28ceacu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28ceb0: 0x3442e848  ori         $v0, $v0, 0xE848
    ctx->pc = 0x28ceb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)59464);
    // 0x28ceb4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28ceb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28ceb8: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28ceb8u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28cebc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28cebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28cec0: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28cec0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28cec4: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28cec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28cec8: 0x2012  mflo        $a0
    ctx->pc = 0x28cec8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28cecc: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28ceccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28ced0: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28ced0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28ced4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28ced4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28ced8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28ced8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28cedc: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28cedcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28cee0: 0x0  nop
    ctx->pc = 0x28cee0u;
    // NOP
    // 0x28cee4: 0x1010  mfhi        $v0
    ctx->pc = 0x28cee4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28cee8: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28cee8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28ceec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28ceecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28cef0: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28cef0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28cef4:
    // 0x28cef4: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28cef4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28cef8: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x28cef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28cefc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28cefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28cf00: 0x10000667  b           . + 4 + (0x667 << 2)
    ctx->pc = 0x28CF00u;
    {
        const bool branch_taken_0x28cf00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28CF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CF00u;
        // 0x28cf04: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cf00) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28CF08u;
label_28cf08:
    // 0x28cf08: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x28cf08u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28cf0c: 0x240205a1  addiu       $v0, $zero, 0x5A1
    ctx->pc = 0x28cf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1441));
    // 0x28cf10: 0x10620092  beq         $v1, $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x28CF10u;
    {
        const bool branch_taken_0x28cf10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28cf10) {
            ctx->pc = 0x28D15Cu;
            goto label_28d15c;
        }
    }
    ctx->pc = 0x28CF18u;
    // 0x28cf18: 0x240205a2  addiu       $v0, $zero, 0x5A2
    ctx->pc = 0x28cf18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1442));
    // 0x28cf1c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28CF1Cu;
    {
        const bool branch_taken_0x28cf1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28cf1c) {
            ctx->pc = 0x28CF2Cu;
            goto label_28cf2c;
        }
    }
    ctx->pc = 0x28CF24u;
    // 0x28cf24: 0x1000065e  b           . + 4 + (0x65E << 2)
    ctx->pc = 0x28CF24u;
    {
        const bool branch_taken_0x28cf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28cf24) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28CF2Cu;
label_28cf2c:
    // 0x28cf2c: 0x24020500  addiu       $v0, $zero, 0x500
    ctx->pc = 0x28cf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x28cf30: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28cf30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28cf34: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28cf34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28cf38: 0x3c024204  lui         $v0, 0x4204
    ctx->pc = 0x28cf38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16900 << 16));
    // 0x28cf3c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28cf3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28cf40: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28cf40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28cf44: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28cf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28cf48: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28cf48u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28cf4c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28cf4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28cf50: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28cf50u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28cf54: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28cf54u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28cf58: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28cf58u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28cf5c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28cf5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28cf60: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28cf60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28cf64: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28CF64u;
    {
        const bool branch_taken_0x28cf64 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28CF64u;
        // 0x28cf68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28cf64) {
            ctx->pc = 0x28CF70u;
            goto label_28cf70;
        }
    }
    ctx->pc = 0x28CF6Cu;
    // 0x28cf6c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28cf6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28cf70:
    // 0x28cf70: 0x28620044  slti        $v0, $v1, 0x44
    ctx->pc = 0x28cf70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)68) ? 1 : 0);
    // 0x28cf74: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28CF74u;
    {
        const bool branch_taken_0x28cf74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28cf74) {
            ctx->pc = 0x28CFD4u;
            goto label_28cfd4;
        }
    }
    ctx->pc = 0x28CF7Cu;
    // 0x28cf7c: 0x28610086  slti        $at, $v1, 0x86
    ctx->pc = 0x28cf7cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)134) ? 1 : 0);
    // 0x28cf80: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28CF80u;
    {
        const bool branch_taken_0x28cf80 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28cf80) {
            ctx->pc = 0x28CFD4u;
            goto label_28cfd4;
        }
    }
    ctx->pc = 0x28CF88u;
    // 0x28cf88: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x28cf88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x28cf8c: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28cf8cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28cf90: 0x3442c138  ori         $v0, $v0, 0xC138
    ctx->pc = 0x28cf90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49464);
    // 0x28cf94: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28cf94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28cf98: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28cf98u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28cf9c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28cf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28cfa0: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28cfa0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28cfa4: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28cfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28cfa8: 0x2012  mflo        $a0
    ctx->pc = 0x28cfa8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28cfac: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28cfacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28cfb0: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28cfb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28cfb4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28cfb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28cfb8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28cfb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28cfbc: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28cfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28cfc0: 0x0  nop
    ctx->pc = 0x28cfc0u;
    // NOP
    // 0x28cfc4: 0x1010  mfhi        $v0
    ctx->pc = 0x28cfc4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28cfc8: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28cfc8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28cfcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28cfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28cfd0: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28cfd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28cfd4:
    // 0x28cfd4: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28cfd4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28cfd8: 0x3c024268  lui         $v0, 0x4268
    ctx->pc = 0x28cfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17000 << 16));
    // 0x28cfdc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28cfdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28cfe0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28cfe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28cfe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28cfe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28cfe8: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28cfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28cfec: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28cfecu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28cff0: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28cff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28cff4: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28cff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28cff8: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28cff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28cffc: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28cffcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d000: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28d000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d004: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d004u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28d008: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28d008u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d00c: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28d00cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28d010: 0x0  nop
    ctx->pc = 0x28d010u;
    // NOP
    // 0x28d014: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d014u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28d018: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28d018u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28d01c: 0x0  nop
    ctx->pc = 0x28d01cu;
    // NOP
    // 0x28d020: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28D020u;
    {
        const bool branch_taken_0x28d020 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d020) {
            ctx->pc = 0x28D02Cu;
            goto label_28d02c;
        }
    }
    ctx->pc = 0x28D028u;
    // 0x28d028: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28d028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28d02c:
    // 0x28d02c: 0x286200d4  slti        $v0, $v1, 0xD4
    ctx->pc = 0x28d02cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)212) ? 1 : 0);
    // 0x28d030: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28D030u;
    {
        const bool branch_taken_0x28d030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d030) {
            ctx->pc = 0x28D090u;
            goto label_28d090;
        }
    }
    ctx->pc = 0x28D038u;
    // 0x28d038: 0x28610148  slti        $at, $v1, 0x148
    ctx->pc = 0x28d038u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)328) ? 1 : 0);
    // 0x28d03c: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28D03Cu;
    {
        const bool branch_taken_0x28d03c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d03c) {
            ctx->pc = 0x28D090u;
            goto label_28d090;
        }
    }
    ctx->pc = 0x28D044u;
    // 0x28d044: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x28d044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x28d048: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28d048u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28d04c: 0x344240e0  ori         $v0, $v0, 0x40E0
    ctx->pc = 0x28d04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16608);
    // 0x28d050: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28d050u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d054: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28d054u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28d058: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28d058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28d05c: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28d05cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28d060: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28d060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28d064: 0x2012  mflo        $a0
    ctx->pc = 0x28d064u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28d068: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28d068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28d06c: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28d06cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28d070: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28d070u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28d074: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28d074u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28d078: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28d078u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28d07c: 0x0  nop
    ctx->pc = 0x28d07cu;
    // NOP
    // 0x28d080: 0x1010  mfhi        $v0
    ctx->pc = 0x28d080u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28d084: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28d084u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28d088: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d08c: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28d08cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28d090:
    // 0x28d090: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28d090u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28d094: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x28d094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x28d098: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x28d098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28d09c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28d09cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28d0a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28d0a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d0a4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28d0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28d0a8: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28d0a8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28d0ac: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28d0acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d0b0: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28d0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28d0b4: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28d0b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28d0b8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28d0b8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d0bc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28d0bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d0c0: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d0c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28d0c4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28d0c4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d0c8: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28d0c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28d0cc: 0x0  nop
    ctx->pc = 0x28d0ccu;
    // NOP
    // 0x28d0d0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d0d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28d0d4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28d0d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28d0d8: 0x0  nop
    ctx->pc = 0x28d0d8u;
    // NOP
    // 0x28d0dc: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28D0DCu;
    {
        const bool branch_taken_0x28d0dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d0dc) {
            ctx->pc = 0x28D0E8u;
            goto label_28d0e8;
        }
    }
    ctx->pc = 0x28D0E4u;
    // 0x28d0e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28d0e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28d0e8:
    // 0x28d0e8: 0x286201e0  slti        $v0, $v1, 0x1E0
    ctx->pc = 0x28d0e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)480) ? 1 : 0);
    // 0x28d0ec: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x28D0ECu;
    {
        const bool branch_taken_0x28d0ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d0ec) {
            ctx->pc = 0x28D148u;
            goto label_28d148;
        }
    }
    ctx->pc = 0x28D0F4u;
    // 0x28d0f4: 0x28610208  slti        $at, $v1, 0x208
    ctx->pc = 0x28d0f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)520) ? 1 : 0);
    // 0x28d0f8: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x28D0F8u;
    {
        const bool branch_taken_0x28d0f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d0f8) {
            ctx->pc = 0x28D148u;
            goto label_28d148;
        }
    }
    ctx->pc = 0x28D100u;
    // 0x28d100: 0x3402fde8  ori         $v0, $zero, 0xFDE8
    ctx->pc = 0x28d100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65000);
    // 0x28d104: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28d104u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28d108: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28d108u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28d10c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28d10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d110: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28d110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28d114: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28d114u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28d118: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28d118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28d11c: 0x2012  mflo        $a0
    ctx->pc = 0x28d11cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28d120: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28d120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28d124: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28d124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28d128: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28d128u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28d12c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28d12cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28d130: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28d130u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28d134: 0x0  nop
    ctx->pc = 0x28d134u;
    // NOP
    // 0x28d138: 0x1010  mfhi        $v0
    ctx->pc = 0x28d138u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28d13c: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28d13cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28d140: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d144: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28d144u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28d148:
    // 0x28d148: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28d148u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28d14c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x28d14cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28d150: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d154: 0x100005d2  b           . + 4 + (0x5D2 << 2)
    ctx->pc = 0x28D154u;
    {
        const bool branch_taken_0x28d154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D154u;
        // 0x28d158: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d154) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28D15Cu;
label_28d15c:
    // 0x28d15c: 0x24020600  addiu       $v0, $zero, 0x600
    ctx->pc = 0x28d15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x28d160: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28d160u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28d164: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28d164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28d168: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x28d168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x28d16c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28d16cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28d170: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28d170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28d174: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28d174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28d178: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28d178u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28d17c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28d17cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d180: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d180u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28d184: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28d184u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d188: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d188u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28d18c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28d18cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28d190: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28d190u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28d194: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28D194u;
    {
        const bool branch_taken_0x28d194 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28D198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D194u;
        // 0x28d198: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d194) {
            ctx->pc = 0x28D1A0u;
            goto label_28d1a0;
        }
    }
    ctx->pc = 0x28D19Cu;
    // 0x28d19c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28d19cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28d1a0:
    // 0x28d1a0: 0x28620058  slti        $v0, $v1, 0x58
    ctx->pc = 0x28d1a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x28d1a4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28D1A4u;
    {
        const bool branch_taken_0x28d1a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d1a4) {
            ctx->pc = 0x28D204u;
            goto label_28d204;
        }
    }
    ctx->pc = 0x28D1ACu;
    // 0x28d1ac: 0x286100d8  slti        $at, $v1, 0xD8
    ctx->pc = 0x28d1acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)216) ? 1 : 0);
    // 0x28d1b0: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28D1B0u;
    {
        const bool branch_taken_0x28d1b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d1b0) {
            ctx->pc = 0x28D204u;
            goto label_28d204;
        }
    }
    ctx->pc = 0x28D1B8u;
    // 0x28d1b8: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x28d1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x28d1bc: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28d1bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28d1c0: 0x34425250  ori         $v0, $v0, 0x5250
    ctx->pc = 0x28d1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21072);
    // 0x28d1c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28d1c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d1c8: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28d1c8u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28d1cc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28d1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28d1d0: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28d1d0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28d1d4: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28d1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28d1d8: 0x2012  mflo        $a0
    ctx->pc = 0x28d1d8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28d1dc: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28d1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28d1e0: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28d1e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28d1e4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28d1e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28d1e8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28d1e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28d1ec: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28d1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28d1f0: 0x0  nop
    ctx->pc = 0x28d1f0u;
    // NOP
    // 0x28d1f4: 0x1010  mfhi        $v0
    ctx->pc = 0x28d1f4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28d1f8: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28d1f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28d1fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d200: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28d200u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28d204:
    // 0x28d204: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28d204u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28d208: 0x3c024230  lui         $v0, 0x4230
    ctx->pc = 0x28d208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16944 << 16));
    // 0x28d20c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28d20cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28d210: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28d210u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28d214: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28d214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d218: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28d218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28d21c: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28d21cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28d220: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28d220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d224: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28d224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28d228: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28d228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28d22c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28d22cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d230: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28d230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d234: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d234u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28d238: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28d238u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d23c: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28d23cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28d240: 0x0  nop
    ctx->pc = 0x28d240u;
    // NOP
    // 0x28d244: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d244u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28d248: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28d248u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28d24c: 0x0  nop
    ctx->pc = 0x28d24cu;
    // NOP
    // 0x28d250: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28D250u;
    {
        const bool branch_taken_0x28d250 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d250) {
            ctx->pc = 0x28D25Cu;
            goto label_28d25c;
        }
    }
    ctx->pc = 0x28D258u;
    // 0x28d258: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28d258u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28d25c:
    // 0x28d25c: 0x286200f0  slti        $v0, $v1, 0xF0
    ctx->pc = 0x28d25cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)240) ? 1 : 0);
    // 0x28d260: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28D260u;
    {
        const bool branch_taken_0x28d260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d260) {
            ctx->pc = 0x28D2C0u;
            goto label_28d2c0;
        }
    }
    ctx->pc = 0x28D268u;
    // 0x28d268: 0x28610148  slti        $at, $v1, 0x148
    ctx->pc = 0x28d268u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)328) ? 1 : 0);
    // 0x28d26c: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28D26Cu;
    {
        const bool branch_taken_0x28d26c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d26c) {
            ctx->pc = 0x28D2C0u;
            goto label_28d2c0;
        }
    }
    ctx->pc = 0x28D274u;
    // 0x28d274: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x28d274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x28d278: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28d278u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28d27c: 0x3442e848  ori         $v0, $v0, 0xE848
    ctx->pc = 0x28d27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)59464);
    // 0x28d280: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28d280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d284: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28d284u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28d288: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28d288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28d28c: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28d28cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28d290: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28d290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28d294: 0x2012  mflo        $a0
    ctx->pc = 0x28d294u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28d298: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28d298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28d29c: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28d29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28d2a0: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28d2a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28d2a4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28d2a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28d2a8: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28d2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28d2ac: 0x0  nop
    ctx->pc = 0x28d2acu;
    // NOP
    // 0x28d2b0: 0x1010  mfhi        $v0
    ctx->pc = 0x28d2b0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28d2b4: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28d2b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28d2b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d2bc: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28d2bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28d2c0:
    // 0x28d2c0: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28d2c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28d2c4: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x28d2c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28d2c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d2cc: 0x10000574  b           . + 4 + (0x574 << 2)
    ctx->pc = 0x28D2CCu;
    {
        const bool branch_taken_0x28d2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D2CCu;
        // 0x28d2d0: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d2cc) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28D2D4u;
label_28d2d4:
    // 0x28d2d4: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x28d2d4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28d2d8: 0x240205a1  addiu       $v0, $zero, 0x5A1
    ctx->pc = 0x28d2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1441));
    // 0x28d2dc: 0x10620092  beq         $v1, $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x28D2DCu;
    {
        const bool branch_taken_0x28d2dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28d2dc) {
            ctx->pc = 0x28D528u;
            goto label_28d528;
        }
    }
    ctx->pc = 0x28D2E4u;
    // 0x28d2e4: 0x240205a2  addiu       $v0, $zero, 0x5A2
    ctx->pc = 0x28d2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1442));
    // 0x28d2e8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28D2E8u;
    {
        const bool branch_taken_0x28d2e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28d2e8) {
            ctx->pc = 0x28D2F8u;
            goto label_28d2f8;
        }
    }
    ctx->pc = 0x28D2F0u;
    // 0x28d2f0: 0x1000056b  b           . + 4 + (0x56B << 2)
    ctx->pc = 0x28D2F0u;
    {
        const bool branch_taken_0x28d2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d2f0) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28D2F8u;
label_28d2f8:
    // 0x28d2f8: 0x24020500  addiu       $v0, $zero, 0x500
    ctx->pc = 0x28d2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x28d2fc: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28d2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28d300: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28d300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28d304: 0x3c024204  lui         $v0, 0x4204
    ctx->pc = 0x28d304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16900 << 16));
    // 0x28d308: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28d308u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28d30c: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28d30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28d310: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28d310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28d314: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28d314u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28d318: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28d318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d31c: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d31cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28d320: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28d320u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d324: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d324u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28d328: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28d328u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28d32c: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28d32cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28d330: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28D330u;
    {
        const bool branch_taken_0x28d330 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28D334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D330u;
        // 0x28d334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d330) {
            ctx->pc = 0x28D33Cu;
            goto label_28d33c;
        }
    }
    ctx->pc = 0x28D338u;
    // 0x28d338: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28d338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28d33c:
    // 0x28d33c: 0x28620044  slti        $v0, $v1, 0x44
    ctx->pc = 0x28d33cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)68) ? 1 : 0);
    // 0x28d340: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28D340u;
    {
        const bool branch_taken_0x28d340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d340) {
            ctx->pc = 0x28D3A0u;
            goto label_28d3a0;
        }
    }
    ctx->pc = 0x28D348u;
    // 0x28d348: 0x28610086  slti        $at, $v1, 0x86
    ctx->pc = 0x28d348u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)134) ? 1 : 0);
    // 0x28d34c: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28D34Cu;
    {
        const bool branch_taken_0x28d34c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d34c) {
            ctx->pc = 0x28D3A0u;
            goto label_28d3a0;
        }
    }
    ctx->pc = 0x28D354u;
    // 0x28d354: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x28d354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x28d358: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28d358u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28d35c: 0x3442c138  ori         $v0, $v0, 0xC138
    ctx->pc = 0x28d35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49464);
    // 0x28d360: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28d360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d364: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28d364u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28d368: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28d368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28d36c: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28d36cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28d370: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28d370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28d374: 0x2012  mflo        $a0
    ctx->pc = 0x28d374u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28d378: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28d378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28d37c: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28d37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28d380: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28d380u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28d384: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28d384u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28d388: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28d388u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28d38c: 0x0  nop
    ctx->pc = 0x28d38cu;
    // NOP
    // 0x28d390: 0x1010  mfhi        $v0
    ctx->pc = 0x28d390u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28d394: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28d394u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28d398: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d39c: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28d39cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28d3a0:
    // 0x28d3a0: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28d3a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28d3a4: 0x3c024268  lui         $v0, 0x4268
    ctx->pc = 0x28d3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17000 << 16));
    // 0x28d3a8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28d3a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28d3ac: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28d3acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28d3b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28d3b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d3b4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28d3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28d3b8: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28d3b8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28d3bc: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28d3bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d3c0: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28d3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28d3c4: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28d3c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28d3c8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28d3c8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d3cc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28d3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d3d0: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d3d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28d3d4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28d3d4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d3d8: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28d3d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28d3dc: 0x0  nop
    ctx->pc = 0x28d3dcu;
    // NOP
    // 0x28d3e0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d3e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28d3e4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28d3e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28d3e8: 0x0  nop
    ctx->pc = 0x28d3e8u;
    // NOP
    // 0x28d3ec: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28D3ECu;
    {
        const bool branch_taken_0x28d3ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d3ec) {
            ctx->pc = 0x28D3F8u;
            goto label_28d3f8;
        }
    }
    ctx->pc = 0x28D3F4u;
    // 0x28d3f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28d3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28d3f8:
    // 0x28d3f8: 0x286200d4  slti        $v0, $v1, 0xD4
    ctx->pc = 0x28d3f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)212) ? 1 : 0);
    // 0x28d3fc: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28D3FCu;
    {
        const bool branch_taken_0x28d3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d3fc) {
            ctx->pc = 0x28D45Cu;
            goto label_28d45c;
        }
    }
    ctx->pc = 0x28D404u;
    // 0x28d404: 0x28610148  slti        $at, $v1, 0x148
    ctx->pc = 0x28d404u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)328) ? 1 : 0);
    // 0x28d408: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28D408u;
    {
        const bool branch_taken_0x28d408 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d408) {
            ctx->pc = 0x28D45Cu;
            goto label_28d45c;
        }
    }
    ctx->pc = 0x28D410u;
    // 0x28d410: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x28d410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x28d414: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28d414u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28d418: 0x344240e0  ori         $v0, $v0, 0x40E0
    ctx->pc = 0x28d418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16608);
    // 0x28d41c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28d41cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d420: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28d420u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28d424: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28d424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28d428: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28d428u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28d42c: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28d42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28d430: 0x2012  mflo        $a0
    ctx->pc = 0x28d430u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28d434: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28d434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28d438: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28d438u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28d43c: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28d43cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28d440: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28d440u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28d444: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28d444u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28d448: 0x0  nop
    ctx->pc = 0x28d448u;
    // NOP
    // 0x28d44c: 0x1010  mfhi        $v0
    ctx->pc = 0x28d44cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28d450: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28d450u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28d454: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d458: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28d458u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28d45c:
    // 0x28d45c: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28d45cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28d460: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x28d460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x28d464: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x28d464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28d468: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28d468u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28d46c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28d46cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d470: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28d470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28d474: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28d474u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28d478: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28d478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d47c: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28d47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28d480: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28d480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28d484: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28d484u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d488: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28d488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d48c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d48cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28d490: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28d490u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d494: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28d494u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28d498: 0x0  nop
    ctx->pc = 0x28d498u;
    // NOP
    // 0x28d49c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d49cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28d4a0: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28d4a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28d4a4: 0x0  nop
    ctx->pc = 0x28d4a4u;
    // NOP
    // 0x28d4a8: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28D4A8u;
    {
        const bool branch_taken_0x28d4a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d4a8) {
            ctx->pc = 0x28D4B4u;
            goto label_28d4b4;
        }
    }
    ctx->pc = 0x28D4B0u;
    // 0x28d4b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28d4b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28d4b4:
    // 0x28d4b4: 0x286201e0  slti        $v0, $v1, 0x1E0
    ctx->pc = 0x28d4b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)480) ? 1 : 0);
    // 0x28d4b8: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x28D4B8u;
    {
        const bool branch_taken_0x28d4b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d4b8) {
            ctx->pc = 0x28D514u;
            goto label_28d514;
        }
    }
    ctx->pc = 0x28D4C0u;
    // 0x28d4c0: 0x28610208  slti        $at, $v1, 0x208
    ctx->pc = 0x28d4c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)520) ? 1 : 0);
    // 0x28d4c4: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x28D4C4u;
    {
        const bool branch_taken_0x28d4c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d4c4) {
            ctx->pc = 0x28D514u;
            goto label_28d514;
        }
    }
    ctx->pc = 0x28D4CCu;
    // 0x28d4cc: 0x3402fde8  ori         $v0, $zero, 0xFDE8
    ctx->pc = 0x28d4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65000);
    // 0x28d4d0: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28d4d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28d4d4: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28d4d4u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28d4d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28d4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d4dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28d4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28d4e0: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28d4e0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28d4e4: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28d4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28d4e8: 0x2012  mflo        $a0
    ctx->pc = 0x28d4e8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28d4ec: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28d4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28d4f0: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28d4f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28d4f4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28d4f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28d4f8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28d4f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28d4fc: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28d4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28d500: 0x0  nop
    ctx->pc = 0x28d500u;
    // NOP
    // 0x28d504: 0x1010  mfhi        $v0
    ctx->pc = 0x28d504u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28d508: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28d508u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28d50c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d510: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28d510u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28d514:
    // 0x28d514: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28d514u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28d518: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x28d518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28d51c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d520: 0x100004df  b           . + 4 + (0x4DF << 2)
    ctx->pc = 0x28D520u;
    {
        const bool branch_taken_0x28d520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D520u;
        // 0x28d524: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d520) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28D528u;
label_28d528:
    // 0x28d528: 0x24020600  addiu       $v0, $zero, 0x600
    ctx->pc = 0x28d528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x28d52c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28d52cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28d530: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28d530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28d534: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x28d534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x28d538: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28d538u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28d53c: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28d53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28d540: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28d540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28d544: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28d544u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28d548: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28d548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d54c: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d54cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28d550: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28d550u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d554: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d554u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28d558: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28d558u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28d55c: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28d55cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28d560: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28D560u;
    {
        const bool branch_taken_0x28d560 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28D564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D560u;
        // 0x28d564: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d560) {
            ctx->pc = 0x28D56Cu;
            goto label_28d56c;
        }
    }
    ctx->pc = 0x28D568u;
    // 0x28d568: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28d568u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28d56c:
    // 0x28d56c: 0x28620058  slti        $v0, $v1, 0x58
    ctx->pc = 0x28d56cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x28d570: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28D570u;
    {
        const bool branch_taken_0x28d570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d570) {
            ctx->pc = 0x28D5D0u;
            goto label_28d5d0;
        }
    }
    ctx->pc = 0x28D578u;
    // 0x28d578: 0x286100d8  slti        $at, $v1, 0xD8
    ctx->pc = 0x28d578u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)216) ? 1 : 0);
    // 0x28d57c: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28D57Cu;
    {
        const bool branch_taken_0x28d57c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d57c) {
            ctx->pc = 0x28D5D0u;
            goto label_28d5d0;
        }
    }
    ctx->pc = 0x28D584u;
    // 0x28d584: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x28d584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x28d588: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28d588u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28d58c: 0x34425250  ori         $v0, $v0, 0x5250
    ctx->pc = 0x28d58cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21072);
    // 0x28d590: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28d590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d594: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28d594u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28d598: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28d598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28d59c: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28d59cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28d5a0: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28d5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28d5a4: 0x2012  mflo        $a0
    ctx->pc = 0x28d5a4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28d5a8: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28d5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28d5ac: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28d5acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28d5b0: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28d5b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28d5b4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28d5b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28d5b8: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28d5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28d5bc: 0x0  nop
    ctx->pc = 0x28d5bcu;
    // NOP
    // 0x28d5c0: 0x1010  mfhi        $v0
    ctx->pc = 0x28d5c0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28d5c4: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28d5c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28d5c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d5cc: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28d5ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28d5d0:
    // 0x28d5d0: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28d5d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28d5d4: 0x3c024230  lui         $v0, 0x4230
    ctx->pc = 0x28d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16944 << 16));
    // 0x28d5d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28d5d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28d5dc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28d5dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28d5e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28d5e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d5e4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28d5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28d5e8: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28d5e8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28d5ec: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28d5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d5f0: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28d5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28d5f4: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28d5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28d5f8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28d5f8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d5fc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28d5fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d600: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d600u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28d604: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28d604u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d608: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28d608u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28d60c: 0x0  nop
    ctx->pc = 0x28d60cu;
    // NOP
    // 0x28d610: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d610u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28d614: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28d614u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28d618: 0x0  nop
    ctx->pc = 0x28d618u;
    // NOP
    // 0x28d61c: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28D61Cu;
    {
        const bool branch_taken_0x28d61c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d61c) {
            ctx->pc = 0x28D628u;
            goto label_28d628;
        }
    }
    ctx->pc = 0x28D624u;
    // 0x28d624: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28d624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28d628:
    // 0x28d628: 0x286200f0  slti        $v0, $v1, 0xF0
    ctx->pc = 0x28d628u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)240) ? 1 : 0);
    // 0x28d62c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28D62Cu;
    {
        const bool branch_taken_0x28d62c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d62c) {
            ctx->pc = 0x28D68Cu;
            goto label_28d68c;
        }
    }
    ctx->pc = 0x28D634u;
    // 0x28d634: 0x28610148  slti        $at, $v1, 0x148
    ctx->pc = 0x28d634u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)328) ? 1 : 0);
    // 0x28d638: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28D638u;
    {
        const bool branch_taken_0x28d638 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d638) {
            ctx->pc = 0x28D68Cu;
            goto label_28d68c;
        }
    }
    ctx->pc = 0x28D640u;
    // 0x28d640: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x28d640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x28d644: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28d644u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28d648: 0x3442e848  ori         $v0, $v0, 0xE848
    ctx->pc = 0x28d648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)59464);
    // 0x28d64c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28d64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d650: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28d650u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28d654: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28d654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28d658: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28d658u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28d65c: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28d65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28d660: 0x2012  mflo        $a0
    ctx->pc = 0x28d660u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28d664: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28d664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28d668: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28d668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28d66c: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28d66cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28d670: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28d670u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28d674: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28d674u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28d678: 0x0  nop
    ctx->pc = 0x28d678u;
    // NOP
    // 0x28d67c: 0x1010  mfhi        $v0
    ctx->pc = 0x28d67cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28d680: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28d680u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28d684: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d688: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28d688u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28d68c:
    // 0x28d68c: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28d68cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28d690: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x28d690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28d694: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d698: 0x10000481  b           . + 4 + (0x481 << 2)
    ctx->pc = 0x28D698u;
    {
        const bool branch_taken_0x28d698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D698u;
        // 0x28d69c: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d698) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28D6A0u;
label_28d6a0:
    // 0x28d6a0: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x28d6a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28d6a4: 0x240205a1  addiu       $v0, $zero, 0x5A1
    ctx->pc = 0x28d6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1441));
    // 0x28d6a8: 0x10620092  beq         $v1, $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x28D6A8u;
    {
        const bool branch_taken_0x28d6a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28d6a8) {
            ctx->pc = 0x28D8F4u;
            goto label_28d8f4;
        }
    }
    ctx->pc = 0x28D6B0u;
    // 0x28d6b0: 0x240205a2  addiu       $v0, $zero, 0x5A2
    ctx->pc = 0x28d6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1442));
    // 0x28d6b4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28D6B4u;
    {
        const bool branch_taken_0x28d6b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28d6b4) {
            ctx->pc = 0x28D6C4u;
            goto label_28d6c4;
        }
    }
    ctx->pc = 0x28D6BCu;
    // 0x28d6bc: 0x10000478  b           . + 4 + (0x478 << 2)
    ctx->pc = 0x28D6BCu;
    {
        const bool branch_taken_0x28d6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d6bc) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28D6C4u;
label_28d6c4:
    // 0x28d6c4: 0x24020500  addiu       $v0, $zero, 0x500
    ctx->pc = 0x28d6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x28d6c8: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28d6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28d6cc: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28d6ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28d6d0: 0x3c024204  lui         $v0, 0x4204
    ctx->pc = 0x28d6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16900 << 16));
    // 0x28d6d4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28d6d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28d6d8: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28d6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28d6dc: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28d6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28d6e0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28d6e0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28d6e4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28d6e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d6e8: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d6e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28d6ec: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28d6ecu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d6f0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d6f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28d6f4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28d6f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28d6f8: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28d6f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28d6fc: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28D6FCu;
    {
        const bool branch_taken_0x28d6fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D6FCu;
        // 0x28d700: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d6fc) {
            ctx->pc = 0x28D708u;
            goto label_28d708;
        }
    }
    ctx->pc = 0x28D704u;
    // 0x28d704: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28d704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28d708:
    // 0x28d708: 0x28620044  slti        $v0, $v1, 0x44
    ctx->pc = 0x28d708u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)68) ? 1 : 0);
    // 0x28d70c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28D70Cu;
    {
        const bool branch_taken_0x28d70c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d70c) {
            ctx->pc = 0x28D76Cu;
            goto label_28d76c;
        }
    }
    ctx->pc = 0x28D714u;
    // 0x28d714: 0x28610086  slti        $at, $v1, 0x86
    ctx->pc = 0x28d714u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)134) ? 1 : 0);
    // 0x28d718: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28D718u;
    {
        const bool branch_taken_0x28d718 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d718) {
            ctx->pc = 0x28D76Cu;
            goto label_28d76c;
        }
    }
    ctx->pc = 0x28D720u;
    // 0x28d720: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x28d720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x28d724: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28d724u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28d728: 0x3442c138  ori         $v0, $v0, 0xC138
    ctx->pc = 0x28d728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49464);
    // 0x28d72c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28d72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d730: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28d730u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28d734: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28d734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28d738: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28d738u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28d73c: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28d73cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28d740: 0x2012  mflo        $a0
    ctx->pc = 0x28d740u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28d744: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28d744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28d748: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28d748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28d74c: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28d74cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28d750: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28d750u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28d754: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28d754u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28d758: 0x0  nop
    ctx->pc = 0x28d758u;
    // NOP
    // 0x28d75c: 0x1010  mfhi        $v0
    ctx->pc = 0x28d75cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28d760: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28d760u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28d764: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d768: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28d768u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28d76c:
    // 0x28d76c: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28d76cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28d770: 0x3c024268  lui         $v0, 0x4268
    ctx->pc = 0x28d770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17000 << 16));
    // 0x28d774: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28d774u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28d778: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28d778u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28d77c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28d77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d780: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28d780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28d784: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28d784u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28d788: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28d788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d78c: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28d78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28d790: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28d790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28d794: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28d794u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d798: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28d798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d79c: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d79cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28d7a0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28d7a0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d7a4: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28d7a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28d7a8: 0x0  nop
    ctx->pc = 0x28d7a8u;
    // NOP
    // 0x28d7ac: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d7acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28d7b0: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28d7b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28d7b4: 0x0  nop
    ctx->pc = 0x28d7b4u;
    // NOP
    // 0x28d7b8: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28D7B8u;
    {
        const bool branch_taken_0x28d7b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d7b8) {
            ctx->pc = 0x28D7C4u;
            goto label_28d7c4;
        }
    }
    ctx->pc = 0x28D7C0u;
    // 0x28d7c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28d7c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28d7c4:
    // 0x28d7c4: 0x286200d4  slti        $v0, $v1, 0xD4
    ctx->pc = 0x28d7c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)212) ? 1 : 0);
    // 0x28d7c8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28D7C8u;
    {
        const bool branch_taken_0x28d7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d7c8) {
            ctx->pc = 0x28D828u;
            goto label_28d828;
        }
    }
    ctx->pc = 0x28D7D0u;
    // 0x28d7d0: 0x28610148  slti        $at, $v1, 0x148
    ctx->pc = 0x28d7d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)328) ? 1 : 0);
    // 0x28d7d4: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28D7D4u;
    {
        const bool branch_taken_0x28d7d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d7d4) {
            ctx->pc = 0x28D828u;
            goto label_28d828;
        }
    }
    ctx->pc = 0x28D7DCu;
    // 0x28d7dc: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x28d7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x28d7e0: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28d7e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28d7e4: 0x344240e0  ori         $v0, $v0, 0x40E0
    ctx->pc = 0x28d7e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16608);
    // 0x28d7e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28d7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d7ec: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28d7ecu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28d7f0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28d7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28d7f4: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28d7f4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28d7f8: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28d7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28d7fc: 0x2012  mflo        $a0
    ctx->pc = 0x28d7fcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28d800: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28d800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28d804: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28d804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28d808: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28d808u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28d80c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28d80cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28d810: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28d810u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28d814: 0x0  nop
    ctx->pc = 0x28d814u;
    // NOP
    // 0x28d818: 0x1010  mfhi        $v0
    ctx->pc = 0x28d818u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28d81c: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28d81cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28d820: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d824: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28d824u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28d828:
    // 0x28d828: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28d828u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28d82c: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x28d82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x28d830: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x28d830u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28d834: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28d834u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28d838: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28d838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d83c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28d83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28d840: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28d840u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28d844: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28d844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d848: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28d848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28d84c: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28d84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28d850: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28d850u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d854: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28d854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d858: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d858u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28d85c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28d85cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d860: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28d860u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28d864: 0x0  nop
    ctx->pc = 0x28d864u;
    // NOP
    // 0x28d868: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d868u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28d86c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28d86cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28d870: 0x0  nop
    ctx->pc = 0x28d870u;
    // NOP
    // 0x28d874: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28D874u;
    {
        const bool branch_taken_0x28d874 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d874) {
            ctx->pc = 0x28D880u;
            goto label_28d880;
        }
    }
    ctx->pc = 0x28D87Cu;
    // 0x28d87c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28d87cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28d880:
    // 0x28d880: 0x286201e0  slti        $v0, $v1, 0x1E0
    ctx->pc = 0x28d880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)480) ? 1 : 0);
    // 0x28d884: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x28D884u;
    {
        const bool branch_taken_0x28d884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d884) {
            ctx->pc = 0x28D8E0u;
            goto label_28d8e0;
        }
    }
    ctx->pc = 0x28D88Cu;
    // 0x28d88c: 0x28610208  slti        $at, $v1, 0x208
    ctx->pc = 0x28d88cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)520) ? 1 : 0);
    // 0x28d890: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x28D890u;
    {
        const bool branch_taken_0x28d890 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d890) {
            ctx->pc = 0x28D8E0u;
            goto label_28d8e0;
        }
    }
    ctx->pc = 0x28D898u;
    // 0x28d898: 0x3402fde8  ori         $v0, $zero, 0xFDE8
    ctx->pc = 0x28d898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65000);
    // 0x28d89c: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28d89cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28d8a0: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28d8a0u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28d8a4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28d8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d8a8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28d8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28d8ac: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28d8acu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28d8b0: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28d8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28d8b4: 0x2012  mflo        $a0
    ctx->pc = 0x28d8b4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28d8b8: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28d8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28d8bc: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28d8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28d8c0: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28d8c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28d8c4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28d8c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28d8c8: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28d8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28d8cc: 0x0  nop
    ctx->pc = 0x28d8ccu;
    // NOP
    // 0x28d8d0: 0x1010  mfhi        $v0
    ctx->pc = 0x28d8d0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28d8d4: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28d8d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28d8d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d8dc: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28d8dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28d8e0:
    // 0x28d8e0: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28d8e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28d8e4: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x28d8e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28d8e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d8ec: 0x100003ec  b           . + 4 + (0x3EC << 2)
    ctx->pc = 0x28D8ECu;
    {
        const bool branch_taken_0x28d8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28D8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D8ECu;
        // 0x28d8f0: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d8ec) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28D8F4u;
label_28d8f4:
    // 0x28d8f4: 0x24020600  addiu       $v0, $zero, 0x600
    ctx->pc = 0x28d8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x28d8f8: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28d8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28d8fc: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28d8fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28d900: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x28d900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x28d904: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28d904u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28d908: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28d908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28d90c: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28d90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28d910: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28d910u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28d914: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28d914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d918: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d918u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28d91c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28d91cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d920: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d920u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28d924: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28d924u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28d928: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28d928u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28d92c: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28D92Cu;
    {
        const bool branch_taken_0x28d92c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28D930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D92Cu;
        // 0x28d930: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28d92c) {
            ctx->pc = 0x28D938u;
            goto label_28d938;
        }
    }
    ctx->pc = 0x28D934u;
    // 0x28d934: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28d934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28d938:
    // 0x28d938: 0x28620058  slti        $v0, $v1, 0x58
    ctx->pc = 0x28d938u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x28d93c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28D93Cu;
    {
        const bool branch_taken_0x28d93c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d93c) {
            ctx->pc = 0x28D99Cu;
            goto label_28d99c;
        }
    }
    ctx->pc = 0x28D944u;
    // 0x28d944: 0x286100d8  slti        $at, $v1, 0xD8
    ctx->pc = 0x28d944u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)216) ? 1 : 0);
    // 0x28d948: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28D948u;
    {
        const bool branch_taken_0x28d948 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28d948) {
            ctx->pc = 0x28D99Cu;
            goto label_28d99c;
        }
    }
    ctx->pc = 0x28D950u;
    // 0x28d950: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x28d950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x28d954: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28d954u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28d958: 0x34425250  ori         $v0, $v0, 0x5250
    ctx->pc = 0x28d958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21072);
    // 0x28d95c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28d95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28d960: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28d960u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28d964: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28d964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28d968: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28d968u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28d96c: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28d96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28d970: 0x2012  mflo        $a0
    ctx->pc = 0x28d970u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28d974: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28d974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28d978: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28d978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28d97c: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28d97cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28d980: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28d980u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28d984: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28d984u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28d988: 0x0  nop
    ctx->pc = 0x28d988u;
    // NOP
    // 0x28d98c: 0x1010  mfhi        $v0
    ctx->pc = 0x28d98cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28d990: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28d990u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28d994: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28d994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28d998: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28d998u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28d99c:
    // 0x28d99c: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28d99cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28d9a0: 0x3c024230  lui         $v0, 0x4230
    ctx->pc = 0x28d9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16944 << 16));
    // 0x28d9a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28d9a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28d9a8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28d9a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28d9ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28d9acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d9b0: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28d9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28d9b4: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28d9b4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28d9b8: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28d9b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d9bc: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28d9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28d9c0: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28d9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28d9c4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28d9c4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d9c8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28d9c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28d9cc: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d9ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28d9d0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28d9d0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28d9d4: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28d9d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28d9d8: 0x0  nop
    ctx->pc = 0x28d9d8u;
    // NOP
    // 0x28d9dc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28d9dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28d9e0: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28d9e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28d9e4: 0x0  nop
    ctx->pc = 0x28d9e4u;
    // NOP
    // 0x28d9e8: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28D9E8u;
    {
        const bool branch_taken_0x28d9e8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d9e8) {
            ctx->pc = 0x28D9F4u;
            goto label_28d9f4;
        }
    }
    ctx->pc = 0x28D9F0u;
    // 0x28d9f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28d9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28d9f4:
    // 0x28d9f4: 0x286200f0  slti        $v0, $v1, 0xF0
    ctx->pc = 0x28d9f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)240) ? 1 : 0);
    // 0x28d9f8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28D9F8u;
    {
        const bool branch_taken_0x28d9f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28d9f8) {
            ctx->pc = 0x28DA58u;
            goto label_28da58;
        }
    }
    ctx->pc = 0x28DA00u;
    // 0x28da00: 0x28610148  slti        $at, $v1, 0x148
    ctx->pc = 0x28da00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)328) ? 1 : 0);
    // 0x28da04: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28DA04u;
    {
        const bool branch_taken_0x28da04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28da04) {
            ctx->pc = 0x28DA58u;
            goto label_28da58;
        }
    }
    ctx->pc = 0x28DA0Cu;
    // 0x28da0c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x28da0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x28da10: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28da10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28da14: 0x3442e848  ori         $v0, $v0, 0xE848
    ctx->pc = 0x28da14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)59464);
    // 0x28da18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28da18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28da1c: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28da1cu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28da20: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28da20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28da24: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28da24u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28da28: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28da28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28da2c: 0x2012  mflo        $a0
    ctx->pc = 0x28da2cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28da30: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28da30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28da34: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28da34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28da38: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28da38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28da3c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28da3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28da40: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28da40u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28da44: 0x0  nop
    ctx->pc = 0x28da44u;
    // NOP
    // 0x28da48: 0x1010  mfhi        $v0
    ctx->pc = 0x28da48u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28da4c: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28da4cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28da50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28da50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28da54: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28da54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28da58:
    // 0x28da58: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28da58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28da5c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x28da5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28da60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28da60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28da64: 0x1000038e  b           . + 4 + (0x38E << 2)
    ctx->pc = 0x28DA64u;
    {
        const bool branch_taken_0x28da64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DA64u;
        // 0x28da68: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28da64) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28DA6Cu;
label_28da6c:
    // 0x28da6c: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x28da6cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28da70: 0x240205a1  addiu       $v0, $zero, 0x5A1
    ctx->pc = 0x28da70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1441));
    // 0x28da74: 0x10620092  beq         $v1, $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x28DA74u;
    {
        const bool branch_taken_0x28da74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28da74) {
            ctx->pc = 0x28DCC0u;
            goto label_28dcc0;
        }
    }
    ctx->pc = 0x28DA7Cu;
    // 0x28da7c: 0x240205a2  addiu       $v0, $zero, 0x5A2
    ctx->pc = 0x28da7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1442));
    // 0x28da80: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28DA80u;
    {
        const bool branch_taken_0x28da80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28da80) {
            ctx->pc = 0x28DA90u;
            goto label_28da90;
        }
    }
    ctx->pc = 0x28DA88u;
    // 0x28da88: 0x10000385  b           . + 4 + (0x385 << 2)
    ctx->pc = 0x28DA88u;
    {
        const bool branch_taken_0x28da88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28da88) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28DA90u;
label_28da90:
    // 0x28da90: 0x24020500  addiu       $v0, $zero, 0x500
    ctx->pc = 0x28da90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x28da94: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28da94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28da98: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28da98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28da9c: 0x3c024204  lui         $v0, 0x4204
    ctx->pc = 0x28da9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16900 << 16));
    // 0x28daa0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28daa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28daa4: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28daa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28daa8: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28daa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28daac: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28daacu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28dab0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28dab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28dab4: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28dab4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28dab8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28dab8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28dabc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28dabcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28dac0: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28dac0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28dac4: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28dac4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28dac8: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28DAC8u;
    {
        const bool branch_taken_0x28dac8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28DACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DAC8u;
        // 0x28dacc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28dac8) {
            ctx->pc = 0x28DAD4u;
            goto label_28dad4;
        }
    }
    ctx->pc = 0x28DAD0u;
    // 0x28dad0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28dad0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28dad4:
    // 0x28dad4: 0x28620044  slti        $v0, $v1, 0x44
    ctx->pc = 0x28dad4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)68) ? 1 : 0);
    // 0x28dad8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28DAD8u;
    {
        const bool branch_taken_0x28dad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28dad8) {
            ctx->pc = 0x28DB38u;
            goto label_28db38;
        }
    }
    ctx->pc = 0x28DAE0u;
    // 0x28dae0: 0x28610086  slti        $at, $v1, 0x86
    ctx->pc = 0x28dae0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)134) ? 1 : 0);
    // 0x28dae4: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28DAE4u;
    {
        const bool branch_taken_0x28dae4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28dae4) {
            ctx->pc = 0x28DB38u;
            goto label_28db38;
        }
    }
    ctx->pc = 0x28DAECu;
    // 0x28daec: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x28daecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x28daf0: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28daf0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28daf4: 0x3442c138  ori         $v0, $v0, 0xC138
    ctx->pc = 0x28daf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49464);
    // 0x28daf8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28daf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28dafc: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28dafcu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28db00: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28db00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28db04: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28db04u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28db08: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28db08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28db0c: 0x2012  mflo        $a0
    ctx->pc = 0x28db0cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28db10: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28db10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28db14: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28db14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28db18: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28db18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28db1c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28db1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28db20: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28db20u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28db24: 0x0  nop
    ctx->pc = 0x28db24u;
    // NOP
    // 0x28db28: 0x1010  mfhi        $v0
    ctx->pc = 0x28db28u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28db2c: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28db2cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28db30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28db30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28db34: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28db34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28db38:
    // 0x28db38: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28db38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28db3c: 0x3c024268  lui         $v0, 0x4268
    ctx->pc = 0x28db3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17000 << 16));
    // 0x28db40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28db40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28db44: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28db44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28db48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28db48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28db4c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28db4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28db50: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28db50u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28db54: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28db54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28db58: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28db58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28db5c: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28db5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28db60: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28db60u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28db64: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28db64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28db68: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28db68u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28db6c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28db6cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28db70: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28db70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28db74: 0x0  nop
    ctx->pc = 0x28db74u;
    // NOP
    // 0x28db78: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28db78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28db7c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28db7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28db80: 0x0  nop
    ctx->pc = 0x28db80u;
    // NOP
    // 0x28db84: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28DB84u;
    {
        const bool branch_taken_0x28db84 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28db84) {
            ctx->pc = 0x28DB90u;
            goto label_28db90;
        }
    }
    ctx->pc = 0x28DB8Cu;
    // 0x28db8c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28db8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28db90:
    // 0x28db90: 0x286200d4  slti        $v0, $v1, 0xD4
    ctx->pc = 0x28db90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)212) ? 1 : 0);
    // 0x28db94: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28DB94u;
    {
        const bool branch_taken_0x28db94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28db94) {
            ctx->pc = 0x28DBF4u;
            goto label_28dbf4;
        }
    }
    ctx->pc = 0x28DB9Cu;
    // 0x28db9c: 0x28610148  slti        $at, $v1, 0x148
    ctx->pc = 0x28db9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)328) ? 1 : 0);
    // 0x28dba0: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28DBA0u;
    {
        const bool branch_taken_0x28dba0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28dba0) {
            ctx->pc = 0x28DBF4u;
            goto label_28dbf4;
        }
    }
    ctx->pc = 0x28DBA8u;
    // 0x28dba8: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x28dba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x28dbac: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28dbacu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28dbb0: 0x344240e0  ori         $v0, $v0, 0x40E0
    ctx->pc = 0x28dbb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16608);
    // 0x28dbb4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28dbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28dbb8: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28dbb8u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28dbbc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28dbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28dbc0: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28dbc0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28dbc4: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28dbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28dbc8: 0x2012  mflo        $a0
    ctx->pc = 0x28dbc8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28dbcc: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28dbccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28dbd0: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28dbd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28dbd4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28dbd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28dbd8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28dbd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28dbdc: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28dbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28dbe0: 0x0  nop
    ctx->pc = 0x28dbe0u;
    // NOP
    // 0x28dbe4: 0x1010  mfhi        $v0
    ctx->pc = 0x28dbe4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28dbe8: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28dbe8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28dbec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28dbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28dbf0: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28dbf0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28dbf4:
    // 0x28dbf4: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28dbf4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28dbf8: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x28dbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x28dbfc: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x28dbfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28dc00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28dc00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28dc04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28dc04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28dc08: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28dc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28dc0c: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28dc0cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28dc10: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28dc10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28dc14: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28dc14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28dc18: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28dc18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28dc1c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28dc1cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28dc20: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28dc20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28dc24: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28dc24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28dc28: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28dc28u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28dc2c: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28dc2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28dc30: 0x0  nop
    ctx->pc = 0x28dc30u;
    // NOP
    // 0x28dc34: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28dc34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28dc38: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28dc38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28dc3c: 0x0  nop
    ctx->pc = 0x28dc3cu;
    // NOP
    // 0x28dc40: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28DC40u;
    {
        const bool branch_taken_0x28dc40 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28dc40) {
            ctx->pc = 0x28DC4Cu;
            goto label_28dc4c;
        }
    }
    ctx->pc = 0x28DC48u;
    // 0x28dc48: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28dc48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28dc4c:
    // 0x28dc4c: 0x286201e0  slti        $v0, $v1, 0x1E0
    ctx->pc = 0x28dc4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)480) ? 1 : 0);
    // 0x28dc50: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x28DC50u;
    {
        const bool branch_taken_0x28dc50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28dc50) {
            ctx->pc = 0x28DCACu;
            goto label_28dcac;
        }
    }
    ctx->pc = 0x28DC58u;
    // 0x28dc58: 0x28610208  slti        $at, $v1, 0x208
    ctx->pc = 0x28dc58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)520) ? 1 : 0);
    // 0x28dc5c: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x28DC5Cu;
    {
        const bool branch_taken_0x28dc5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28dc5c) {
            ctx->pc = 0x28DCACu;
            goto label_28dcac;
        }
    }
    ctx->pc = 0x28DC64u;
    // 0x28dc64: 0x3402fde8  ori         $v0, $zero, 0xFDE8
    ctx->pc = 0x28dc64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65000);
    // 0x28dc68: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28dc68u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28dc6c: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28dc6cu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28dc70: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28dc70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28dc74: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28dc74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28dc78: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28dc78u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28dc7c: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28dc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28dc80: 0x2012  mflo        $a0
    ctx->pc = 0x28dc80u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28dc84: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28dc84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28dc88: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28dc88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28dc8c: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28dc8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28dc90: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28dc90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28dc94: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28dc94u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28dc98: 0x0  nop
    ctx->pc = 0x28dc98u;
    // NOP
    // 0x28dc9c: 0x1010  mfhi        $v0
    ctx->pc = 0x28dc9cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28dca0: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28dca0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28dca4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28dca8: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28dca8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28dcac:
    // 0x28dcac: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28dcacu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28dcb0: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x28dcb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28dcb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28dcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28dcb8: 0x100002f9  b           . + 4 + (0x2F9 << 2)
    ctx->pc = 0x28DCB8u;
    {
        const bool branch_taken_0x28dcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DCB8u;
        // 0x28dcbc: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28dcb8) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28DCC0u;
label_28dcc0:
    // 0x28dcc0: 0x24020600  addiu       $v0, $zero, 0x600
    ctx->pc = 0x28dcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x28dcc4: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28dcc4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28dcc8: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28dcc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28dccc: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x28dcccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x28dcd0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28dcd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28dcd4: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28dcd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28dcd8: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28dcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28dcdc: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28dcdcu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28dce0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28dce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28dce4: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28dce4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28dce8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28dce8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28dcec: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28dcecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28dcf0: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28dcf0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28dcf4: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28dcf4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28dcf8: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28DCF8u;
    {
        const bool branch_taken_0x28dcf8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28DCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DCF8u;
        // 0x28dcfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28dcf8) {
            ctx->pc = 0x28DD04u;
            goto label_28dd04;
        }
    }
    ctx->pc = 0x28DD00u;
    // 0x28dd00: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28dd00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28dd04:
    // 0x28dd04: 0x28620058  slti        $v0, $v1, 0x58
    ctx->pc = 0x28dd04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x28dd08: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28DD08u;
    {
        const bool branch_taken_0x28dd08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28dd08) {
            ctx->pc = 0x28DD68u;
            goto label_28dd68;
        }
    }
    ctx->pc = 0x28DD10u;
    // 0x28dd10: 0x286100d8  slti        $at, $v1, 0xD8
    ctx->pc = 0x28dd10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)216) ? 1 : 0);
    // 0x28dd14: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28DD14u;
    {
        const bool branch_taken_0x28dd14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28dd14) {
            ctx->pc = 0x28DD68u;
            goto label_28dd68;
        }
    }
    ctx->pc = 0x28DD1Cu;
    // 0x28dd1c: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x28dd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x28dd20: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28dd20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28dd24: 0x34425250  ori         $v0, $v0, 0x5250
    ctx->pc = 0x28dd24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21072);
    // 0x28dd28: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28dd28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28dd2c: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28dd2cu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28dd30: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28dd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28dd34: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28dd34u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28dd38: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28dd38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28dd3c: 0x2012  mflo        $a0
    ctx->pc = 0x28dd3cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28dd40: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28dd40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28dd44: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28dd44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28dd48: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28dd48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28dd4c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28dd4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28dd50: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28dd50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28dd54: 0x0  nop
    ctx->pc = 0x28dd54u;
    // NOP
    // 0x28dd58: 0x1010  mfhi        $v0
    ctx->pc = 0x28dd58u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28dd5c: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28dd5cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28dd60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28dd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28dd64: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28dd64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28dd68:
    // 0x28dd68: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28dd68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28dd6c: 0x3c024230  lui         $v0, 0x4230
    ctx->pc = 0x28dd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16944 << 16));
    // 0x28dd70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28dd70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28dd74: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28dd74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28dd78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28dd78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28dd7c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28dd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28dd80: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28dd80u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28dd84: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28dd84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28dd88: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28dd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28dd8c: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28dd8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28dd90: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28dd90u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28dd94: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28dd94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28dd98: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28dd98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28dd9c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28dd9cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28dda0: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28dda0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28dda4: 0x0  nop
    ctx->pc = 0x28dda4u;
    // NOP
    // 0x28dda8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28dda8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28ddac: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28ddacu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28ddb0: 0x0  nop
    ctx->pc = 0x28ddb0u;
    // NOP
    // 0x28ddb4: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28DDB4u;
    {
        const bool branch_taken_0x28ddb4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28ddb4) {
            ctx->pc = 0x28DDC0u;
            goto label_28ddc0;
        }
    }
    ctx->pc = 0x28DDBCu;
    // 0x28ddbc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28ddbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28ddc0:
    // 0x28ddc0: 0x286200f0  slti        $v0, $v1, 0xF0
    ctx->pc = 0x28ddc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)240) ? 1 : 0);
    // 0x28ddc4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28DDC4u;
    {
        const bool branch_taken_0x28ddc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28ddc4) {
            ctx->pc = 0x28DE24u;
            goto label_28de24;
        }
    }
    ctx->pc = 0x28DDCCu;
    // 0x28ddcc: 0x28610148  slti        $at, $v1, 0x148
    ctx->pc = 0x28ddccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)328) ? 1 : 0);
    // 0x28ddd0: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28DDD0u;
    {
        const bool branch_taken_0x28ddd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28ddd0) {
            ctx->pc = 0x28DE24u;
            goto label_28de24;
        }
    }
    ctx->pc = 0x28DDD8u;
    // 0x28ddd8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x28ddd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x28dddc: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28dddcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28dde0: 0x3442e848  ori         $v0, $v0, 0xE848
    ctx->pc = 0x28dde0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)59464);
    // 0x28dde4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28dde4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28dde8: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28dde8u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28ddec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28ddecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28ddf0: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28ddf0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28ddf4: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28ddf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28ddf8: 0x2012  mflo        $a0
    ctx->pc = 0x28ddf8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28ddfc: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28ddfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28de00: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28de00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28de04: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28de04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28de08: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28de08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28de0c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28de0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28de10: 0x0  nop
    ctx->pc = 0x28de10u;
    // NOP
    // 0x28de14: 0x1010  mfhi        $v0
    ctx->pc = 0x28de14u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28de18: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28de18u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28de1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28de1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28de20: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28de20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28de24:
    // 0x28de24: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28de24u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28de28: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x28de28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28de2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28de2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28de30: 0x1000029b  b           . + 4 + (0x29B << 2)
    ctx->pc = 0x28DE30u;
    {
        const bool branch_taken_0x28de30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28DE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DE30u;
        // 0x28de34: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28de30) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28DE38u;
label_28de38:
    // 0x28de38: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x28de38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28de3c: 0x240205a1  addiu       $v0, $zero, 0x5A1
    ctx->pc = 0x28de3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1441));
    // 0x28de40: 0x10620092  beq         $v1, $v0, . + 4 + (0x92 << 2)
    ctx->pc = 0x28DE40u;
    {
        const bool branch_taken_0x28de40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28de40) {
            ctx->pc = 0x28E08Cu;
            goto label_28e08c;
        }
    }
    ctx->pc = 0x28DE48u;
    // 0x28de48: 0x240205a2  addiu       $v0, $zero, 0x5A2
    ctx->pc = 0x28de48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1442));
    // 0x28de4c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28DE4Cu;
    {
        const bool branch_taken_0x28de4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28de4c) {
            ctx->pc = 0x28DE5Cu;
            goto label_28de5c;
        }
    }
    ctx->pc = 0x28DE54u;
    // 0x28de54: 0x10000292  b           . + 4 + (0x292 << 2)
    ctx->pc = 0x28DE54u;
    {
        const bool branch_taken_0x28de54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28de54) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28DE5Cu;
label_28de5c:
    // 0x28de5c: 0x24020500  addiu       $v0, $zero, 0x500
    ctx->pc = 0x28de5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x28de60: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28de60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28de64: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28de64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28de68: 0x3c024204  lui         $v0, 0x4204
    ctx->pc = 0x28de68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16900 << 16));
    // 0x28de6c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28de6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28de70: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28de70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28de74: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28de74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28de78: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28de78u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28de7c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28de7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28de80: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28de80u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28de84: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28de84u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28de88: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28de88u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28de8c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28de8cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28de90: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28de90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28de94: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28DE94u;
    {
        const bool branch_taken_0x28de94 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28DE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DE94u;
        // 0x28de98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28de94) {
            ctx->pc = 0x28DEA0u;
            goto label_28dea0;
        }
    }
    ctx->pc = 0x28DE9Cu;
    // 0x28de9c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28de9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28dea0:
    // 0x28dea0: 0x28620044  slti        $v0, $v1, 0x44
    ctx->pc = 0x28dea0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)68) ? 1 : 0);
    // 0x28dea4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28DEA4u;
    {
        const bool branch_taken_0x28dea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28dea4) {
            ctx->pc = 0x28DF04u;
            goto label_28df04;
        }
    }
    ctx->pc = 0x28DEACu;
    // 0x28deac: 0x28610086  slti        $at, $v1, 0x86
    ctx->pc = 0x28deacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)134) ? 1 : 0);
    // 0x28deb0: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28DEB0u;
    {
        const bool branch_taken_0x28deb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28deb0) {
            ctx->pc = 0x28DF04u;
            goto label_28df04;
        }
    }
    ctx->pc = 0x28DEB8u;
    // 0x28deb8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x28deb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x28debc: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28debcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28dec0: 0x3442c138  ori         $v0, $v0, 0xC138
    ctx->pc = 0x28dec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49464);
    // 0x28dec4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28dec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28dec8: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28dec8u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28decc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28deccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28ded0: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28ded0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28ded4: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28ded4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28ded8: 0x2012  mflo        $a0
    ctx->pc = 0x28ded8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28dedc: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28dedcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28dee0: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28dee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28dee4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28dee4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28dee8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28dee8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28deec: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28deecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28def0: 0x0  nop
    ctx->pc = 0x28def0u;
    // NOP
    // 0x28def4: 0x1010  mfhi        $v0
    ctx->pc = 0x28def4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28def8: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28def8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28defc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28defcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28df00: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28df00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28df04:
    // 0x28df04: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28df04u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28df08: 0x3c024268  lui         $v0, 0x4268
    ctx->pc = 0x28df08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17000 << 16));
    // 0x28df0c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28df0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28df10: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28df10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28df14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28df14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28df18: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28df18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28df1c: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28df1cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28df20: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28df20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28df24: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28df24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28df28: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28df28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28df2c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28df2cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28df30: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28df30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28df34: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28df34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28df38: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28df38u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28df3c: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28df3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28df40: 0x0  nop
    ctx->pc = 0x28df40u;
    // NOP
    // 0x28df44: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28df44u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28df48: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28df48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28df4c: 0x0  nop
    ctx->pc = 0x28df4cu;
    // NOP
    // 0x28df50: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28DF50u;
    {
        const bool branch_taken_0x28df50 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28df50) {
            ctx->pc = 0x28DF5Cu;
            goto label_28df5c;
        }
    }
    ctx->pc = 0x28DF58u;
    // 0x28df58: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28df58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28df5c:
    // 0x28df5c: 0x286200d4  slti        $v0, $v1, 0xD4
    ctx->pc = 0x28df5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)212) ? 1 : 0);
    // 0x28df60: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28DF60u;
    {
        const bool branch_taken_0x28df60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28df60) {
            ctx->pc = 0x28DFC0u;
            goto label_28dfc0;
        }
    }
    ctx->pc = 0x28DF68u;
    // 0x28df68: 0x28610148  slti        $at, $v1, 0x148
    ctx->pc = 0x28df68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)328) ? 1 : 0);
    // 0x28df6c: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28DF6Cu;
    {
        const bool branch_taken_0x28df6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28df6c) {
            ctx->pc = 0x28DFC0u;
            goto label_28dfc0;
        }
    }
    ctx->pc = 0x28DF74u;
    // 0x28df74: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x28df74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x28df78: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28df78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28df7c: 0x344240e0  ori         $v0, $v0, 0x40E0
    ctx->pc = 0x28df7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16608);
    // 0x28df80: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28df80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28df84: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28df84u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28df88: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28df88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28df8c: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28df8cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28df90: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28df90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28df94: 0x2012  mflo        $a0
    ctx->pc = 0x28df94u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28df98: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28df98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28df9c: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28df9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28dfa0: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28dfa0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28dfa4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28dfa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28dfa8: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28dfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28dfac: 0x0  nop
    ctx->pc = 0x28dfacu;
    // NOP
    // 0x28dfb0: 0x1010  mfhi        $v0
    ctx->pc = 0x28dfb0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28dfb4: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28dfb4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28dfb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28dfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28dfbc: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28dfbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28dfc0:
    // 0x28dfc0: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28dfc0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28dfc4: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x28dfc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x28dfc8: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x28dfc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28dfcc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28dfccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28dfd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28dfd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28dfd4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28dfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28dfd8: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28dfd8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28dfdc: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28dfdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28dfe0: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28dfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28dfe4: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28dfe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28dfe8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28dfe8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28dfec: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28dfecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28dff0: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28dff0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28dff4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28dff4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28dff8: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28dff8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28dffc: 0x0  nop
    ctx->pc = 0x28dffcu;
    // NOP
    // 0x28e000: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e000u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28e004: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28e004u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28e008: 0x0  nop
    ctx->pc = 0x28e008u;
    // NOP
    // 0x28e00c: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28E00Cu;
    {
        const bool branch_taken_0x28e00c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28e00c) {
            ctx->pc = 0x28E018u;
            goto label_28e018;
        }
    }
    ctx->pc = 0x28E014u;
    // 0x28e014: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28e014u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28e018:
    // 0x28e018: 0x286201e0  slti        $v0, $v1, 0x1E0
    ctx->pc = 0x28e018u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)480) ? 1 : 0);
    // 0x28e01c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x28E01Cu;
    {
        const bool branch_taken_0x28e01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28e01c) {
            ctx->pc = 0x28E078u;
            goto label_28e078;
        }
    }
    ctx->pc = 0x28E024u;
    // 0x28e024: 0x28610208  slti        $at, $v1, 0x208
    ctx->pc = 0x28e024u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)520) ? 1 : 0);
    // 0x28e028: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x28E028u;
    {
        const bool branch_taken_0x28e028 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e028) {
            ctx->pc = 0x28E078u;
            goto label_28e078;
        }
    }
    ctx->pc = 0x28E030u;
    // 0x28e030: 0x3402fde8  ori         $v0, $zero, 0xFDE8
    ctx->pc = 0x28e030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65000);
    // 0x28e034: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28e034u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28e038: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28e038u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28e03c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28e03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e040: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28e040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28e044: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28e044u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28e048: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28e048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28e04c: 0x2012  mflo        $a0
    ctx->pc = 0x28e04cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28e050: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28e050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28e054: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28e054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28e058: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28e058u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28e05c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28e05cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28e060: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28e060u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28e064: 0x0  nop
    ctx->pc = 0x28e064u;
    // NOP
    // 0x28e068: 0x1010  mfhi        $v0
    ctx->pc = 0x28e068u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28e06c: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28e06cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28e070: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e074: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28e074u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28e078:
    // 0x28e078: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28e078u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28e07c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x28e07cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28e080: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e084: 0x10000206  b           . + 4 + (0x206 << 2)
    ctx->pc = 0x28E084u;
    {
        const bool branch_taken_0x28e084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E084u;
        // 0x28e088: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e084) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E08Cu;
label_28e08c:
    // 0x28e08c: 0x24020600  addiu       $v0, $zero, 0x600
    ctx->pc = 0x28e08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x28e090: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28e090u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28e094: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28e094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28e098: 0x3c024280  lui         $v0, 0x4280
    ctx->pc = 0x28e098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17024 << 16));
    // 0x28e09c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28e09cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28e0a0: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28e0a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28e0a4: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28e0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28e0a8: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28e0a8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28e0ac: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28e0acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28e0b0: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e0b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28e0b4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28e0b4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28e0b8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e0b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28e0bc: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28e0bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28e0c0: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28e0c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28e0c4: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28E0C4u;
    {
        const bool branch_taken_0x28e0c4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E0C4u;
        // 0x28e0c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e0c4) {
            ctx->pc = 0x28E0D0u;
            goto label_28e0d0;
        }
    }
    ctx->pc = 0x28E0CCu;
    // 0x28e0cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28e0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28e0d0:
    // 0x28e0d0: 0x28620058  slti        $v0, $v1, 0x58
    ctx->pc = 0x28e0d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x28e0d4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28E0D4u;
    {
        const bool branch_taken_0x28e0d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28e0d4) {
            ctx->pc = 0x28E134u;
            goto label_28e134;
        }
    }
    ctx->pc = 0x28E0DCu;
    // 0x28e0dc: 0x286100d8  slti        $at, $v1, 0xD8
    ctx->pc = 0x28e0dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)216) ? 1 : 0);
    // 0x28e0e0: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28E0E0u;
    {
        const bool branch_taken_0x28e0e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e0e0) {
            ctx->pc = 0x28E134u;
            goto label_28e134;
        }
    }
    ctx->pc = 0x28E0E8u;
    // 0x28e0e8: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x28e0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x28e0ec: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28e0ecu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28e0f0: 0x34425250  ori         $v0, $v0, 0x5250
    ctx->pc = 0x28e0f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21072);
    // 0x28e0f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28e0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e0f8: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28e0f8u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28e0fc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28e0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28e100: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28e100u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28e104: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28e104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28e108: 0x2012  mflo        $a0
    ctx->pc = 0x28e108u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28e10c: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28e10cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28e110: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28e110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28e114: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28e114u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28e118: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28e118u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28e11c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28e11cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28e120: 0x0  nop
    ctx->pc = 0x28e120u;
    // NOP
    // 0x28e124: 0x1010  mfhi        $v0
    ctx->pc = 0x28e124u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28e128: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28e128u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28e12c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e130: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28e130u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28e134:
    // 0x28e134: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28e134u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28e138: 0x3c024230  lui         $v0, 0x4230
    ctx->pc = 0x28e138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16944 << 16));
    // 0x28e13c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28e13cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28e140: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28e140u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28e144: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28e144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e148: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x28e148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28e14c: 0xa6420014  sh          $v0, 0x14($s2)
    ctx->pc = 0x28e14cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x28e150: 0xc6400018  lwc1        $f0, 0x18($s2)
    ctx->pc = 0x28e150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28e154: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28e154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28e158: 0xc6420034  lwc1        $f2, 0x34($s2)
    ctx->pc = 0x28e158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28e15c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x28e15cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28e160: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28e160u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28e164: 0x460010a4  .word       0x460010A4                   # cvt.w.s     $f2, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e164u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x28e168: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28e168u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28e16c: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x28e16cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28e170: 0x0  nop
    ctx->pc = 0x28e170u;
    // NOP
    // 0x28e174: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e174u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28e178: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28e178u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28e17c: 0x0  nop
    ctx->pc = 0x28e17cu;
    // NOP
    // 0x28e180: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28E180u;
    {
        const bool branch_taken_0x28e180 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x28e180) {
            ctx->pc = 0x28E18Cu;
            goto label_28e18c;
        }
    }
    ctx->pc = 0x28E188u;
    // 0x28e188: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28e188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28e18c:
    // 0x28e18c: 0x286200f0  slti        $v0, $v1, 0xF0
    ctx->pc = 0x28e18cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)240) ? 1 : 0);
    // 0x28e190: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28E190u;
    {
        const bool branch_taken_0x28e190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28e190) {
            ctx->pc = 0x28E1F0u;
            goto label_28e1f0;
        }
    }
    ctx->pc = 0x28E198u;
    // 0x28e198: 0x28610148  slti        $at, $v1, 0x148
    ctx->pc = 0x28e198u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)328) ? 1 : 0);
    // 0x28e19c: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28E19Cu;
    {
        const bool branch_taken_0x28e19c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e19c) {
            ctx->pc = 0x28E1F0u;
            goto label_28e1f0;
        }
    }
    ctx->pc = 0x28E1A4u;
    // 0x28e1a4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x28e1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x28e1a8: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28e1a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28e1ac: 0x3442e848  ori         $v0, $v0, 0xE848
    ctx->pc = 0x28e1acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)59464);
    // 0x28e1b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28e1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e1b4: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28e1b4u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28e1b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28e1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28e1bc: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28e1bcu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28e1c0: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28e1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28e1c4: 0x2012  mflo        $a0
    ctx->pc = 0x28e1c4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28e1c8: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28e1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28e1cc: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28e1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28e1d0: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28e1d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28e1d4: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28e1d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28e1d8: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28e1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28e1dc: 0x0  nop
    ctx->pc = 0x28e1dcu;
    // NOP
    // 0x28e1e0: 0x1010  mfhi        $v0
    ctx->pc = 0x28e1e0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28e1e4: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28e1e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28e1e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e1ec: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x28e1ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_28e1f0:
    // 0x28e1f0: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28e1f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28e1f4: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x28e1f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x28e1f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e1fc: 0x100001a8  b           . + 4 + (0x1A8 << 2)
    ctx->pc = 0x28E1FCu;
    {
        const bool branch_taken_0x28e1fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E1FCu;
        // 0x28e200: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e1fc) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E204u;
label_28e204:
    // 0x28e204: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x28e204u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28e208: 0x240205a0  addiu       $v0, $zero, 0x5A0
    ctx->pc = 0x28e208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1440));
    // 0x28e20c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28E20Cu;
    {
        const bool branch_taken_0x28e20c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28e20c) {
            ctx->pc = 0x28E21Cu;
            goto label_28e21c;
        }
    }
    ctx->pc = 0x28E214u;
    // 0x28e214: 0x100001a2  b           . + 4 + (0x1A2 << 2)
    ctx->pc = 0x28E214u;
    {
        const bool branch_taken_0x28e214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e214) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E21Cu;
label_28e21c:
    // 0x28e21c: 0x24020500  addiu       $v0, $zero, 0x500
    ctx->pc = 0x28e21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x28e220: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28e220u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28e224: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28e224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28e228: 0x3c024278  lui         $v0, 0x4278
    ctx->pc = 0x28e228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17016 << 16));
    // 0x28e22c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28e22cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28e230: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28e230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28e234: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28e234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28e238: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28e238u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28e23c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28e23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28e240: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e240u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28e244: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28e244u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28e248: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e248u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28e24c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28e24cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28e250: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28e250u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28e254: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28E254u;
    {
        const bool branch_taken_0x28e254 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28E258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E254u;
        // 0x28e258: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e254) {
            ctx->pc = 0x28E260u;
            goto label_28e260;
        }
    }
    ctx->pc = 0x28E25Cu;
    // 0x28e25c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28e25cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28e260:
    // 0x28e260: 0x286200a4  slti        $v0, $v1, 0xA4
    ctx->pc = 0x28e260u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)164) ? 1 : 0);
    // 0x28e264: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28E264u;
    {
        const bool branch_taken_0x28e264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28e264) {
            ctx->pc = 0x28E2C4u;
            goto label_28e2c4;
        }
    }
    ctx->pc = 0x28E26Cu;
    // 0x28e26c: 0x28610120  slti        $at, $v1, 0x120
    ctx->pc = 0x28e26cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)288) ? 1 : 0);
    // 0x28e270: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28E270u;
    {
        const bool branch_taken_0x28e270 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e270) {
            ctx->pc = 0x28E2C4u;
            goto label_28e2c4;
        }
    }
    ctx->pc = 0x28E278u;
    // 0x28e278: 0x3c02fffc  lui         $v0, 0xFFFC
    ctx->pc = 0x28e278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65532 << 16));
    // 0x28e27c: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28e27cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28e280: 0x3442eaf0  ori         $v0, $v0, 0xEAF0
    ctx->pc = 0x28e280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)60144);
    // 0x28e284: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28e284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e288: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28e288u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28e28c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28e28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28e290: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28e290u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28e294: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28e294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28e298: 0x2012  mflo        $a0
    ctx->pc = 0x28e298u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28e29c: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28e29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28e2a0: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28e2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28e2a4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28e2a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28e2a8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28e2a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28e2ac: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28e2acu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28e2b0: 0x0  nop
    ctx->pc = 0x28e2b0u;
    // NOP
    // 0x28e2b4: 0x1010  mfhi        $v0
    ctx->pc = 0x28e2b4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28e2b8: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28e2b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28e2bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e2c0: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28e2c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28e2c4:
    // 0x28e2c4: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28e2c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28e2c8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x28e2c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28e2cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e2d0: 0x10000173  b           . + 4 + (0x173 << 2)
    ctx->pc = 0x28E2D0u;
    {
        const bool branch_taken_0x28e2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E2D0u;
        // 0x28e2d4: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e2d0) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E2D8u;
label_28e2d8:
    // 0x28e2d8: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x28e2d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28e2dc: 0x2402059c  addiu       $v0, $zero, 0x59C
    ctx->pc = 0x28e2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1436));
    // 0x28e2e0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28E2E0u;
    {
        const bool branch_taken_0x28e2e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28e2e0) {
            ctx->pc = 0x28E2F0u;
            goto label_28e2f0;
        }
    }
    ctx->pc = 0x28E2E8u;
    // 0x28e2e8: 0x1000016d  b           . + 4 + (0x16D << 2)
    ctx->pc = 0x28E2E8u;
    {
        const bool branch_taken_0x28e2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e2e8) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E2F0u;
label_28e2f0:
    // 0x28e2f0: 0x24020500  addiu       $v0, $zero, 0x500
    ctx->pc = 0x28e2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x28e2f4: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28e2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28e2f8: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28e2f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28e2fc: 0x3c024278  lui         $v0, 0x4278
    ctx->pc = 0x28e2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17016 << 16));
    // 0x28e300: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28e300u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28e304: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28e304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28e308: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28e308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28e30c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28e30cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28e310: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28e310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28e314: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e314u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28e318: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28e318u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28e31c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e31cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28e320: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28e320u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28e324: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28e324u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28e328: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28E328u;
    {
        const bool branch_taken_0x28e328 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28E32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E328u;
        // 0x28e32c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e328) {
            ctx->pc = 0x28E334u;
            goto label_28e334;
        }
    }
    ctx->pc = 0x28E330u;
    // 0x28e330: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28e330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28e334:
    // 0x28e334: 0x286200a4  slti        $v0, $v1, 0xA4
    ctx->pc = 0x28e334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)164) ? 1 : 0);
    // 0x28e338: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28E338u;
    {
        const bool branch_taken_0x28e338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28e338) {
            ctx->pc = 0x28E398u;
            goto label_28e398;
        }
    }
    ctx->pc = 0x28E340u;
    // 0x28e340: 0x28610120  slti        $at, $v1, 0x120
    ctx->pc = 0x28e340u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)288) ? 1 : 0);
    // 0x28e344: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28E344u;
    {
        const bool branch_taken_0x28e344 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e344) {
            ctx->pc = 0x28E398u;
            goto label_28e398;
        }
    }
    ctx->pc = 0x28E34Cu;
    // 0x28e34c: 0x3c02fffc  lui         $v0, 0xFFFC
    ctx->pc = 0x28e34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65532 << 16));
    // 0x28e350: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28e350u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28e354: 0x3442eaf0  ori         $v0, $v0, 0xEAF0
    ctx->pc = 0x28e354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)60144);
    // 0x28e358: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28e358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e35c: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28e35cu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28e360: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28e360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28e364: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28e364u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28e368: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28e368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28e36c: 0x2012  mflo        $a0
    ctx->pc = 0x28e36cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28e370: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28e370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28e374: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28e374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28e378: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28e378u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28e37c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28e37cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28e380: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28e380u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28e384: 0x0  nop
    ctx->pc = 0x28e384u;
    // NOP
    // 0x28e388: 0x1010  mfhi        $v0
    ctx->pc = 0x28e388u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28e38c: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28e38cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28e390: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e394: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28e394u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28e398:
    // 0x28e398: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28e398u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28e39c: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x28e39cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28e3a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e3a4: 0x1000013e  b           . + 4 + (0x13E << 2)
    ctx->pc = 0x28E3A4u;
    {
        const bool branch_taken_0x28e3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E3A4u;
        // 0x28e3a8: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e3a4) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E3ACu;
label_28e3ac:
    // 0x28e3ac: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x28e3acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28e3b0: 0x2402059c  addiu       $v0, $zero, 0x59C
    ctx->pc = 0x28e3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1436));
    // 0x28e3b4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28E3B4u;
    {
        const bool branch_taken_0x28e3b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28e3b4) {
            ctx->pc = 0x28E3C4u;
            goto label_28e3c4;
        }
    }
    ctx->pc = 0x28E3BCu;
    // 0x28e3bc: 0x10000138  b           . + 4 + (0x138 << 2)
    ctx->pc = 0x28E3BCu;
    {
        const bool branch_taken_0x28e3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e3bc) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E3C4u;
label_28e3c4:
    // 0x28e3c4: 0x24020500  addiu       $v0, $zero, 0x500
    ctx->pc = 0x28e3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x28e3c8: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28e3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28e3cc: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28e3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28e3d0: 0x3c024278  lui         $v0, 0x4278
    ctx->pc = 0x28e3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17016 << 16));
    // 0x28e3d4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28e3d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28e3d8: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28e3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28e3dc: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28e3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28e3e0: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28e3e0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28e3e4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28e3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28e3e8: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e3e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28e3ec: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28e3ecu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28e3f0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e3f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28e3f4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28e3f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28e3f8: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28e3f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28e3fc: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28E3FCu;
    {
        const bool branch_taken_0x28e3fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28E400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E3FCu;
        // 0x28e400: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e3fc) {
            ctx->pc = 0x28E408u;
            goto label_28e408;
        }
    }
    ctx->pc = 0x28E404u;
    // 0x28e404: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28e404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28e408:
    // 0x28e408: 0x286200a4  slti        $v0, $v1, 0xA4
    ctx->pc = 0x28e408u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)164) ? 1 : 0);
    // 0x28e40c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28E40Cu;
    {
        const bool branch_taken_0x28e40c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28e40c) {
            ctx->pc = 0x28E46Cu;
            goto label_28e46c;
        }
    }
    ctx->pc = 0x28E414u;
    // 0x28e414: 0x28610120  slti        $at, $v1, 0x120
    ctx->pc = 0x28e414u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)288) ? 1 : 0);
    // 0x28e418: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28E418u;
    {
        const bool branch_taken_0x28e418 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e418) {
            ctx->pc = 0x28E46Cu;
            goto label_28e46c;
        }
    }
    ctx->pc = 0x28E420u;
    // 0x28e420: 0x3c02fffc  lui         $v0, 0xFFFC
    ctx->pc = 0x28e420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65532 << 16));
    // 0x28e424: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28e424u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28e428: 0x3442eaf0  ori         $v0, $v0, 0xEAF0
    ctx->pc = 0x28e428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)60144);
    // 0x28e42c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28e42cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e430: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28e430u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28e434: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28e434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28e438: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28e438u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28e43c: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28e43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28e440: 0x2012  mflo        $a0
    ctx->pc = 0x28e440u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28e444: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28e444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28e448: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28e448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28e44c: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28e44cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28e450: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28e450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28e454: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28e454u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28e458: 0x0  nop
    ctx->pc = 0x28e458u;
    // NOP
    // 0x28e45c: 0x1010  mfhi        $v0
    ctx->pc = 0x28e45cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28e460: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28e460u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28e464: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e468: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28e468u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28e46c:
    // 0x28e46c: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28e46cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28e470: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x28e470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28e474: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e478: 0x10000109  b           . + 4 + (0x109 << 2)
    ctx->pc = 0x28E478u;
    {
        const bool branch_taken_0x28e478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E478u;
        // 0x28e47c: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e478) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E480u;
label_28e480:
    // 0x28e480: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x28e480u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28e484: 0x240205a0  addiu       $v0, $zero, 0x5A0
    ctx->pc = 0x28e484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1440));
    // 0x28e488: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28E488u;
    {
        const bool branch_taken_0x28e488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28e488) {
            ctx->pc = 0x28E498u;
            goto label_28e498;
        }
    }
    ctx->pc = 0x28E490u;
    // 0x28e490: 0x10000103  b           . + 4 + (0x103 << 2)
    ctx->pc = 0x28E490u;
    {
        const bool branch_taken_0x28e490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e490) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E498u;
label_28e498:
    // 0x28e498: 0x24020700  addiu       $v0, $zero, 0x700
    ctx->pc = 0x28e498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x28e49c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28e49cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28e4a0: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28e4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28e4a4: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x28e4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x28e4a8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28e4a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28e4ac: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28e4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28e4b0: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28e4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28e4b4: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28e4b4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28e4b8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28e4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28e4bc: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e4bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28e4c0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28e4c0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28e4c4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e4c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28e4c8: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28e4c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28e4cc: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28e4ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28e4d0: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28E4D0u;
    {
        const bool branch_taken_0x28e4d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E4D0u;
        // 0x28e4d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e4d0) {
            ctx->pc = 0x28E4DCu;
            goto label_28e4dc;
        }
    }
    ctx->pc = 0x28E4D8u;
    // 0x28e4d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28e4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28e4dc:
    // 0x28e4dc: 0x28620118  slti        $v0, $v1, 0x118
    ctx->pc = 0x28e4dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)280) ? 1 : 0);
    // 0x28e4e0: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28E4E0u;
    {
        const bool branch_taken_0x28e4e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28e4e0) {
            ctx->pc = 0x28E540u;
            goto label_28e540;
        }
    }
    ctx->pc = 0x28E4E8u;
    // 0x28e4e8: 0x28610150  slti        $at, $v1, 0x150
    ctx->pc = 0x28e4e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)336) ? 1 : 0);
    // 0x28e4ec: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28E4ECu;
    {
        const bool branch_taken_0x28e4ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e4ec) {
            ctx->pc = 0x28E540u;
            goto label_28e540;
        }
    }
    ctx->pc = 0x28E4F4u;
    // 0x28e4f4: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x28e4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x28e4f8: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28e4f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28e4fc: 0x34427790  ori         $v0, $v0, 0x7790
    ctx->pc = 0x28e4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30608);
    // 0x28e500: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28e500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e504: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28e504u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28e508: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28e508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28e50c: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28e50cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28e510: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28e510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28e514: 0x2012  mflo        $a0
    ctx->pc = 0x28e514u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28e518: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28e518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28e51c: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28e51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28e520: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28e520u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28e524: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28e524u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28e528: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28e528u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28e52c: 0x0  nop
    ctx->pc = 0x28e52cu;
    // NOP
    // 0x28e530: 0x1010  mfhi        $v0
    ctx->pc = 0x28e530u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28e534: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28e534u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28e538: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e53c: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28e53cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28e540:
    // 0x28e540: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28e540u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28e544: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x28e544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28e548: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e54c: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x28E54Cu;
    {
        const bool branch_taken_0x28e54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E54Cu;
        // 0x28e550: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e54c) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E554u;
label_28e554:
    // 0x28e554: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x28e554u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28e558: 0x2402059c  addiu       $v0, $zero, 0x59C
    ctx->pc = 0x28e558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1436));
    // 0x28e55c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28E55Cu;
    {
        const bool branch_taken_0x28e55c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28e55c) {
            ctx->pc = 0x28E56Cu;
            goto label_28e56c;
        }
    }
    ctx->pc = 0x28E564u;
    // 0x28e564: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x28E564u;
    {
        const bool branch_taken_0x28e564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e564) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E56Cu;
label_28e56c:
    // 0x28e56c: 0x24020700  addiu       $v0, $zero, 0x700
    ctx->pc = 0x28e56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x28e570: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28e570u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28e574: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28e574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28e578: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x28e578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x28e57c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28e57cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28e580: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28e580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28e584: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28e584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28e588: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28e588u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28e58c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28e58cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28e590: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e590u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28e594: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28e594u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28e598: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e598u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28e59c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28e59cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28e5a0: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28e5a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28e5a4: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28E5A4u;
    {
        const bool branch_taken_0x28e5a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28E5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E5A4u;
        // 0x28e5a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e5a4) {
            ctx->pc = 0x28E5B0u;
            goto label_28e5b0;
        }
    }
    ctx->pc = 0x28E5ACu;
    // 0x28e5ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28e5acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28e5b0:
    // 0x28e5b0: 0x28620118  slti        $v0, $v1, 0x118
    ctx->pc = 0x28e5b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)280) ? 1 : 0);
    // 0x28e5b4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28E5B4u;
    {
        const bool branch_taken_0x28e5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28e5b4) {
            ctx->pc = 0x28E614u;
            goto label_28e614;
        }
    }
    ctx->pc = 0x28E5BCu;
    // 0x28e5bc: 0x28610150  slti        $at, $v1, 0x150
    ctx->pc = 0x28e5bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)336) ? 1 : 0);
    // 0x28e5c0: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28E5C0u;
    {
        const bool branch_taken_0x28e5c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e5c0) {
            ctx->pc = 0x28E614u;
            goto label_28e614;
        }
    }
    ctx->pc = 0x28E5C8u;
    // 0x28e5c8: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x28e5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x28e5cc: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28e5ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28e5d0: 0x34427790  ori         $v0, $v0, 0x7790
    ctx->pc = 0x28e5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30608);
    // 0x28e5d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28e5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e5d8: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28e5d8u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28e5dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28e5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28e5e0: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28e5e0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28e5e4: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28e5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28e5e8: 0x2012  mflo        $a0
    ctx->pc = 0x28e5e8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28e5ec: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28e5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28e5f0: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28e5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28e5f4: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28e5f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28e5f8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28e5f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28e5fc: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28e5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28e600: 0x0  nop
    ctx->pc = 0x28e600u;
    // NOP
    // 0x28e604: 0x1010  mfhi        $v0
    ctx->pc = 0x28e604u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28e608: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28e608u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28e60c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e610: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28e610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28e614:
    // 0x28e614: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28e614u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28e618: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x28e618u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28e61c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e620: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x28E620u;
    {
        const bool branch_taken_0x28e620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E620u;
        // 0x28e624: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e620) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E628u;
label_28e628:
    // 0x28e628: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x28e628u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28e62c: 0x2402059c  addiu       $v0, $zero, 0x59C
    ctx->pc = 0x28e62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1436));
    // 0x28e630: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28E630u;
    {
        const bool branch_taken_0x28e630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28e630) {
            ctx->pc = 0x28E640u;
            goto label_28e640;
        }
    }
    ctx->pc = 0x28E638u;
    // 0x28e638: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x28E638u;
    {
        const bool branch_taken_0x28e638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e638) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E640u;
label_28e640:
    // 0x28e640: 0x24020700  addiu       $v0, $zero, 0x700
    ctx->pc = 0x28e640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x28e644: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28e644u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28e648: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28e648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28e64c: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x28e64cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x28e650: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28e650u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28e654: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28e654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28e658: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28e658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28e65c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28e65cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28e660: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28e660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28e664: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e664u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28e668: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28e668u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28e66c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e66cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28e670: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28e670u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28e674: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28e674u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28e678: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28E678u;
    {
        const bool branch_taken_0x28e678 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E678u;
        // 0x28e67c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e678) {
            ctx->pc = 0x28E684u;
            goto label_28e684;
        }
    }
    ctx->pc = 0x28E680u;
    // 0x28e680: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28e680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28e684:
    // 0x28e684: 0x28620118  slti        $v0, $v1, 0x118
    ctx->pc = 0x28e684u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)280) ? 1 : 0);
    // 0x28e688: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28E688u;
    {
        const bool branch_taken_0x28e688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28e688) {
            ctx->pc = 0x28E6E8u;
            goto label_28e6e8;
        }
    }
    ctx->pc = 0x28E690u;
    // 0x28e690: 0x28610150  slti        $at, $v1, 0x150
    ctx->pc = 0x28e690u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)336) ? 1 : 0);
    // 0x28e694: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28E694u;
    {
        const bool branch_taken_0x28e694 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e694) {
            ctx->pc = 0x28E6E8u;
            goto label_28e6e8;
        }
    }
    ctx->pc = 0x28E69Cu;
    // 0x28e69c: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x28e69cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x28e6a0: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28e6a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28e6a4: 0x34427790  ori         $v0, $v0, 0x7790
    ctx->pc = 0x28e6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30608);
    // 0x28e6a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28e6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e6ac: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28e6acu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28e6b0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28e6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28e6b4: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28e6b4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28e6b8: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28e6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28e6bc: 0x2012  mflo        $a0
    ctx->pc = 0x28e6bcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28e6c0: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28e6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28e6c4: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28e6c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28e6c8: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28e6c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28e6cc: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28e6ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28e6d0: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28e6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28e6d4: 0x0  nop
    ctx->pc = 0x28e6d4u;
    // NOP
    // 0x28e6d8: 0x1010  mfhi        $v0
    ctx->pc = 0x28e6d8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28e6dc: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28e6dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28e6e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e6e4: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28e6e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28e6e8:
    // 0x28e6e8: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28e6e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28e6ec: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x28e6ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28e6f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e6f4: 0x1000006a  b           . + 4 + (0x6A << 2)
    ctx->pc = 0x28E6F4u;
    {
        const bool branch_taken_0x28e6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E6F4u;
        // 0x28e6f8: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e6f4) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E6FCu;
label_28e6fc:
    // 0x28e6fc: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x28e6fcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28e700: 0x2402059e  addiu       $v0, $zero, 0x59E
    ctx->pc = 0x28e700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1438));
    // 0x28e704: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x28E704u;
    {
        const bool branch_taken_0x28e704 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28e704) {
            ctx->pc = 0x28E7DCu;
            goto label_28e7dc;
        }
    }
    ctx->pc = 0x28E70Cu;
    // 0x28e70c: 0x2402059c  addiu       $v0, $zero, 0x59C
    ctx->pc = 0x28e70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1436));
    // 0x28e710: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28E710u;
    {
        const bool branch_taken_0x28e710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28e710) {
            ctx->pc = 0x28E720u;
            goto label_28e720;
        }
    }
    ctx->pc = 0x28E718u;
    // 0x28e718: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x28E718u;
    {
        const bool branch_taken_0x28e718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e718) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E720u;
label_28e720:
    // 0x28e720: 0x24020500  addiu       $v0, $zero, 0x500
    ctx->pc = 0x28e720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1280));
    // 0x28e724: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28e724u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28e728: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28e728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28e72c: 0x3c024278  lui         $v0, 0x4278
    ctx->pc = 0x28e72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17016 << 16));
    // 0x28e730: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28e730u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28e734: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28e734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28e738: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28e738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28e73c: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28e73cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28e740: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28e740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28e744: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e744u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28e748: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28e748u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28e74c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e74cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28e750: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28e750u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28e754: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28e754u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28e758: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28E758u;
    {
        const bool branch_taken_0x28e758 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28E75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E758u;
        // 0x28e75c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e758) {
            ctx->pc = 0x28E764u;
            goto label_28e764;
        }
    }
    ctx->pc = 0x28E760u;
    // 0x28e760: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28e760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28e764:
    // 0x28e764: 0x286200a4  slti        $v0, $v1, 0xA4
    ctx->pc = 0x28e764u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)164) ? 1 : 0);
    // 0x28e768: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28E768u;
    {
        const bool branch_taken_0x28e768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28e768) {
            ctx->pc = 0x28E7C8u;
            goto label_28e7c8;
        }
    }
    ctx->pc = 0x28E770u;
    // 0x28e770: 0x28610120  slti        $at, $v1, 0x120
    ctx->pc = 0x28e770u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)288) ? 1 : 0);
    // 0x28e774: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28E774u;
    {
        const bool branch_taken_0x28e774 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e774) {
            ctx->pc = 0x28E7C8u;
            goto label_28e7c8;
        }
    }
    ctx->pc = 0x28E77Cu;
    // 0x28e77c: 0x3c02fffc  lui         $v0, 0xFFFC
    ctx->pc = 0x28e77cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65532 << 16));
    // 0x28e780: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28e780u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28e784: 0x3442eaf0  ori         $v0, $v0, 0xEAF0
    ctx->pc = 0x28e784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)60144);
    // 0x28e788: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28e788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e78c: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28e78cu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28e790: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28e790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28e794: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28e794u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28e798: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28e798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28e79c: 0x2012  mflo        $a0
    ctx->pc = 0x28e79cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28e7a0: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28e7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28e7a4: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28e7a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28e7a8: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28e7a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28e7ac: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28e7acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28e7b0: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28e7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28e7b4: 0x0  nop
    ctx->pc = 0x28e7b4u;
    // NOP
    // 0x28e7b8: 0x1010  mfhi        $v0
    ctx->pc = 0x28e7b8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28e7bc: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28e7bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28e7c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e7c4: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28e7c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28e7c8:
    // 0x28e7c8: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28e7c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28e7cc: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x28e7ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28e7d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e7d4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x28E7D4u;
    {
        const bool branch_taken_0x28e7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E7D4u;
        // 0x28e7d8: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e7d4) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E7DCu;
label_28e7dc:
    // 0x28e7dc: 0x24020700  addiu       $v0, $zero, 0x700
    ctx->pc = 0x28e7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x28e7e0: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x28e7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x28e7e4: 0xc6410018  lwc1        $f1, 0x18($s2)
    ctx->pc = 0x28e7e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28e7e8: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x28e7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x28e7ec: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28e7ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28e7f0: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x28e7f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28e7f4: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28e7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28e7f8: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x28e7f8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x28e7fc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28e7fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28e800: 0x460018e4  .word       0x460018E4                   # cvt.w.s     $f3, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e800u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x28e804: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28e804u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28e808: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e808u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28e80c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28e80cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28e810: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x28e810u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x28e814: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x28E814u;
    {
        const bool branch_taken_0x28e814 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x28E818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E814u;
        // 0x28e818: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e814) {
            ctx->pc = 0x28E820u;
            goto label_28e820;
        }
    }
    ctx->pc = 0x28E81Cu;
    // 0x28e81c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x28e81cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28e820:
    // 0x28e820: 0x28620118  slti        $v0, $v1, 0x118
    ctx->pc = 0x28e820u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)280) ? 1 : 0);
    // 0x28e824: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x28E824u;
    {
        const bool branch_taken_0x28e824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x28e824) {
            ctx->pc = 0x28E884u;
            goto label_28e884;
        }
    }
    ctx->pc = 0x28E82Cu;
    // 0x28e82c: 0x28610150  slti        $at, $v1, 0x150
    ctx->pc = 0x28e82cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)336) ? 1 : 0);
    // 0x28e830: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x28E830u;
    {
        const bool branch_taken_0x28e830 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e830) {
            ctx->pc = 0x28E884u;
            goto label_28e884;
        }
    }
    ctx->pc = 0x28E838u;
    // 0x28e838: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x28e838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
    // 0x28e83c: 0x92440012  lbu         $a0, 0x12($s2)
    ctx->pc = 0x28e83cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28e840: 0x34427790  ori         $v0, $v0, 0x7790
    ctx->pc = 0x28e840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30608);
    // 0x28e844: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x28e844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28e848: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x28e848u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28e84c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x28e84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28e850: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x28e850u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x28e854: 0x240300b6  addiu       $v1, $zero, 0xB6
    ctx->pc = 0x28e854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 182));
    // 0x28e858: 0x2012  mflo        $a0
    ctx->pc = 0x28e858u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x28e85c: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x28e85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x28e860: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x28e860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x28e864: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28e864u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28e868: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x28e868u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x28e86c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x28e86cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x28e870: 0x0  nop
    ctx->pc = 0x28e870u;
    // NOP
    // 0x28e874: 0x1010  mfhi        $v0
    ctx->pc = 0x28e874u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x28e878: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x28e878u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x28e87c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e880: 0xa22018  mult        $a0, $a1, $v0
    ctx->pc = 0x28e880u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_28e884:
    // 0x28e884: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28e884u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28e888: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x28e888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28e88c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28e88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e890: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28E890u;
    {
        const bool branch_taken_0x28e890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E890u;
        // 0x28e894: 0xa6420014  sh          $v0, 0x14($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e890) {
            ctx->pc = 0x28E8A0u;
            goto label_28e8a0;
        }
    }
    ctx->pc = 0x28E898u;
label_28e898:
    // 0x28e898: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x28E898u;
    {
        const bool branch_taken_0x28e898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e898) {
            ctx->pc = 0x28EA60u;
            goto label_28ea60;
        }
    }
    ctx->pc = 0x28E8A0u;
label_28e8a0:
    // 0x28e8a0: 0x111043  sra         $v0, $s1, 1
    ctx->pc = 0x28e8a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 1));
label_28e8a4:
    // 0x28e8a4: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28E8A4u;
    {
        const bool branch_taken_0x28e8a4 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x28e8a4) {
            ctx->pc = 0x28E8B4u;
            goto label_28e8b4;
        }
    }
    ctx->pc = 0x28E8ACu;
    // 0x28e8ac: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x28e8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x28e8b0: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x28e8b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_28e8b4:
    // 0x28e8b4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x28e8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x28e8b8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x28e8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x28e8bc: 0x92420012  lbu         $v0, 0x12($s2)
    ctx->pc = 0x28e8bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28e8c0: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x28e8c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x28e8c4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x28e8c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28e8c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28E8C8u;
    {
        const bool branch_taken_0x28e8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E8C8u;
        // 0x28e8cc: 0x32a00  sll         $a1, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e8c8) {
            ctx->pc = 0x28E8D8u;
            goto label_28e8d8;
        }
    }
    ctx->pc = 0x28E8D0u;
    // 0x28e8d0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x28e8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x28e8d4: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x28e8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_28e8d8:
    // 0x28e8d8: 0x34018000  ori         $at, $zero, 0x8000
    ctx->pc = 0x28e8d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x28e8dc: 0xa1082a  slt         $at, $a1, $at
    ctx->pc = 0x28e8dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x28e8e0: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x28E8E0u;
    {
        const bool branch_taken_0x28e8e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e8e0) {
            ctx->pc = 0x28E8F8u;
            goto label_28e8f8;
        }
    }
    ctx->pc = 0x28E8E8u;
    // 0x28e8e8: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28e8e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28e8ec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x28e8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x28e8f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x28E8F0u;
    {
        const bool branch_taken_0x28e8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E8F0u;
        // 0x28e8f4: 0xa6420016  sh          $v0, 0x16($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 22), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e8f0) {
            ctx->pc = 0x28E90Cu;
            goto label_28e90c;
        }
    }
    ctx->pc = 0x28E8F8u;
label_28e8f8:
    // 0x28e8f8: 0x96420014  lhu         $v0, 0x14($s2)
    ctx->pc = 0x28e8f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28e8fc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x28e8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x28e900: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x28e900u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x28e904: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x28e904u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28e908: 0xa6420016  sh          $v0, 0x16($s2)
    ctx->pc = 0x28e908u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 22), (uint16_t)GPR_U32(ctx, 2));
label_28e90c:
    // 0x28e90c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x28e90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x28e910: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x28e910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x28e914: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x28e914u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x28e918: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28E918u;
    {
        const bool branch_taken_0x28e918 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x28E91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E918u;
        // 0x28e91c: 0x31203  sra         $v0, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e918) {
            ctx->pc = 0x28E928u;
            goto label_28e928;
        }
    }
    ctx->pc = 0x28E920u;
    // 0x28e920: 0x246200ff  addiu       $v0, $v1, 0xFF
    ctx->pc = 0x28e920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 255));
    // 0x28e924: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x28e924u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
label_28e928:
    // 0x28e928: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x28e928u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x28e92c: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x28e92cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x28e930: 0x14a00031  bnez        $a1, . + 4 + (0x31 << 2)
    ctx->pc = 0x28E930u;
    {
        const bool branch_taken_0x28e930 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x28e930) {
            ctx->pc = 0x28E9F8u;
            goto label_28e9f8;
        }
    }
    ctx->pc = 0x28E938u;
    // 0x28e938: 0xae400028  sw          $zero, 0x28($s2)
    ctx->pc = 0x28e938u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 0));
    // 0x28e93c: 0xae400030  sw          $zero, 0x30($s2)
    ctx->pc = 0x28e93cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 0));
label_28e940:
    // 0x28e940: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x28e940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x28e944: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x28e944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28e948: 0x8c4201d8  lw          $v0, 0x1D8($v0)
    ctx->pc = 0x28e948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 472)));
    // 0x28e94c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x28e94cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x28e950: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x28e950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x28e954: 0xc6400024  lwc1        $f0, 0x24($s2)
    ctx->pc = 0x28e954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28e958: 0x8c4201d8  lw          $v0, 0x1D8($v0)
    ctx->pc = 0x28e958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 472)));
    // 0x28e95c: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x28e95cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x28e960: 0x96430014  lhu         $v1, 0x14($s2)
    ctx->pc = 0x28e960u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x28e964: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x28e964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x28e968: 0xa44301f0  sh          $v1, 0x1F0($v0)
    ctx->pc = 0x28e968u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 496), (uint16_t)GPR_U32(ctx, 3));
    // 0x28e96c: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x28e96cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28e970: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x28e970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x28e974: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28e974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28e978: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x28e978u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x28e97c: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x28e97cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x28e980: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x28e980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28e984: 0x8c45178c  lw          $a1, 0x178C($v0)
    ctx->pc = 0x28e984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6028)));
    // 0x28e988: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x28e988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x28e98c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x28e98cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x28e990: 0xc06ac40  jal         func_1AB100
    ctx->pc = 0x28E990u;
    SET_GPR_U32(ctx, 31, 0x28E998u);
    ctx->pc = 0x28E994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E990u;
    // 0x28e994: 0xc64c0034  lwc1        $f12, 0x34($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB100u, 0x28E990u, 0x28E998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E998u;
label_28e998:
    // 0x28e998: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x28e998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x28e99c: 0x92420012  lbu         $v0, 0x12($s2)
    ctx->pc = 0x28e99cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28e9a0: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x28e9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x28e9a4: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x28e9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x28e9a8: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x28e9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x28e9ac: 0xa082001f  sb          $v0, 0x1F($a0)
    ctx->pc = 0x28e9acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 31), (uint8_t)GPR_U32(ctx, 2));
    // 0x28e9b0: 0x92420012  lbu         $v0, 0x12($s2)
    ctx->pc = 0x28e9b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x28e9b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28E9B4u;
    {
        const bool branch_taken_0x28e9b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e9b4) {
            ctx->pc = 0x28E9C4u;
            goto label_28e9c4;
        }
    }
    ctx->pc = 0x28E9BCu;
    // 0x28e9bc: 0xc04b5d0  jal         func_12D740
    ctx->pc = 0x28E9BCu;
    SET_GPR_U32(ctx, 31, 0x28E9C4u);
    ctx->pc = 0x12D740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D740u, 0x28E9BCu, 0x28E9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E9C4u;
label_28e9c4:
    // 0x28e9c4: 0xc6400034  lwc1        $f0, 0x34($s2)
    ctx->pc = 0x28e9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28e9c8: 0x96430010  lhu         $v1, 0x10($s2)
    ctx->pc = 0x28e9c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x28e9cc: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28e9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28e9d0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x28e9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x28e9d4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28e9d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28e9d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x28e9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x28e9dc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x28e9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28e9e0: 0x8c45178c  lw          $a1, 0x178C($v0)
    ctx->pc = 0x28e9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6028)));
    // 0x28e9e4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28e9e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28e9e8: 0xc06ba84  jal         func_1AEA10
    ctx->pc = 0x28E9E8u;
    SET_GPR_U32(ctx, 31, 0x28E9F0u);
    ctx->pc = 0x28E9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E9E8u;
    // 0x28e9ec: 0x92470012  lbu         $a3, 0x12($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEA10u, 0x28E9E8u, 0x28E9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E9F0u;
label_28e9f0:
    // 0x28e9f0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x28E9F0u;
    {
        const bool branch_taken_0x28e9f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28e9f0) {
            ctx->pc = 0x28EA60u;
            goto label_28ea60;
        }
    }
    ctx->pc = 0x28E9F8u;
label_28e9f8:
    // 0x28e9f8: 0xc2e1a6c  jal         func_B869B0
    ctx->pc = 0x28E9F8u;
    SET_GPR_U32(ctx, 31, 0x28EA00u);
    ctx->pc = 0x28E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E9F8u;
    // 0x28e9fc: 0x96440016  lhu         $a0, 0x16($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869B0u, 0x28E9F8u, 0x28EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EA00u;
label_28ea00:
    // 0x28ea00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28ea00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28ea04: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x28ea04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x28ea08: 0xc44015ec  lwc1        $f0, 0x15EC($v0)
    ctx->pc = 0x28ea08u;
    { uint32_t bits = FAST_READ32(0x5715ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28ea0c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x28ea0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x28ea10: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28ea10u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28ea14: 0xe6400028  swc1        $f0, 0x28($s2)
    ctx->pc = 0x28ea14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
    // 0x28ea18: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x28ea18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x28ea1c: 0xc2e1a78  jal         func_B869E0
    ctx->pc = 0x28EA1Cu;
    SET_GPR_U32(ctx, 31, 0x28EA24u);
    ctx->pc = 0x28EA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EA1Cu;
    // 0x28ea20: 0x96440016  lhu         $a0, 0x16($s2) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB869E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB869E0u, 0x28EA1Cu, 0x28EA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EA24u;
label_28ea24:
    // 0x28ea24: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28ea24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28ea28: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x28ea28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x28ea2c: 0xc44015ec  lwc1        $f0, 0x15EC($v0)
    ctx->pc = 0x28ea2cu;
    { uint32_t bits = FAST_READ32(0x5715ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28ea30: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x28ea30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x28ea34: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x28ea34u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x28ea38: 0xe6400030  swc1        $f0, 0x30($s2)
    ctx->pc = 0x28ea38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
    // 0x28ea3c: 0xc6410028  lwc1        $f1, 0x28($s2)
    ctx->pc = 0x28ea3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28ea40: 0xc640001c  lwc1        $f0, 0x1C($s2)
    ctx->pc = 0x28ea40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28ea44: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28ea44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28ea48: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x28ea48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x28ea4c: 0xc6410030  lwc1        $f1, 0x30($s2)
    ctx->pc = 0x28ea4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28ea50: 0xc6400024  lwc1        $f0, 0x24($s2)
    ctx->pc = 0x28ea50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28ea54: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x28ea54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x28ea58: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x28EA58u;
    {
        const bool branch_taken_0x28ea58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28EA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EA58u;
        // 0x28ea5c: 0xe6400024  swc1        $f0, 0x24($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ea58) {
            ctx->pc = 0x28E940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28e940;
        }
    }
    ctx->pc = 0x28EA60u;
label_28ea60:
    // 0x28ea60: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x28ea60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_28ea64:
    // 0x28ea64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28ea64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28ea68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28ea68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28ea6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28ea6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28ea70: 0x3e00008  jr          $ra
    ctx->pc = 0x28EA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EA70u;
        // 0x28ea74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EA78u;
    // 0x28ea78: 0x0  nop
    ctx->pc = 0x28ea78u;
    // NOP
    // 0x28ea7c: 0x0  nop
    ctx->pc = 0x28ea7cu;
    // NOP
    // 0x28ea80: 0x3e00008  jr          $ra
    ctx->pc = 0x28EA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EA80u;
        // 0x28ea84: 0xa0850012  sb          $a1, 0x12($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EA88u;
    // 0x28ea88: 0x0  nop
    ctx->pc = 0x28ea88u;
    // NOP
    // 0x28ea8c: 0x0  nop
    ctx->pc = 0x28ea8cu;
    // NOP
    // 0x28ea90: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x28ea90u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28ea94: 0xa4850010  sh          $a1, 0x10($a0)
    ctx->pc = 0x28ea94u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x28ea98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x28ea98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x28ea9c: 0xe4800034  swc1        $f0, 0x34($a0)
    ctx->pc = 0x28ea9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x28eaa0: 0x8f8380d8  lw          $v1, -0x7F28($gp)
    ctx->pc = 0x28eaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28eaa4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x28eaa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28eaa8: 0xe4800018  swc1        $f0, 0x18($a0)
    ctx->pc = 0x28eaa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x28eaac: 0x3e00008  jr          $ra
    ctx->pc = 0x28EAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EAACu;
        // 0x28eab0: 0xa0800012  sb          $zero, 0x12($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EAB4u;
    // 0x28eab4: 0x0  nop
    ctx->pc = 0x28eab4u;
    // NOP
    // 0x28eab8: 0x0  nop
    ctx->pc = 0x28eab8u;
    // NOP
    // 0x28eabc: 0x0  nop
    ctx->pc = 0x28eabcu;
    // NOP
    ctx->pc = 0x28eac0u;
}
