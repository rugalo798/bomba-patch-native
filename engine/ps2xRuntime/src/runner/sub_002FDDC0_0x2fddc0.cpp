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

// Function: sub_002FDDC0
// Address: 0x2fddc0 - 0x2fe030
void sub_002FDDC0_0x2fddc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FDDC0_0x2fddc0");
#endif

    switch (ctx->pc) {
        case 0x2fdde0u: goto label_2fdde0;
        case 0x2fddf4u: goto label_2fddf4;
        case 0x2fde0cu: goto label_2fde0c;
        case 0x2fde20u: goto label_2fde20;
        case 0x2fde28u: goto label_2fde28;
        case 0x2fde30u: goto label_2fde30;
        case 0x2fde38u: goto label_2fde38;
        case 0x2fde48u: goto label_2fde48;
        case 0x2fde6cu: goto label_2fde6c;
        case 0x2fde8cu: goto label_2fde8c;
        case 0x2fdec0u: goto label_2fdec0;
        case 0x2fded0u: goto label_2fded0;
        case 0x2fdee4u: goto label_2fdee4;
        case 0x2fdef4u: goto label_2fdef4;
        case 0x2fdf0cu: goto label_2fdf0c;
        case 0x2fdf14u: goto label_2fdf14;
        case 0x2fdf30u: goto label_2fdf30;
        case 0x2fdf3cu: goto label_2fdf3c;
        case 0x2fdf54u: goto label_2fdf54;
        case 0x2fdf60u: goto label_2fdf60;
        case 0x2fdf68u: goto label_2fdf68;
        case 0x2fdf70u: goto label_2fdf70;
        case 0x2fdf8cu: goto label_2fdf8c;
        case 0x2fdf94u: goto label_2fdf94;
        case 0x2fdfbcu: goto label_2fdfbc;
        case 0x2fdfc8u: goto label_2fdfc8;
        case 0x2fdfe0u: goto label_2fdfe0;
        case 0x2fdfe8u: goto label_2fdfe8;
        case 0x2fe008u: goto label_2fe008;
        case 0x2fe010u: goto label_2fe010;
        case 0x2fe018u: goto label_2fe018;
        default: break;
    }

    ctx->pc = 0x2fddc0u;

    // 0x2fddc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2fddc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2fddc4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2fddc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2fddc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fddc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2fddcc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2fddccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fddd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fddd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fddd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2fddd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fddd8: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2FDDD8u;
    SET_GPR_U32(ctx, 31, 0x2FDDE0u);
    ctx->pc = 0x2FDDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDDD8u;
    // 0x2fdddc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2FDDD8u, 0x2FDDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDDE0u;
label_2fdde0:
    // 0x2fdde0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2fdde0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2fdde4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2fdde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2fdde8: 0x1062005f  beq         $v1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x2FDDE8u;
    {
        const bool branch_taken_0x2fdde8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fdde8) {
            ctx->pc = 0x2FDF68u;
            goto label_2fdf68;
        }
    }
    ctx->pc = 0x2FDDF0u;
    // 0x2fddf0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2fddf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fddf4:
    // 0x2fddf4: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x2FDDF4u;
    {
        const bool branch_taken_0x2fddf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fddf4) {
            ctx->pc = 0x2FDF60u;
            goto label_2fdf60;
        }
    }
    ctx->pc = 0x2FDDFCu;
    // 0x2fddfc: 0x8e51003c  lw          $s1, 0x3C($s2)
    ctx->pc = 0x2fddfcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x2fde00: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x2fde00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2fde04: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x2FDE04u;
    SET_GPR_U32(ctx, 31, 0x2FDE0Cu);
    ctx->pc = 0x2FDE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDE04u;
    // 0x2fde08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x2FDE04u, 0x2FDE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDE0Cu;
label_2fde0c:
    // 0x2fde0c: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x2fde0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2fde10: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2FDE10u;
    {
        const bool branch_taken_0x2fde10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fde10) {
            ctx->pc = 0x2FDE30u;
            goto label_2fde30;
        }
    }
    ctx->pc = 0x2FDE18u;
    // 0x2fde18: 0xc0bd4b8  jal         func_2F52E0
    ctx->pc = 0x2FDE18u;
    SET_GPR_U32(ctx, 31, 0x2FDE20u);
    ctx->pc = 0x2F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F52E0u, 0x2FDE18u, 0x2FDE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDE20u;
label_2fde20:
    // 0x2fde20: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x2FDE20u;
    SET_GPR_U32(ctx, 31, 0x2FDE28u);
    ctx->pc = 0x2FDE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDE20u;
    // 0x2fde24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x2FDE20u, 0x2FDE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDE28u;
