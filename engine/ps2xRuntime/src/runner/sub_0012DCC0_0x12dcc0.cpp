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

// Function: sub_0012DCC0
// Address: 0x12dcc0 - 0x12de10
void sub_0012DCC0_0x12dcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DCC0_0x12dcc0");
#endif

    switch (ctx->pc) {
        case 0x12dce0u: goto label_12dce0;
        case 0x12dd24u: goto label_12dd24;
        case 0x12dd38u: goto label_12dd38;
        case 0x12dd48u: goto label_12dd48;
        case 0x12dd54u: goto label_12dd54;
        case 0x12dd78u: goto label_12dd78;
        case 0x12ddb8u: goto label_12ddb8;
        case 0x12ddc0u: goto label_12ddc0;
        default: break;
    }

    ctx->pc = 0x12dcc0u;

    // 0x12dcc0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x12dcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x12dcc4: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x12dcc4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dcc8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x12dcc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x12dccc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12dcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12dcd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12dcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12dcd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12dcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12dcd8: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x12DCD8u;
    {
        const bool branch_taken_0x12dcd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DCD8u;
        // 0x12dcdc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dcd8) {
            ctx->pc = 0x12DD10u;
            goto label_12dd10;
        }
    }
    ctx->pc = 0x12DCE0u;
label_12dce0:
    // 0x12dce0: 0x78a80000  lq          $t0, 0x0($a1)
    ctx->pc = 0x12dce0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12dce4: 0x78a70010  lq          $a3, 0x10($a1)
    ctx->pc = 0x12dce4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x12dce8: 0x78a60020  lq          $a2, 0x20($a1)
    ctx->pc = 0x12dce8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x12dcec: 0x78a30030  lq          $v1, 0x30($a1)
    ctx->pc = 0x12dcecu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x12dcf0: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x12dcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x12dcf4: 0x7d270010  sq          $a3, 0x10($t1)
    ctx->pc = 0x12dcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 7));
    // 0x12dcf8: 0x7d260020  sq          $a2, 0x20($t1)
    ctx->pc = 0x12dcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 6));
    // 0x12dcfc: 0x7d230030  sq          $v1, 0x30($t1)
    ctx->pc = 0x12dcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 48), GPR_VEC(ctx, 3));
    // 0x12dd00: 0x8d290104  lw          $t1, 0x104($t1)
    ctx->pc = 0x12dd00u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 260)));
    // 0x12dd04: 0x1520fff6  bnez        $t1, . + 4 + (-0xA << 2)
    ctx->pc = 0x12DD04u;
    {
        const bool branch_taken_0x12dd04 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x12DD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DD04u;
        // 0x12dd08: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dd04) {
            ctx->pc = 0x12DCE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dce0;
        }
    }
    ctx->pc = 0x12DD0Cu;
    // 0x12dd0c: 0x0  nop
    ctx->pc = 0x12dd0cu;
    // NOP
label_12dd10:
    // 0x12dd10: 0x10800027  beqz        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x12DD10u;
    {
        const bool branch_taken_0x12dd10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DD10u;
        // 0x12dd14: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dd10) {
            ctx->pc = 0x12DDB0u;
            goto label_12ddb0;
        }
    }
    ctx->pc = 0x12DD18u;
    // 0x12dd18: 0x27b20080  addiu       $s2, $sp, 0x80
    ctx->pc = 0x12dd18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x12dd1c: 0x27b10084  addiu       $s1, $sp, 0x84
    ctx->pc = 0x12dd1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x12dd20: 0x27b00088  addiu       $s0, $sp, 0x88
    ctx->pc = 0x12dd20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
label_12dd24:
    // 0x12dd24: 0x8e650108  lw          $a1, 0x108($s3)
    ctx->pc = 0x12dd24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 264)));
    // 0x12dd28: 0x50a00023  beql        $a1, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x12DD28u;
    {
        const bool branch_taken_0x12dd28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x12dd28) {
            ctx->pc = 0x12DD2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12DD28u;
            // 0x12dd2c: 0x26640080  addiu       $a0, $s3, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12DDB8u;
            goto label_12ddb8;
        }
    }
    ctx->pc = 0x12DD30u;
    // 0x12dd30: 0xc040f34  jal         func_103CD0
    ctx->pc = 0x12DD30u;
    SET_GPR_U32(ctx, 31, 0x12DD38u);
    ctx->pc = 0x12DD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DD30u;
    // 0x12dd34: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103CD0u, 0x12DD30u, 0x12DD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DD38u;
label_12dd38:
    // 0x12dd38: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x12dd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x12dd3c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x12dd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x12dd40: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x12DD40u;
    SET_GPR_U32(ctx, 31, 0x12DD48u);
    ctx->pc = 0x12DD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DD40u;
    // 0x12dd44: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x12DD40u, 0x12DD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DD48u;
label_12dd48:
    // 0x12dd48: 0x26640080  addiu       $a0, $s3, 0x80
    ctx->pc = 0x12dd48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
    // 0x12dd4c: 0xc049c24  jal         func_127090
    ctx->pc = 0x12DD4Cu;
    SET_GPR_U32(ctx, 31, 0x12DD54u);
    ctx->pc = 0x12DD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DD4Cu;
    // 0x12dd50: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127090u, 0x12DD4Cu, 0x12DD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DD54u;
