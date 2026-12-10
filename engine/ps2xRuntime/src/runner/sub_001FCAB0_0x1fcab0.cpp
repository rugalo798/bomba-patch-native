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

// Function: sub_001FCAB0
// Address: 0x1fcab0 - 0x1fcf30
void sub_001FCAB0_0x1fcab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FCAB0_0x1fcab0");
#endif

    switch (ctx->pc) {
        case 0x1fcaecu: goto label_1fcaec;
        case 0x1fcaf4u: goto label_1fcaf4;
        case 0x1fcafcu: goto label_1fcafc;
        case 0x1fcb04u: goto label_1fcb04;
        case 0x1fcb24u: goto label_1fcb24;
        case 0x1fcb74u: goto label_1fcb74;
        case 0x1fcb90u: goto label_1fcb90;
        case 0x1fcb98u: goto label_1fcb98;
        case 0x1fcba0u: goto label_1fcba0;
        case 0x1fcba8u: goto label_1fcba8;
        case 0x1fcbb0u: goto label_1fcbb0;
        case 0x1fcbb8u: goto label_1fcbb8;
        case 0x1fcbc0u: goto label_1fcbc0;
        case 0x1fcbc8u: goto label_1fcbc8;
        case 0x1fcbd8u: goto label_1fcbd8;
        case 0x1fcbe0u: goto label_1fcbe0;
        case 0x1fcbe8u: goto label_1fcbe8;
        case 0x1fcbf0u: goto label_1fcbf0;
        case 0x1fcbf8u: goto label_1fcbf8;
        case 0x1fcc00u: goto label_1fcc00;
        case 0x1fcc08u: goto label_1fcc08;
        case 0x1fcc10u: goto label_1fcc10;
        case 0x1fcc18u: goto label_1fcc18;
        case 0x1fcc20u: goto label_1fcc20;
        case 0x1fcc28u: goto label_1fcc28;
        case 0x1fcc30u: goto label_1fcc30;
        case 0x1fcc38u: goto label_1fcc38;
        case 0x1fcc40u: goto label_1fcc40;
        case 0x1fcc68u: goto label_1fcc68;
        case 0x1fcc70u: goto label_1fcc70;
        case 0x1fcc7cu: goto label_1fcc7c;
        case 0x1fcc88u: goto label_1fcc88;
        case 0x1fcc90u: goto label_1fcc90;
        case 0x1fcc98u: goto label_1fcc98;
        case 0x1fcca0u: goto label_1fcca0;
        case 0x1fcca8u: goto label_1fcca8;
        case 0x1fccb0u: goto label_1fccb0;
        case 0x1fccb8u: goto label_1fccb8;
        case 0x1fccc0u: goto label_1fccc0;
        case 0x1fccc8u: goto label_1fccc8;
        case 0x1fccd0u: goto label_1fccd0;
        case 0x1fccd8u: goto label_1fccd8;
        case 0x1fcce0u: goto label_1fcce0;
        case 0x1fcce8u: goto label_1fcce8;
        case 0x1fccf0u: goto label_1fccf0;
        case 0x1fccf8u: goto label_1fccf8;
        case 0x1fcd00u: goto label_1fcd00;
        case 0x1fcd08u: goto label_1fcd08;
        case 0x1fcd10u: goto label_1fcd10;
        case 0x1fcd18u: goto label_1fcd18;
        case 0x1fcd20u: goto label_1fcd20;
        case 0x1fcd28u: goto label_1fcd28;
        case 0x1fcd30u: goto label_1fcd30;
        case 0x1fcd38u: goto label_1fcd38;
        case 0x1fcd40u: goto label_1fcd40;
        case 0x1fcd48u: goto label_1fcd48;
        case 0x1fcd50u: goto label_1fcd50;
        case 0x1fcd58u: goto label_1fcd58;
        case 0x1fcd60u: goto label_1fcd60;
        case 0x1fcd88u: goto label_1fcd88;
        case 0x1fcdacu: goto label_1fcdac;
        case 0x1fcdf0u: goto label_1fcdf0;
        case 0x1fce48u: goto label_1fce48;
        case 0x1fce70u: goto label_1fce70;
        case 0x1fce84u: goto label_1fce84;
        case 0x1fce8cu: goto label_1fce8c;
        case 0x1fce94u: goto label_1fce94;
        case 0x1fce9cu: goto label_1fce9c;
        case 0x1fcea4u: goto label_1fcea4;
        case 0x1fceacu: goto label_1fceac;
        case 0x1fceb4u: goto label_1fceb4;
        case 0x1fcebcu: goto label_1fcebc;
        case 0x1fcec4u: goto label_1fcec4;
        case 0x1fceccu: goto label_1fcecc;
        case 0x1fced4u: goto label_1fced4;
        case 0x1fcedcu: goto label_1fcedc;
        case 0x1fcee4u: goto label_1fcee4;
        case 0x1fceecu: goto label_1fceec;
        case 0x1fcef4u: goto label_1fcef4;
        case 0x1fcefcu: goto label_1fcefc;
        case 0x1fcf04u: goto label_1fcf04;
        case 0x1fcf14u: goto label_1fcf14;
        default: break;
    }

    ctx->pc = 0x1fcab0u;

    // 0x1fcab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fcab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fcab4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1fcab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1fcab8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fcab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fcabc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1fcabcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1fcac0: 0x90632130  lbu         $v1, 0x2130($v1)
    ctx->pc = 0x1fcac0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572130u));
    // 0x1fcac4: 0x2c610023  sltiu       $at, $v1, 0x23
    ctx->pc = 0x1fcac4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x1fcac8: 0x10200112  beqz        $at, . + 4 + (0x112 << 2)
    ctx->pc = 0x1FCAC8u;
    {
        const bool branch_taken_0x1fcac8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcac8) {
            ctx->pc = 0x1FCF14u;
            goto label_1fcf14;
        }
    }
    ctx->pc = 0x1FCAD0u;
    // 0x1fcad0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1fcad0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1fcad4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fcad4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fcad8: 0x24845d50  addiu       $a0, $a0, 0x5D50
    ctx->pc = 0x1fcad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23888));
    // 0x1fcadc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1fcadcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1fcae0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1fcae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fcae4: 0x600008  jr          $v1
    ctx->pc = 0x1FCAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FCAECu: goto label_1fcaec;
            case 0x1FCB04u: goto label_1fcb04;
            case 0x1FCBA8u: goto label_1fcba8;
            case 0x1FCBC0u: goto label_1fcbc0;
            case 0x1FCBF8u: goto label_1fcbf8;
            case 0x1FCC10u: goto label_1fcc10;
            case 0x1FCC28u: goto label_1fcc28;
            case 0x1FCC40u: goto label_1fcc40;
            case 0x1FCC98u: goto label_1fcc98;
            case 0x1FCCB0u: goto label_1fccb0;
            case 0x1FCCC0u: goto label_1fccc0;
            case 0x1FCCD0u: goto label_1fccd0;
            case 0x1FCCE0u: goto label_1fcce0;
            case 0x1FCCF0u: goto label_1fccf0;
            case 0x1FCD00u: goto label_1fcd00;
            case 0x1FCD10u: goto label_1fcd10;
            case 0x1FCD20u: goto label_1fcd20;
            case 0x1FCD30u: goto label_1fcd30;
            case 0x1FCD40u: goto label_1fcd40;
            case 0x1FCD50u: goto label_1fcd50;
            case 0x1FCD60u: goto label_1fcd60;
            case 0x1FCE8Cu: goto label_1fce8c;
            case 0x1FCE9Cu: goto label_1fce9c;
            case 0x1FCEACu: goto label_1fceac;
            case 0x1FCEC4u: goto label_1fcec4;
            case 0x1FCED4u: goto label_1fced4;
            case 0x1FCEE4u: goto label_1fcee4;
            case 0x1FCEF4u: goto label_1fcef4;
            case 0x1FCEFCu: goto label_1fcefc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCAE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FCAECu;
