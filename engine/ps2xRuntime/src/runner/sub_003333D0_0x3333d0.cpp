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

// Function: sub_003333D0
// Address: 0x3333d0 - 0x3335d0
void sub_003333D0_0x3333d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003333D0_0x3333d0");
#endif

    switch (ctx->pc) {
        case 0x3333e8u: goto label_3333e8;
        case 0x3333f8u: goto label_3333f8;
        case 0x333400u: goto label_333400;
        case 0x333410u: goto label_333410;
        case 0x333418u: goto label_333418;
        case 0x33342cu: goto label_33342c;
        case 0x333434u: goto label_333434;
        case 0x333444u: goto label_333444;
        case 0x33344cu: goto label_33344c;
        case 0x333474u: goto label_333474;
        case 0x33347cu: goto label_33347c;
        case 0x33348cu: goto label_33348c;
        case 0x333494u: goto label_333494;
        case 0x3334e8u: goto label_3334e8;
        case 0x333524u: goto label_333524;
        case 0x33355cu: goto label_33355c;
        case 0x333574u: goto label_333574;
        case 0x333580u: goto label_333580;
        case 0x333588u: goto label_333588;
        case 0x333590u: goto label_333590;
        case 0x3335a8u: goto label_3335a8;
        case 0x3335b4u: goto label_3335b4;
        case 0x3335bcu: goto label_3335bc;
        default: break;
    }

    ctx->pc = 0x3333d0u;

    // 0x3333d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3333d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3333d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3333d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3333d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3333d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3333dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3333dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3333e0: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x3333E0u;
    SET_GPR_U32(ctx, 31, 0x3333E8u);
    ctx->pc = 0x3333E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3333E0u;
    // 0x3333e4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x3333E0u, 0x3333E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3333E8u;
label_3333e8:
    // 0x3333e8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3333E8u;
    {
        const bool branch_taken_0x3333e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3333e8) {
            ctx->pc = 0x3333F8u;
            goto label_3333f8;
        }
    }
    ctx->pc = 0x3333F0u;
    // 0x3333f0: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x3333F0u;
    {
        const bool branch_taken_0x3333f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3333F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3333F0u;
        // 0x3333f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3333f0) {
            ctx->pc = 0x3335BCu;
            goto label_3335bc;
        }
    }
    ctx->pc = 0x3333F8u;
label_3333f8:
    // 0x3333f8: 0xc0bcecc  jal         func_2F3B30
    ctx->pc = 0x3333F8u;
    SET_GPR_U32(ctx, 31, 0x333400u);
    ctx->pc = 0x2F3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3B30u, 0x3333F8u, 0x333400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333400u;
label_333400:
    // 0x333400: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x333400u;
    {
        const bool branch_taken_0x333400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x333400) {
            ctx->pc = 0x333410u;
            goto label_333410;
        }
    }
    ctx->pc = 0x333408u;
    // 0x333408: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x333408u;
    {
        const bool branch_taken_0x333408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333408u;
        // 0x33340c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333408) {
            ctx->pc = 0x3335BCu;
            goto label_3335bc;
        }
    }
    ctx->pc = 0x333410u;
label_333410:
    // 0x333410: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x333410u;
    SET_GPR_U32(ctx, 31, 0x333418u);
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x333410u, 0x333418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333418u;
label_333418:
    // 0x333418: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x333418u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x33341c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33341Cu;
    {
        const bool branch_taken_0x33341c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33341c) {
            ctx->pc = 0x33342Cu;
            goto label_33342c;
        }
    }
    ctx->pc = 0x333424u;
    // 0x333424: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x333424u;
    {
        const bool branch_taken_0x333424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333424u;
        // 0x333428: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333424) {
            ctx->pc = 0x3335BCu;
            goto label_3335bc;
        }
    }
    ctx->pc = 0x33342Cu;
label_33342c:
    // 0x33342c: 0xc0bcec8  jal         func_2F3B20
    ctx->pc = 0x33342Cu;
    SET_GPR_U32(ctx, 31, 0x333434u);
    ctx->pc = 0x2F3B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3B20u, 0x33342Cu, 0x333434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333434u;
label_333434:
    // 0x333434: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x333434u;
    {
        const bool branch_taken_0x333434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x333434) {
            ctx->pc = 0x333438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333434u;
            // 0x333438: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333444u;
            goto label_333444;
        }
    }
    ctx->pc = 0x33343Cu;
    // 0x33343c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x33343Cu;
    {
        const bool branch_taken_0x33343c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33343Cu;
        // 0x333440: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33343c) {
            ctx->pc = 0x3335BCu;
            goto label_3335bc;
        }
    }
    ctx->pc = 0x333444u;