label_2fde28:
    // 0x2fde28: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2FDE28u;
    {
        const bool branch_taken_0x2fde28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDE28u;
        // 0x2fde2c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fde28) {
            ctx->pc = 0x2FDE38u;
            goto label_2fde38;
        }
    }
    ctx->pc = 0x2FDE30u;
label_2fde30:
    // 0x2fde30: 0xc0bc924  jal         func_2F2490
    ctx->pc = 0x2FDE30u;
    SET_GPR_U32(ctx, 31, 0x2FDE38u);
    ctx->pc = 0x2F2490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2490u, 0x2FDE30u, 0x2FDE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDE38u;
label_2fde38:
    // 0x2fde38: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2fde38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2fde3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2fde3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fde40: 0xc0be488  jal         func_2F9220
    ctx->pc = 0x2FDE40u;
    SET_GPR_U32(ctx, 31, 0x2FDE48u);
    ctx->pc = 0x2FDE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDE40u;
    // 0x2fde44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F9220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F9220u, 0x2FDE40u, 0x2FDE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDE48u;
label_2fde48:
    // 0x2fde48: 0x92220006  lbu         $v0, 0x6($s1)
    ctx->pc = 0x2fde48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x2fde4c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fde4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fde50: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FDE50u;
    {
        const bool branch_taken_0x2fde50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fde50) {
            ctx->pc = 0x2FDE60u;
            goto label_2fde60;
        }
    }
    ctx->pc = 0x2FDE58u;
    // 0x2fde58: 0x92220007  lbu         $v0, 0x7($s1)
    ctx->pc = 0x2fde58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x2fde5c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fde5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fde60:
    // 0x2fde60: 0xa382a148  sb          $v0, -0x5EB8($gp)
    ctx->pc = 0x2fde60u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943048), (uint8_t)GPR_U32(ctx, 2));
    // 0x2fde64: 0xc0c5b80  jal         func_316E00
    ctx->pc = 0x2FDE64u;
    SET_GPR_U32(ctx, 31, 0x2FDE6Cu);
    ctx->pc = 0x2FDE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDE64u;
    // 0x2fde68: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316E00u, 0x2FDE64u, 0x2FDE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDE6Cu;
label_2fde6c:
    // 0x2fde6c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2fde6cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fde70: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FDE70u;
    {
        const bool branch_taken_0x2fde70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fde70) {
            ctx->pc = 0x2FDE84u;
            goto label_2fde84;
        }
    }
    ctx->pc = 0x2FDE78u;
    // 0x2fde78: 0x9382a148  lbu         $v0, -0x5EB8($gp)
    ctx->pc = 0x2fde78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943048)));
    // 0x2fde7c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fde7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fde80: 0x38440001  xori        $a0, $v0, 0x1
    ctx->pc = 0x2fde80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fde84:
    // 0x2fde84: 0xc0c5be8  jal         func_316FA0
    ctx->pc = 0x2FDE84u;
    SET_GPR_U32(ctx, 31, 0x2FDE8Cu);
    ctx->pc = 0x316FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316FA0u, 0x2FDE84u, 0x2FDE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDE8Cu;
label_2fde8c:
    // 0x2fde8c: 0x92220006  lbu         $v0, 0x6($s1)
    ctx->pc = 0x2fde8cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x2fde90: 0x54400040  bnel        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x2FDE90u;
    {
        const bool branch_taken_0x2fde90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fde90) {
            ctx->pc = 0x2FDE94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDE90u;
            // 0x2fde94: 0x9382a148  lbu         $v0, -0x5EB8($gp) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943048)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDF94u;
            goto label_2fdf94;
        }
    }
    ctx->pc = 0x2FDE98u;
    // 0x2fde98: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x2fde98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2fde9c: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x2FDE9Cu;
    {
        const bool branch_taken_0x2fde9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fde9c) {
            ctx->pc = 0x2FDEA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDE9Cu;
            // 0x2fdea0: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDF14u;
            goto label_2fdf14;
        }
    }
    ctx->pc = 0x2FDEA4u;
    // 0x2fdea4: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2fdea4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2fdea8: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fdea8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fdeac: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2fdeacu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2fdeb0: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x2fdeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x2fdeb4: 0x24a59c40  addiu       $a1, $a1, -0x63C0
    ctx->pc = 0x2fdeb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941760));
    // 0x2fdeb8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FDEB8u;
    SET_GPR_U32(ctx, 31, 0x2FDEC0u);
    ctx->pc = 0x2FDEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDEB8u;
    // 0x2fdebc: 0x24e72568  addiu       $a3, $a3, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FDEB8u, 0x2FDEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDEC0u;
label_2fdec0:
    // 0x2fdec0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2fdec0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdec4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2fdec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdec8: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2FDEC8u;
    SET_GPR_U32(ctx, 31, 0x2FDED0u);
    ctx->pc = 0x2FDECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDEC8u;
    // 0x2fdecc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2FDEC8u, 0x2FDED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDED0u;