label_1fcaec:
    // 0x1fcaec: 0xc07efb0  jal         func_1FBEC0
    ctx->pc = 0x1FCAECu;
    SET_GPR_U32(ctx, 31, 0x1FCAF4u);
    ctx->pc = 0x1FCAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCAECu;
    // 0x1fcaf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FBEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBEC0u, 0x1FCAECu, 0x1FCAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCAF4u;
label_1fcaf4:
    // 0x1fcaf4: 0xc099da8  jal         func_2676A0
    ctx->pc = 0x1FCAF4u;
    SET_GPR_U32(ctx, 31, 0x1FCAFCu);
    ctx->pc = 0x1FCAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCAF4u;
    // 0x1fcaf8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2676A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2676A0u, 0x1FCAF4u, 0x1FCAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCAFCu;
label_1fcafc:
    // 0x1fcafc: 0x100000ff  b           . + 4 + (0xFF << 2)
    ctx->pc = 0x1FCAFCu;
    {
        const bool branch_taken_0x1fcafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcafc) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCB04u;
label_1fcb04:
    // 0x1fcb04: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fcb04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fcb08: 0x90422143  lbu         $v0, 0x2143($v0)
    ctx->pc = 0x1fcb08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x572143u));
    // 0x1fcb0c: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x1fcb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x1fcb10: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x1fcb10u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1fcb14: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x1FCB14u;
    {
        const bool branch_taken_0x1fcb14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcb14) {
            ctx->pc = 0x1FCB90u;
            goto label_1fcb90;
        }
    }
    ctx->pc = 0x1FCB1Cu;
    // 0x1fcb1c: 0xc068250  jal         func_1A0940
    ctx->pc = 0x1FCB1Cu;
    SET_GPR_U32(ctx, 31, 0x1FCB24u);
    ctx->pc = 0x1FCB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCB1Cu;
    // 0x1fcb20: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x1FCB1Cu, 0x1FCB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCB24u;