label_12dd54:
    // 0x12dd54: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x12dd54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12dd58: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12dd58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x12dd5c: 0xe66000a0  swc1        $f0, 0xA0($s3)
    ctx->pc = 0x12dd5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 160), bits); }
    // 0x12dd60: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x12dd60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12dd64: 0xe66000a4  swc1        $f0, 0xA4($s3)
    ctx->pc = 0x12dd64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 164), bits); }
    // 0x12dd68: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x12dd68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12dd6c: 0xe66000a8  swc1        $f0, 0xA8($s3)
    ctx->pc = 0x12dd6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 168), bits); }
    // 0x12dd70: 0xae6300ac  sw          $v1, 0xAC($s3)
    ctx->pc = 0x12dd70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 172), GPR_U32(ctx, 3));
    // 0x12dd74: 0x0  nop
    ctx->pc = 0x12dd74u;
    // NOP
label_12dd78:
    // 0x12dd78: 0xc6630080  lwc1        $f3, 0x80($s3)
    ctx->pc = 0x12dd78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12dd7c: 0xc6620084  lwc1        $f2, 0x84($s3)
    ctx->pc = 0x12dd7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12dd80: 0xc6610088  lwc1        $f1, 0x88($s3)
    ctx->pc = 0x12dd80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12dd84: 0xc660008c  lwc1        $f0, 0x8C($s3)
    ctx->pc = 0x12dd84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12dd88: 0xe6630050  swc1        $f3, 0x50($s3)
    ctx->pc = 0x12dd88u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 80), bits); }
    // 0x12dd8c: 0xe6620054  swc1        $f2, 0x54($s3)
    ctx->pc = 0x12dd8cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
    // 0x12dd90: 0xe6610058  swc1        $f1, 0x58($s3)
    ctx->pc = 0x12dd90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
    // 0x12dd94: 0xe660005c  swc1        $f0, 0x5C($s3)
    ctx->pc = 0x12dd94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 92), bits); }
    // 0x12dd98: 0x7a6300a0  lq          $v1, 0xA0($s3)
    ctx->pc = 0x12dd98u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 19), 160)));
    // 0x12dd9c: 0x7e630040  sq          $v1, 0x40($s3)
    ctx->pc = 0x12dd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 19), 64), GPR_VEC(ctx, 3));
    // 0x12dda0: 0x8e730104  lw          $s3, 0x104($s3)
    ctx->pc = 0x12dda0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 260)));
    // 0x12dda4: 0x1660ffdf  bnez        $s3, . + 4 + (-0x21 << 2)
    ctx->pc = 0x12DDA4u;
    {
        const bool branch_taken_0x12dda4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x12dda4) {
            ctx->pc = 0x12DD24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dd24;
        }
    }
    ctx->pc = 0x12DDACu;
    // 0x12ddac: 0x0  nop
    ctx->pc = 0x12ddacu;
    // NOP
label_12ddb0:
    // 0x12ddb0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x12DDB0u;
    {
        const bool branch_taken_0x12ddb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ddb0) {
            ctx->pc = 0x12DDE8u;
            goto label_12dde8;
        }
    }
    ctx->pc = 0x12DDB8u;
label_12ddb8:
    // 0x12ddb8: 0xc049c24  jal         func_127090
    ctx->pc = 0x12DDB8u;
    SET_GPR_U32(ctx, 31, 0x12DDC0u);
    ctx->pc = 0x12DDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DDB8u;
    // 0x12ddbc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127090u, 0x12DDB8u, 0x12DDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DDC0u;
label_12ddc0:
    // 0x12ddc0: 0xc6600030  lwc1        $f0, 0x30($s3)
    ctx->pc = 0x12ddc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ddc4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12ddc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x12ddc8: 0xe66000a0  swc1        $f0, 0xA0($s3)
    ctx->pc = 0x12ddc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 160), bits); }
    // 0x12ddcc: 0xc6600034  lwc1        $f0, 0x34($s3)
    ctx->pc = 0x12ddccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ddd0: 0xe66000a4  swc1        $f0, 0xA4($s3)
    ctx->pc = 0x12ddd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 164), bits); }
    // 0x12ddd4: 0xc6600038  lwc1        $f0, 0x38($s3)
    ctx->pc = 0x12ddd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ddd8: 0xe66000a8  swc1        $f0, 0xA8($s3)
    ctx->pc = 0x12ddd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 168), bits); }
    // 0x12dddc: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x12DDDCu;
    {
        const bool branch_taken_0x12dddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DDDCu;
        // 0x12dde0: 0xae6300ac  sw          $v1, 0xAC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 172), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dddc) {
            ctx->pc = 0x12DD78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dd78;
        }
    }
    ctx->pc = 0x12DDE4u;
    // 0x12dde4: 0x0  nop
    ctx->pc = 0x12dde4u;
    // NOP
label_12dde8:
    // 0x12dde8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x12dde8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12ddec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12ddecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12ddf0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12ddf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12ddf4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12ddf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12ddf8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12ddf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12ddfc: 0x3e00008  jr          $ra
    ctx->pc = 0x12DDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12DE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DDFCu;
        // 0x12de00: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DDFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12DE04u;
    // 0x12de04: 0x0  nop
    ctx->pc = 0x12de04u;
    // NOP
    // 0x12de08: 0x0  nop
    ctx->pc = 0x12de08u;
    // NOP
    // 0x12de0c: 0x0  nop
    ctx->pc = 0x12de0cu;
    // NOP
    ctx->pc = 0x12de10u;
}