label_333444:
    // 0x333444: 0xc0bcdec  jal         func_2F37B0
    ctx->pc = 0x333444u;
    SET_GPR_U32(ctx, 31, 0x33344Cu);
    ctx->pc = 0x2F37B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37B0u, 0x333444u, 0x33344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33344Cu;
label_33344c:
    // 0x33344c: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x33344cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x333450: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x333450u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x333454: 0x3c024570  lui         $v0, 0x4570
    ctx->pc = 0x333454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17776 << 16));
    // 0x333458: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x333458u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x33345c: 0x0  nop
    ctx->pc = 0x33345cu;
    // NOP
    // 0x333460: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x333460u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x333464: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x333464u;
    {
        const bool branch_taken_0x333464 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x333464) {
            ctx->pc = 0x333474u;
            goto label_333474;
        }
    }
    ctx->pc = 0x33346Cu;
    // 0x33346c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x33346Cu;
    {
        const bool branch_taken_0x33346c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33346Cu;
        // 0x333470: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33346c) {
            ctx->pc = 0x3335BCu;
            goto label_3335bc;
        }
    }
    ctx->pc = 0x333474u;
label_333474:
    // 0x333474: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x333474u;
    SET_GPR_U32(ctx, 31, 0x33347Cu);
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x333474u, 0x33347Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33347Cu;
label_33347c:
    // 0x33347c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33347Cu;
    {
        const bool branch_taken_0x33347c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33347c) {
            ctx->pc = 0x33348Cu;
            goto label_33348c;
        }
    }
    ctx->pc = 0x333484u;
    // 0x333484: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x333484u;
    {
        const bool branch_taken_0x333484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333484u;
        // 0x333488: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333484) {
            ctx->pc = 0x3335BCu;
            goto label_3335bc;
        }
    }
    ctx->pc = 0x33348Cu;
label_33348c:
    // 0x33348c: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x33348Cu;
    SET_GPR_U32(ctx, 31, 0x333494u);
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x33348Cu, 0x333494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333494u;
label_333494:
    // 0x333494: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x333494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x333498: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x333498u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x33349c: 0x1810  mfhi        $v1
    ctx->pc = 0x33349cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3334a0: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x3334a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x3334a4: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3334A4u;
    {
        const bool branch_taken_0x3334a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3334a4) {
            ctx->pc = 0x333524u;
            goto label_333524;
        }
    }
    ctx->pc = 0x3334ACu;
    // 0x3334ac: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x3334acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x3334b0: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3334B0u;
    {
        const bool branch_taken_0x3334b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3334b0) {
            ctx->pc = 0x333524u;
            goto label_333524;
        }
    }
    ctx->pc = 0x3334B8u;
    // 0x3334b8: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x3334b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x3334bc: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3334BCu;
    {
        const bool branch_taken_0x3334bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3334bc) {
            ctx->pc = 0x333524u;
            goto label_333524;
        }
    }
    ctx->pc = 0x3334C4u;
    // 0x3334c4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x3334c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x3334c8: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3334C8u;
    {
        const bool branch_taken_0x3334c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3334c8) {
            ctx->pc = 0x333524u;
            goto label_333524;
        }
    }
    ctx->pc = 0x3334D0u;
    // 0x3334d0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3334d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3334d4: 0x90421d7b  lbu         $v0, 0x1D7B($v0)
    ctx->pc = 0x3334d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571D7Bu));
    // 0x3334d8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3334D8u;
    {
        const bool branch_taken_0x3334d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3334d8) {
            ctx->pc = 0x333524u;
            goto label_333524;
        }
    }
    ctx->pc = 0x3334E0u;
    // 0x3334e0: 0xc3105f4  jal         func_C417D0
    ctx->pc = 0x3334E0u;
    SET_GPR_U32(ctx, 31, 0x3334E8u);
    ctx->pc = 0xC417D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC417D0u, 0x3334E0u, 0x3334E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3334E8u;
label_3334e8:
    // 0x3334e8: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x3334E8u;
    {
        const bool branch_taken_0x3334e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3334e8) {
            ctx->pc = 0x333588u;
            goto label_333588;
        }
    }
    ctx->pc = 0x3334F0u;
    // 0x3334f0: 0x9382a1a8  lbu         $v0, -0x5E58($gp)
    ctx->pc = 0x3334f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943144)));
    // 0x3334f4: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x3334F4u;
    {
        const bool branch_taken_0x3334f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3334f4) {
            ctx->pc = 0x333588u;
            goto label_333588;
        }
    }
    ctx->pc = 0x3334FCu;
    // 0x3334fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3334fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x333500: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x333500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x333504: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x333504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x333508: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x333508u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x33350c: 0xa383a1a8  sb          $v1, -0x5E58($gp)
    ctx->pc = 0x33350cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943144), (uint8_t)GPR_U32(ctx, 3));
    // 0x333510: 0x34440042  ori         $a0, $v0, 0x42
    ctx->pc = 0x333510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)66);
    // 0x333514: 0x24a52cd0  addiu       $a1, $a1, 0x2CD0
    ctx->pc = 0x333514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11472));
    // 0x333518: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x333518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x33351c: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x33351Cu;
    SET_GPR_U32(ctx, 31, 0x333524u);
    ctx->pc = 0x333520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33351Cu;
    // 0x333520: 0x24e76cb8  addiu       $a3, $a3, 0x6CB8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x33351Cu, 0x333524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333524u;