label_1fcb24:
    // 0x1fcb24: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x1fcb24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x1fcb28: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x1fcb28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1fcb2c: 0xc7a40020  lwc1        $f4, 0x20($sp)
    ctx->pc = 0x1fcb2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1fcb30: 0x3c02c660  lui         $v0, 0xC660
    ctx->pc = 0x1fcb30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50784 << 16));
    // 0x1fcb34: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1fcb34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1fcb38: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x1fcb38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fcb3c: 0x3c024782  lui         $v0, 0x4782
    ctx->pc = 0x1fcb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18306 << 16));
    // 0x1fcb40: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x1fcb40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fcb44: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fcb44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fcb48: 0x46052303  div.s       $f12, $f4, $f5
    ctx->pc = 0x1fcb48u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[4], ctx->f[5]); }
    // 0x1fcb4c: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1fcb4cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1fcb50: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1fcb50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1fcb54: 0x46051343  div.s       $f13, $f2, $f5
    ctx->pc = 0x1fcb54u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[2], ctx->f[5]); }
    // 0x1fcb58: 0x0  nop
    ctx->pc = 0x1fcb58u;
    // NOP
    // 0x1fcb5c: 0x0  nop
    ctx->pc = 0x1fcb5cu;
    // NOP
    // 0x1fcb60: 0x46050383  div.s       $f14, $f0, $f5
    ctx->pc = 0x1fcb60u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[14] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x1fcb64: 0x0  nop
    ctx->pc = 0x1fcb64u;
    // NOP
    // 0x1fcb68: 0x0  nop
    ctx->pc = 0x1fcb68u;
    // NOP
    // 0x1fcb6c: 0xc06825c  jal         func_1A0970
    ctx->pc = 0x1FCB6Cu;
    SET_GPR_U32(ctx, 31, 0x1FCB74u);
    ctx->pc = 0x1A0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0970u, 0x1FCB6Cu, 0x1FCB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCB74u;
label_1fcb74:
    // 0x1fcb74: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1fcb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1fcb78: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fcb78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fcb7c: 0xa443214a  sh          $v1, 0x214A($v0)
    ctx->pc = 0x1fcb7cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x57214Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x57214Au, _value); } while (0);
    // 0x1fcb80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fcb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcb84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fcb84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fcb88: 0xc07d1bc  jal         func_1F46F0
    ctx->pc = 0x1FCB88u;
    SET_GPR_U32(ctx, 31, 0x1FCB90u);
    ctx->pc = 0x1FCB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCB88u;
    // 0x1fcb8c: 0xa4402146  sh          $zero, 0x2146($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 8518), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F46F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F46F0u, 0x1FCB88u, 0x1FCB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCB90u;
label_1fcb90:
    // 0x1fcb90: 0xc07dac4  jal         func_1F6B10
    ctx->pc = 0x1FCB90u;
    SET_GPR_U32(ctx, 31, 0x1FCB98u);
    ctx->pc = 0x1F6B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6B10u, 0x1FCB90u, 0x1FCB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCB98u;
label_1fcb98:
    // 0x1fcb98: 0xc099da8  jal         func_2676A0
    ctx->pc = 0x1FCB98u;
    SET_GPR_U32(ctx, 31, 0x1FCBA0u);
    ctx->pc = 0x1FCB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCB98u;
    // 0x1fcb9c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2676A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2676A0u, 0x1FCB98u, 0x1FCBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCBA0u;
label_1fcba0:
    // 0x1fcba0: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x1FCBA0u;
    {
        const bool branch_taken_0x1fcba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcba0) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCBA8u;
label_1fcba8:
    // 0x1fcba8: 0xc07dac4  jal         func_1F6B10
    ctx->pc = 0x1FCBA8u;
    SET_GPR_U32(ctx, 31, 0x1FCBB0u);
    ctx->pc = 0x1F6B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6B10u, 0x1FCBA8u, 0x1FCBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCBB0u;
label_1fcbb0:
    // 0x1fcbb0: 0xc099da8  jal         func_2676A0
    ctx->pc = 0x1FCBB0u;
    SET_GPR_U32(ctx, 31, 0x1FCBB8u);
    ctx->pc = 0x1FCBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCBB0u;
    // 0x1fcbb4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2676A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2676A0u, 0x1FCBB0u, 0x1FCBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCBB8u;
label_1fcbb8:
    // 0x1fcbb8: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x1FCBB8u;
    {
        const bool branch_taken_0x1fcbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcbb8) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCBC0u;
label_1fcbc0:
    // 0x1fcbc0: 0xc0a74f4  jal         func_29D3D0
    ctx->pc = 0x1FCBC0u;
    SET_GPR_U32(ctx, 31, 0x1FCBC8u);
    ctx->pc = 0x29D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D3D0u, 0x1FCBC0u, 0x1FCBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCBC8u;