label_2fded0:
    // 0x2fded0: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x2fded0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2fded4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fded4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fded8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2fded8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdedc: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2FDEDCu;
    SET_GPR_U32(ctx, 31, 0x2FDEE4u);
    ctx->pc = 0x2FDEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDEDCu;
    // 0x2fdee0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2FDEDCu, 0x2FDEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDEE4u;
label_2fdee4:
    // 0x2fdee4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2fdee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdee8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2fdee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdeec: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x2FDEECu;
    SET_GPR_U32(ctx, 31, 0x2FDEF4u);
    ctx->pc = 0x2FDEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDEECu;
    // 0x2fdef0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x2FDEECu, 0x2FDEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDEF4u;
label_2fdef4:
    // 0x2fdef4: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fdef4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fdef8: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2fdef8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2fdefc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2fdefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdf00: 0x24a59bb0  addiu       $a1, $a1, -0x6450
    ctx->pc = 0x2fdf00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941616));
    // 0x2fdf04: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2FDF04u;
    SET_GPR_U32(ctx, 31, 0x2FDF0Cu);
    ctx->pc = 0x2FDF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDF04u;
    // 0x2fdf08: 0x24c62568  addiu       $a2, $a2, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2FDF04u, 0x2FDF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDF0Cu;
label_2fdf0c:
    // 0x2fdf0c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2FDF0Cu;
    {
        const bool branch_taken_0x2fdf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDF0Cu;
        // 0x2fdf10: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdf0c) {
            ctx->pc = 0x2FDF58u;
            goto label_2fdf58;
        }
    }
    ctx->pc = 0x2FDF14u;
label_2fdf14:
    // 0x2fdf14: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2fdf14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2fdf18: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fdf18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fdf1c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2fdf1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2fdf20: 0x24a5da80  addiu       $a1, $a1, -0x2580
    ctx->pc = 0x2fdf20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957696));
    // 0x2fdf24: 0x3444002d  ori         $a0, $v0, 0x2D
    ctx->pc = 0x2fdf24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45);
    // 0x2fdf28: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FDF28u;
    SET_GPR_U32(ctx, 31, 0x2FDF30u);
    ctx->pc = 0x2FDF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDF28u;
    // 0x2fdf2c: 0x24e72568  addiu       $a3, $a3, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FDF28u, 0x2FDF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDF30u;
label_2fdf30:
    // 0x2fdf30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fdf30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdf34: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2FDF34u;
    SET_GPR_U32(ctx, 31, 0x2FDF3Cu);
    ctx->pc = 0x2FDF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDF34u;
    // 0x2fdf38: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2FDF34u, 0x2FDF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDF3Cu;
label_2fdf3c:
    // 0x2fdf3c: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fdf3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fdf40: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2fdf40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2fdf44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2fdf44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdf48: 0x24a5dc70  addiu       $a1, $a1, -0x2390
    ctx->pc = 0x2fdf48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958192));
    // 0x2fdf4c: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2FDF4Cu;
    SET_GPR_U32(ctx, 31, 0x2FDF54u);
    ctx->pc = 0x2FDF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDF4Cu;
    // 0x2fdf50: 0x24c62568  addiu       $a2, $a2, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2FDF4Cu, 0x2FDF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDF54u;
label_2fdf54:
    // 0x2fdf54: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2fdf54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2fdf58:
    // 0x2fdf58: 0xc0c7114  jal         func_31C450
    ctx->pc = 0x2FDF58u;
    SET_GPR_U32(ctx, 31, 0x2FDF60u);
    ctx->pc = 0x31C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C450u, 0x2FDF58u, 0x2FDF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDF60u;
label_2fdf60:
    // 0x2fdf60: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2FDF60u;
    {
        const bool branch_taken_0x2fdf60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDF60u;
        // 0x2fdf64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdf60) {
            ctx->pc = 0x2FE018u;
            goto label_2fe018;
        }
    }
    ctx->pc = 0x2FDF68u;
label_2fdf68:
    // 0x2fdf68: 0xc2f0128  jal         func_BC04A0
    ctx->pc = 0x2FDF68u;
    SET_GPR_U32(ctx, 31, 0x2FDF70u);
    ctx->pc = 0xBC04A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC04A0u, 0x2FDF68u, 0x2FDF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDF70u;
label_2fdf70:
    // 0x2fdf70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2fdf70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fdf74: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FDF74u;
    {
        const bool branch_taken_0x2fdf74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2fdf74) {
            ctx->pc = 0x2FDF8Cu;
            goto label_2fdf8c;
        }
    }
    ctx->pc = 0x2FDF7Cu;
    // 0x2fdf7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FDF7Cu;
    {
        const bool branch_taken_0x2fdf7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fdf7c) {
            ctx->pc = 0x2FDF8Cu;
            goto label_2fdf8c;
        }
    }
    ctx->pc = 0x2FDF84u;
    // 0x2fdf84: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x2FDF84u;
    {
        const bool branch_taken_0x2fdf84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDF84u;
        // 0x2fdf88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdf84) {
            ctx->pc = 0x2FDDF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fddf4;
        }
    }
    ctx->pc = 0x2FDF8Cu;