label_333524:
    // 0x333524: 0x9382a1a4  lbu         $v0, -0x5E5C($gp)
    ctx->pc = 0x333524u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943140)));
    // 0x333528: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x333528u;
    {
        const bool branch_taken_0x333528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x333528) {
            ctx->pc = 0x333590u;
            goto label_333590;
        }
    }
    ctx->pc = 0x333530u;
    // 0x333530: 0x9382a1a0  lbu         $v0, -0x5E60($gp)
    ctx->pc = 0x333530u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943136)));
    // 0x333534: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x333534u;
    {
        const bool branch_taken_0x333534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x333534) {
            ctx->pc = 0x333580u;
            goto label_333580;
        }
    }
    ctx->pc = 0x33353Cu;
    // 0x33353c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x33353cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x333540: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x333540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x333544: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x333544u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x333548: 0x24a52e00  addiu       $a1, $a1, 0x2E00
    ctx->pc = 0x333548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11776));
    // 0x33354c: 0x3444005c  ori         $a0, $v0, 0x5C
    ctx->pc = 0x33354cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)92);
    // 0x333550: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x333550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x333554: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x333554u;
    SET_GPR_U32(ctx, 31, 0x33355Cu);
    ctx->pc = 0x333558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333554u;
    // 0x333558: 0x24e76cb8  addiu       $a3, $a3, 0x6CB8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x333554u, 0x33355Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33355Cu;
label_33355c:
    // 0x33355c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x33355cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333560: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x333560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333564: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x333564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x333568: 0x90461d7b  lbu         $a2, 0x1D7B($v0)
    ctx->pc = 0x333568u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x571D7Bu));
    // 0x33356c: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x33356Cu;
    SET_GPR_U32(ctx, 31, 0x333574u);
    ctx->pc = 0x333570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33356Cu;
    // 0x333570: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x33356Cu, 0x333574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333574u;
label_333574:
    // 0x333574: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333578: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x333578u;
    SET_GPR_U32(ctx, 31, 0x333580u);
    ctx->pc = 0x33357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333578u;
    // 0x33357c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x333578u, 0x333580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333580u;
label_333580:
    // 0x333580: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x333580u;
    {
        const bool branch_taken_0x333580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333580u;
        // 0x333584: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333580) {
            ctx->pc = 0x3335BCu;
            goto label_3335bc;
        }
    }
    ctx->pc = 0x333588u;
label_333588:
    // 0x333588: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x333588u;
    {
        const bool branch_taken_0x333588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333588u;
        // 0x33358c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333588) {
            ctx->pc = 0x3335BCu;
            goto label_3335bc;
        }
    }
    ctx->pc = 0x333590u;
label_333590:
    // 0x333590: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x333590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x333594: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x333594u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x333598: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x333598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33359c: 0x24a52ba0  addiu       $a1, $a1, 0x2BA0
    ctx->pc = 0x33359cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11168));
    // 0x3335a0: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x3335A0u;
    SET_GPR_U32(ctx, 31, 0x3335A8u);
    ctx->pc = 0x3335A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3335A0u;
    // 0x3335a4: 0x24c66cb8  addiu       $a2, $a2, 0x6CB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x3335A0u, 0x3335A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3335A8u;
label_3335a8:
    // 0x3335a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3335a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3335ac: 0xc0c70f0  jal         func_31C3C0
    ctx->pc = 0x3335ACu;
    SET_GPR_U32(ctx, 31, 0x3335B4u);
    ctx->pc = 0x3335B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3335ACu;
    // 0x3335b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3C0u, 0x3335ACu, 0x3335B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3335B4u;
label_3335b4:
    // 0x3335b4: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x3335B4u;
    {
        const bool branch_taken_0x3335b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3335b4) {
            ctx->pc = 0x333580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_333580;
        }
    }
    ctx->pc = 0x3335BCu;
label_3335bc:
    // 0x3335bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3335bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3335c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3335c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3335c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3335c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3335c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3335C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3335CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3335C8u;
        // 0x3335cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3335C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3335D0u;
}