label_1fcbc8:
    // 0x1fcbc8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FCBC8u;
    {
        const bool branch_taken_0x1fcbc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcbc8) {
            ctx->pc = 0x1FCBE0u;
            goto label_1fcbe0;
        }
    }
    ctx->pc = 0x1FCBD0u;
    // 0x1fcbd0: 0xc0a6dcc  jal         func_29B730
    ctx->pc = 0x1FCBD0u;
    SET_GPR_U32(ctx, 31, 0x1FCBD8u);
    ctx->pc = 0x29B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B730u, 0x1FCBD0u, 0x1FCBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCBD8u;
label_1fcbd8:
    // 0x1fcbd8: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x1FCBD8u;
    {
        const bool branch_taken_0x1fcbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcbd8) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCBE0u;
label_1fcbe0:
    // 0x1fcbe0: 0xc07dac4  jal         func_1F6B10
    ctx->pc = 0x1FCBE0u;
    SET_GPR_U32(ctx, 31, 0x1FCBE8u);
    ctx->pc = 0x1F6B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6B10u, 0x1FCBE0u, 0x1FCBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCBE8u;
label_1fcbe8:
    // 0x1fcbe8: 0xc099da8  jal         func_2676A0
    ctx->pc = 0x1FCBE8u;
    SET_GPR_U32(ctx, 31, 0x1FCBF0u);
    ctx->pc = 0x1FCBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCBE8u;
    // 0x1fcbec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2676A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2676A0u, 0x1FCBE8u, 0x1FCBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCBF0u;
label_1fcbf0:
    // 0x1fcbf0: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x1FCBF0u;
    {
        const bool branch_taken_0x1fcbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcbf0) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCBF8u;
label_1fcbf8:
    // 0x1fcbf8: 0xc07ed04  jal         func_1FB410
    ctx->pc = 0x1FCBF8u;
    SET_GPR_U32(ctx, 31, 0x1FCC00u);
    ctx->pc = 0x1FB410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB410u, 0x1FCBF8u, 0x1FCC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC00u;
label_1fcc00:
    // 0x1fcc00: 0xc099da8  jal         func_2676A0
    ctx->pc = 0x1FCC00u;
    SET_GPR_U32(ctx, 31, 0x1FCC08u);
    ctx->pc = 0x1FCC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCC00u;
    // 0x1fcc04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2676A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2676A0u, 0x1FCC00u, 0x1FCC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC08u;
label_1fcc08:
    // 0x1fcc08: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x1FCC08u;
    {
        const bool branch_taken_0x1fcc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcc08) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCC10u;
label_1fcc10:
    // 0x1fcc10: 0xc07efb0  jal         func_1FBEC0
    ctx->pc = 0x1FCC10u;
    SET_GPR_U32(ctx, 31, 0x1FCC18u);
    ctx->pc = 0x1FCC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCC10u;
    // 0x1fcc14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FBEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBEC0u, 0x1FCC10u, 0x1FCC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC18u;
label_1fcc18:
    // 0x1fcc18: 0xc099da8  jal         func_2676A0
    ctx->pc = 0x1FCC18u;
    SET_GPR_U32(ctx, 31, 0x1FCC20u);
    ctx->pc = 0x1FCC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCC18u;
    // 0x1fcc1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2676A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2676A0u, 0x1FCC18u, 0x1FCC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC20u;
label_1fcc20:
    // 0x1fcc20: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x1FCC20u;
    {
        const bool branch_taken_0x1fcc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcc20) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCC28u;
label_1fcc28:
    // 0x1fcc28: 0xc07efb0  jal         func_1FBEC0
    ctx->pc = 0x1FCC28u;
    SET_GPR_U32(ctx, 31, 0x1FCC30u);
    ctx->pc = 0x1FCC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCC28u;
    // 0x1fcc2c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FBEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FBEC0u, 0x1FCC28u, 0x1FCC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC30u;
label_1fcc30:
    // 0x1fcc30: 0xc099da8  jal         func_2676A0
    ctx->pc = 0x1FCC30u;
    SET_GPR_U32(ctx, 31, 0x1FCC38u);
    ctx->pc = 0x1FCC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCC30u;
    // 0x1fcc34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2676A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2676A0u, 0x1FCC30u, 0x1FCC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC38u;
label_1fcc38:
    // 0x1fcc38: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x1FCC38u;
    {
        const bool branch_taken_0x1fcc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcc38) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCC40u;
label_1fcc40:
    // 0x1fcc40: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1fcc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1fcc44: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fcc44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fcc48: 0xa0432142  sb          $v1, 0x2142($v0)
    ctx->pc = 0x1fcc48u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x572142u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x572142u, _value); } while (0);
    // 0x1fcc4c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fcc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fcc50: 0x90432143  lbu         $v1, 0x2143($v0)
    ctx->pc = 0x1fcc50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572143u));
    // 0x1fcc54: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fcc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1fcc58: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FCC58u;
    {
        const bool branch_taken_0x1fcc58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fcc58) {
            ctx->pc = 0x1FCC68u;
            goto label_1fcc68;
        }
    }
    ctx->pc = 0x1FCC60u;
    // 0x1fcc60: 0xc07ce00  jal         func_1F3800
    ctx->pc = 0x1FCC60u;
    SET_GPR_U32(ctx, 31, 0x1FCC68u);
    ctx->pc = 0x1F3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3800u, 0x1FCC60u, 0x1FCC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC68u;