label_2fdf8c:
    // 0x2fdf8c: 0x1000ff99  b           . + 4 + (-0x67 << 2)
    ctx->pc = 0x2FDF8Cu;
    {
        const bool branch_taken_0x2fdf8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FDF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FDF8Cu;
        // 0x2fdf90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fdf8c) {
            ctx->pc = 0x2FDDF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fddf4;
        }
    }
    ctx->pc = 0x2FDF94u;
label_2fdf94:
    // 0x2fdf94: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x2FDF94u;
    {
        const bool branch_taken_0x2fdf94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fdf94) {
            ctx->pc = 0x2FDF98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FDF94u;
            // 0x2fdf98: 0x8e45003c  lw          $a1, 0x3C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FDFE8u;
            goto label_2fdfe8;
        }
    }
    ctx->pc = 0x2FDF9Cu;
    // 0x2fdf9c: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x2fdf9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2fdfa0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2fdfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2fdfa4: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fdfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fdfa8: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2fdfa8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2fdfac: 0x24a59c90  addiu       $a1, $a1, -0x6370
    ctx->pc = 0x2fdfacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941840));
    // 0x2fdfb0: 0x34440023  ori         $a0, $v0, 0x23
    ctx->pc = 0x2fdfb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    // 0x2fdfb4: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FDFB4u;
    SET_GPR_U32(ctx, 31, 0x2FDFBCu);
    ctx->pc = 0x2FDFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDFB4u;
    // 0x2fdfb8: 0x24e72568  addiu       $a3, $a3, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FDFB4u, 0x2FDFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDFBCu;
label_2fdfbc:
    // 0x2fdfbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fdfbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdfc0: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2FDFC0u;
    SET_GPR_U32(ctx, 31, 0x2FDFC8u);
    ctx->pc = 0x2FDFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDFC0u;
    // 0x2fdfc4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2FDFC0u, 0x2FDFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDFC8u;
label_2fdfc8:
    // 0x2fdfc8: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fdfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fdfcc: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2fdfccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2fdfd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2fdfd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fdfd4: 0x24a5dc70  addiu       $a1, $a1, -0x2390
    ctx->pc = 0x2fdfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958192));
    // 0x2fdfd8: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2FDFD8u;
    SET_GPR_U32(ctx, 31, 0x2FDFE0u);
    ctx->pc = 0x2FDFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FDFD8u;
    // 0x2fdfdc: 0x24c62568  addiu       $a2, $a2, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2FDFD8u, 0x2FDFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FDFE0u;
label_2fdfe0:
    // 0x2fdfe0: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x2FDFE0u;
    {
        const bool branch_taken_0x2fdfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fdfe0) {
            ctx->pc = 0x2FDF54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fdf54;
        }
    }
    ctx->pc = 0x2FDFE8u;
label_2fdfe8:
    // 0x2fdfe8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fdfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fdfec: 0x8e440040  lw          $a0, 0x40($s2)
    ctx->pc = 0x2fdfecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x2fdff0: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x2fdff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x2fdff4: 0xa0a2000b  sb          $v0, 0xB($a1)
    ctx->pc = 0x2fdff4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x2fdff8: 0x90a50005  lbu         $a1, 0x5($a1)
    ctx->pc = 0x2fdff8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2fdffc: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2fdffcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2fe000: 0xc0c5d48  jal         func_317520
    ctx->pc = 0x2FE000u;
    SET_GPR_U32(ctx, 31, 0x2FE008u);
    ctx->pc = 0x2FE004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE000u;
    // 0x2fe004: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317520u, 0x2FE000u, 0x2FE008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE008u;
label_2fe008:
    // 0x2fe008: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2FE008u;
    SET_GPR_U32(ctx, 31, 0x2FE010u);
    ctx->pc = 0x2FE00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE008u;
    // 0x2fe00c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2FE008u, 0x2FE010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE010u;
label_2fe010:
    // 0x2fe010: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x2FE010u;
    {
        const bool branch_taken_0x2fe010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fe010) {
            ctx->pc = 0x2FDF54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fdf54;
        }
    }
    ctx->pc = 0x2FE018u;
label_2fe018:
    // 0x2fe018: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2fe018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fe01c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2fe01cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fe020: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fe020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fe024: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fe024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fe028: 0x3e00008  jr          $ra
    ctx->pc = 0x2FE028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE028u;
        // 0x2fe02c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FE030u;
}