label_1fcc68:
    // 0x1fcc68: 0xc07dac4  jal         func_1F6B10
    ctx->pc = 0x1FCC68u;
    SET_GPR_U32(ctx, 31, 0x1FCC70u);
    ctx->pc = 0x1F6B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6B10u, 0x1FCC68u, 0x1FCC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC70u;
label_1fcc70:
    // 0x1fcc70: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1fcc70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1fcc74: 0xc068250  jal         func_1A0940
    ctx->pc = 0x1FCC74u;
    SET_GPR_U32(ctx, 31, 0x1FCC7Cu);
    ctx->pc = 0x1FCC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCC74u;
    // 0x1fcc78: 0x24842120  addiu       $a0, $a0, 0x2120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x1FCC74u, 0x1FCC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC7Cu;
label_1fcc7c:
    // 0x1fcc7c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1fcc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1fcc80: 0xc06821c  jal         func_1A0870
    ctx->pc = 0x1FCC80u;
    SET_GPR_U32(ctx, 31, 0x1FCC88u);
    ctx->pc = 0x1FCC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCC80u;
    // 0x1fcc84: 0x24842110  addiu       $a0, $a0, 0x2110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0870u, 0x1FCC80u, 0x1FCC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC88u;
label_1fcc88:
    // 0x1fcc88: 0xc099da8  jal         func_2676A0
    ctx->pc = 0x1FCC88u;
    SET_GPR_U32(ctx, 31, 0x1FCC90u);
    ctx->pc = 0x1FCC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCC88u;
    // 0x1fcc8c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2676A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2676A0u, 0x1FCC88u, 0x1FCC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC90u;
label_1fcc90:
    // 0x1fcc90: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x1FCC90u;
    {
        const bool branch_taken_0x1fcc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcc90) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCC98u;
label_1fcc98:
    // 0x1fcc98: 0xc07e570  jal         func_1F95C0
    ctx->pc = 0x1FCC98u;
    SET_GPR_U32(ctx, 31, 0x1FCCA0u);
    ctx->pc = 0x1F95C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F95C0u, 0x1FCC98u, 0x1FCCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCCA0u;
label_1fcca0:
    // 0x1fcca0: 0xc099da8  jal         func_2676A0
    ctx->pc = 0x1FCCA0u;
    SET_GPR_U32(ctx, 31, 0x1FCCA8u);
    ctx->pc = 0x1FCCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCCA0u;
    // 0x1fcca4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2676A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2676A0u, 0x1FCCA0u, 0x1FCCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCCA8u;
label_1fcca8:
    // 0x1fcca8: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x1FCCA8u;
    {
        const bool branch_taken_0x1fcca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcca8) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCCB0u;
label_1fccb0:
    // 0x1fccb0: 0xc3171c8  jal         func_C5C720
    ctx->pc = 0x1FCCB0u;
    SET_GPR_U32(ctx, 31, 0x1FCCB8u);
    ctx->pc = 0xC5C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC5C720u, 0x1FCCB0u, 0x1FCCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCCB8u;
label_1fccb8:
    // 0x1fccb8: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x1FCCB8u;
    {
        const bool branch_taken_0x1fccb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fccb8) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCCC0u;
label_1fccc0:
    // 0x1fccc0: 0xc07e3dc  jal         func_1F8F70
    ctx->pc = 0x1FCCC0u;
    SET_GPR_U32(ctx, 31, 0x1FCCC8u);
    ctx->pc = 0x1F8F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8F70u, 0x1FCCC0u, 0x1FCCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCCC8u;
label_1fccc8:
    // 0x1fccc8: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x1FCCC8u;
    {
        const bool branch_taken_0x1fccc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fccc8) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCCD0u;
label_1fccd0:
    // 0x1fccd0: 0xc316724  jal         func_C59C90
    ctx->pc = 0x1FCCD0u;
    SET_GPR_U32(ctx, 31, 0x1FCCD8u);
    ctx->pc = 0xC59C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC59C90u, 0x1FCCD0u, 0x1FCCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCCD8u;
label_1fccd8:
    // 0x1fccd8: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x1FCCD8u;
    {
        const bool branch_taken_0x1fccd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fccd8) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCCE0u;
label_1fcce0:
    // 0x1fcce0: 0xc3163b8  jal         func_C58EE0
    ctx->pc = 0x1FCCE0u;
    SET_GPR_U32(ctx, 31, 0x1FCCE8u);
    ctx->pc = 0xC58EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC58EE0u, 0x1FCCE0u, 0x1FCCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCCE8u;
label_1fcce8:
    // 0x1fcce8: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x1FCCE8u;
    {
        const bool branch_taken_0x1fcce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcce8) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCCF0u;
label_1fccf0:
    // 0x1fccf0: 0xc316274  jal         func_C589D0
    ctx->pc = 0x1FCCF0u;
    SET_GPR_U32(ctx, 31, 0x1FCCF8u);
    ctx->pc = 0xC589D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC589D0u, 0x1FCCF0u, 0x1FCCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCCF8u;
label_1fccf8:
    // 0x1fccf8: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x1FCCF8u;
    {
        const bool branch_taken_0x1fccf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fccf8) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCD00u;
label_1fcd00:
    // 0x1fcd00: 0xc317038  jal         func_C5C0E0
    ctx->pc = 0x1FCD00u;
    SET_GPR_U32(ctx, 31, 0x1FCD08u);
    ctx->pc = 0xC5C0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC5C0E0u, 0x1FCD00u, 0x1FCD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD08u;
label_1fcd08:
    // 0x1fcd08: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x1FCD08u;
    {
        const bool branch_taken_0x1fcd08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd08) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCD10u;
label_1fcd10:
    // 0x1fcd10: 0xc316f58  jal         func_C5BD60
    ctx->pc = 0x1FCD10u;
    SET_GPR_U32(ctx, 31, 0x1FCD18u);
    ctx->pc = 0xC5BD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC5BD60u, 0x1FCD10u, 0x1FCD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD18u;
label_1fcd18:
    // 0x1fcd18: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x1FCD18u;
    {
        const bool branch_taken_0x1fcd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd18) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCD20u;
label_1fcd20:
    // 0x1fcd20: 0xc2c0fb8  jal         func_B03EE0
    ctx->pc = 0x1FCD20u;
    SET_GPR_U32(ctx, 31, 0x1FCD28u);
    ctx->pc = 0xB03EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB03EE0u, 0x1FCD20u, 0x1FCD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD28u;
label_1fcd28:
    // 0x1fcd28: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x1FCD28u;
    {
        const bool branch_taken_0x1fcd28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd28) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCD30u;
label_1fcd30:
    // 0x1fcd30: 0xc2c0e08  jal         func_B03820
    ctx->pc = 0x1FCD30u;
    SET_GPR_U32(ctx, 31, 0x1FCD38u);
    ctx->pc = 0xB03820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB03820u, 0x1FCD30u, 0x1FCD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD38u;
label_1fcd38:
    // 0x1fcd38: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x1FCD38u;
    {
        const bool branch_taken_0x1fcd38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd38) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCD40u;
label_1fcd40:
    // 0x1fcd40: 0xc2dd114  jal         func_B74450
    ctx->pc = 0x1FCD40u;
    SET_GPR_U32(ctx, 31, 0x1FCD48u);
    ctx->pc = 0xB74450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB74450u, 0x1FCD40u, 0x1FCD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD48u;
label_1fcd48:
    // 0x1fcd48: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x1FCD48u;
    {
        const bool branch_taken_0x1fcd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd48) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCD50u;
label_1fcd50:
    // 0x1fcd50: 0xc07ebb4  jal         func_1FAED0
    ctx->pc = 0x1FCD50u;
    SET_GPR_U32(ctx, 31, 0x1FCD58u);
    ctx->pc = 0x1FAED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAED0u, 0x1FCD50u, 0x1FCD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD58u;
label_1fcd58:
    // 0x1fcd58: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x1FCD58u;
    {
        const bool branch_taken_0x1fcd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd58) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCD60u;
label_1fcd60:
    // 0x1fcd60: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fcd60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fcd64: 0x90432143  lbu         $v1, 0x2143($v0)
    ctx->pc = 0x1fcd64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x572143u));
    // 0x1fcd68: 0x28620009  slti        $v0, $v1, 0x9
    ctx->pc = 0x1fcd68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1fcd6c: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x1FCD6Cu;
    {
        const bool branch_taken_0x1fcd6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd6c) {
            ctx->pc = 0x1FCF04u;
            goto label_1fcf04;
        }
    }
    ctx->pc = 0x1FCD74u;
    // 0x1fcd74: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1fcd74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1fcd78: 0x10620062  beq         $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x1FCD78u;
    {
        const bool branch_taken_0x1fcd78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fcd78) {
            ctx->pc = 0x1FCF04u;
            goto label_1fcf04;
        }
    }
    ctx->pc = 0x1FCD80u;
    // 0x1fcd80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fcd80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fcd84: 0xa440214a  sh          $zero, 0x214A($v0)
    ctx->pc = 0x1fcd84u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57214Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x57214Au, _value); } while (0);
label_1fcd88:
    // 0x1fcd88: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x1fcd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fcd8c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1fcd8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fcd90: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x1fcd90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fcd94: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x1fcd94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fcd98: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fcd98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1fcd9c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1fcd9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1fcda0: 0x46800b20  cvt.s.w     $f12, $f1
    ctx->pc = 0x1fcda0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1fcda4: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x1FCDA4u;
    SET_GPR_U32(ctx, 31, 0x1FCDACu);
    ctx->pc = 0x1FCDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCDA4u;
    // 0x1fcda8: 0x468003a0  cvt.s.w     $f14, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x1FCDA4u, 0x1FCDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCDACu;
label_1fcdac:
    // 0x1fcdac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fcdacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fcdb0: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x1fcdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x1fcdb4: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1fcdb4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1fcdb8: 0x34620e56  ori         $v0, $v1, 0xE56
    ctx->pc = 0x1fcdb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3670);
    // 0x1fcdbc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fcdbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fcdc0: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1fcdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1fcdc4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fcdc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fcdc8: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x1fcdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1fcdcc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fcdccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fcdd0: 0x0  nop
    ctx->pc = 0x1fcdd0u;
    // NOP
    // 0x1fcdd4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1fcdd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1fcdd8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1fcdd8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1fcddc: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1fcddcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fcde0: 0x0  nop
    ctx->pc = 0x1fcde0u;
    // NOP
    // 0x1fcde4: 0x0  nop
    ctx->pc = 0x1fcde4u;
    // NOP
    // 0x1fcde8: 0xc047466  jal         func_11D198
    ctx->pc = 0x1FCDE8u;
    SET_GPR_U32(ctx, 31, 0x1FCDF0u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1FCDE8u, 0x1FCDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCDF0u;
label_1fcdf0:
    // 0x1fcdf0: 0x3c024620  lui         $v0, 0x4620
    ctx->pc = 0x1fcdf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17952 << 16));
    // 0x1fcdf4: 0x8f858178  lw          $a1, -0x7E88($gp)
    ctx->pc = 0x1fcdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fcdf8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fcdf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fcdfc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fcdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fce00: 0x9444214a  lhu         $a0, 0x214A($v0)
    ctx->pc = 0x1fce00u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x57214Au));
    // 0x1fce04: 0x460008c2  mul.s       $f3, $f1, $f0
    ctx->pc = 0x1fce04u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fce08: 0xc4a20010  lwc1        $f2, 0x10($a1)
    ctx->pc = 0x1fce08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1fce0c: 0x24844000  addiu       $a0, $a0, 0x4000
    ctx->pc = 0x1fce0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1fce10: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1fce10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1fce14: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1fce14u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fce18: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1fce18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1fce1c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1fce1cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fce20: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1fce20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1fce24: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1fce24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1fce28: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1fce28u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1fce2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fce2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fce30: 0x46031501  sub.s       $f20, $f2, $f3
    ctx->pc = 0x1fce30u;
    ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x1fce34: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1fce34u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1fce38: 0x0  nop
    ctx->pc = 0x1fce38u;
    // NOP
    // 0x1fce3c: 0x0  nop
    ctx->pc = 0x1fce3cu;
    // NOP
    // 0x1fce40: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1FCE40u;
    SET_GPR_U32(ctx, 31, 0x1FCE48u);
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1FCE40u, 0x1FCE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE48u;
label_1fce48:
    // 0x1fce48: 0x3c024620  lui         $v0, 0x4620
    ctx->pc = 0x1fce48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17952 << 16));
    // 0x1fce4c: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x1fce4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x1fce50: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fce50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fce54: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1fce54u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1fce58: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1fce58u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1fce5c: 0x3c02c5c0  lui         $v0, 0xC5C0
    ctx->pc = 0x1fce5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50624 << 16));
    // 0x1fce60: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x1fce60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fce64: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1fce64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1fce68: 0xc06825c  jal         func_1A0970
    ctx->pc = 0x1FCE68u;
    SET_GPR_U32(ctx, 31, 0x1FCE70u);
    ctx->pc = 0x1FCE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCE68u;
    // 0x1fce6c: 0x46010381  sub.s       $f14, $f0, $f1 (Delay Slot)
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0970u, 0x1FCE68u, 0x1FCE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE70u;
label_1fce70:
    // 0x1fce70: 0x3c0244b2  lui         $v0, 0x44B2
    ctx->pc = 0x1fce70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17586 << 16));
    // 0x1fce74: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1fce74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1fce78: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fce78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fce7c: 0xc06827c  jal         func_1A09F0
    ctx->pc = 0x1FCE7Cu;
    SET_GPR_U32(ctx, 31, 0x1FCE84u);
    ctx->pc = 0x1A09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09F0u, 0x1FCE7Cu, 0x1FCE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE84u;
label_1fce84:
    // 0x1fce84: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1FCE84u;
    {
        const bool branch_taken_0x1fce84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fce84) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCE8Cu;
label_1fce8c:
    // 0x1fce8c: 0xc07eb80  jal         func_1FAE00
    ctx->pc = 0x1FCE8Cu;
    SET_GPR_U32(ctx, 31, 0x1FCE94u);
    ctx->pc = 0x1FAE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FAE00u, 0x1FCE8Cu, 0x1FCE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCE94u;
label_1fce94:
    // 0x1fce94: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1FCE94u;
    {
        const bool branch_taken_0x1fce94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fce94) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCE9Cu;
label_1fce9c:
    // 0x1fce9c: 0xc0a6dcc  jal         func_29B730
    ctx->pc = 0x1FCE9Cu;
    SET_GPR_U32(ctx, 31, 0x1FCEA4u);
    ctx->pc = 0x29B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B730u, 0x1FCE9Cu, 0x1FCEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCEA4u;
label_1fcea4:
    // 0x1fcea4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1FCEA4u;
    {
        const bool branch_taken_0x1fcea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcea4) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCEACu;
label_1fceac:
    // 0x1fceac: 0xc32a658  jal         func_CA9960
    ctx->pc = 0x1FCEACu;
    SET_GPR_U32(ctx, 31, 0x1FCEB4u);
    ctx->pc = 0xCA9960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xCA9960u, 0x1FCEACu, 0x1FCEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCEB4u;
label_1fceb4:
    // 0x1fceb4: 0xc1fe2b4  jal         func_7F8AD0
    ctx->pc = 0x1FCEB4u;
    SET_GPR_U32(ctx, 31, 0x1FCEBCu);
    ctx->pc = 0x1FCEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCEB4u;
    // 0x1fceb8: 0x2444009c  addiu       $a0, $v0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AD0u, 0x1FCEB4u, 0x1FCEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCEBCu;
label_1fcebc:
    // 0x1fcebc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1FCEBCu;
    {
        const bool branch_taken_0x1fcebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcebc) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCEC4u;
label_1fcec4:
    // 0x1fcec4: 0xc0a9e74  jal         func_2A79D0
    ctx->pc = 0x1FCEC4u;
    SET_GPR_U32(ctx, 31, 0x1FCECCu);
    ctx->pc = 0x2A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A79D0u, 0x1FCEC4u, 0x1FCECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCECCu;
label_1fcecc:
    // 0x1fcecc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1FCECCu;
    {
        const bool branch_taken_0x1fcecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcecc) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCED4u;
label_1fced4:
    // 0x1fced4: 0xc316388  jal         func_C58E20
    ctx->pc = 0x1FCED4u;
    SET_GPR_U32(ctx, 31, 0x1FCEDCu);
    ctx->pc = 0xC58E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC58E20u, 0x1FCED4u, 0x1FCEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCEDCu;
label_1fcedc:
    // 0x1fcedc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FCEDCu;
    {
        const bool branch_taken_0x1fcedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcedc) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCEE4u;
label_1fcee4:
    // 0x1fcee4: 0xc316bd8  jal         func_C5AF60
    ctx->pc = 0x1FCEE4u;
    SET_GPR_U32(ctx, 31, 0x1FCEECu);
    ctx->pc = 0xC5AF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC5AF60u, 0x1FCEE4u, 0x1FCEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCEECu;
label_1fceec:
    // 0x1fceec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1FCEECu;
    {
        const bool branch_taken_0x1fceec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fceec) {
            ctx->pc = 0x1FCEFCu;
            goto label_1fcefc;
        }
    }
    ctx->pc = 0x1FCEF4u;
label_1fcef4:
    // 0x1fcef4: 0xc3162dc  jal         func_C58B70
    ctx->pc = 0x1FCEF4u;
    SET_GPR_U32(ctx, 31, 0x1FCEFCu);
    ctx->pc = 0xC58B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC58B70u, 0x1FCEF4u, 0x1FCEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCEFCu;
label_1fcefc:
    // 0x1fcefc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FCEFCu;
    {
        const bool branch_taken_0x1fcefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCEFCu;
        // 0x1fcf00: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcefc) {
            ctx->pc = 0x1FCF18u;
            goto label_1fcf18;
        }
    }
    ctx->pc = 0x1FCF04u;
label_1fcf04:
    // 0x1fcf04: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1fcf04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1fcf08: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1fcf08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1fcf0c: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x1FCF0Cu;
    {
        const bool branch_taken_0x1fcf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF0Cu;
        // 0x1fcf10: 0xa443214a  sh          $v1, 0x214A($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 8522), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcf0c) {
            ctx->pc = 0x1FCD88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcd88;
        }
    }
    ctx->pc = 0x1FCF14u;
label_1fcf14:
    // 0x1fcf14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fcf14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1fcf18:
    // 0x1fcf18: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1fcf18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1fcf1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FCF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCF1Cu;
        // 0x1fcf20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCF1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCF24u;
    // 0x1fcf24: 0x0  nop
    ctx->pc = 0x1fcf24u;
    // NOP
    // 0x1fcf28: 0x0  nop
    ctx->pc = 0x1fcf28u;
    // NOP
    // 0x1fcf2c: 0x0  nop
    ctx->pc = 0x1fcf2cu;
    // NOP
    ctx->pc = 0x1fcf30u;
}
