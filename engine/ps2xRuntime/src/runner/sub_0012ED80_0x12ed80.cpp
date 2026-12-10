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

// Function: sub_0012ED80
// Address: 0x12ed80 - 0x12eef0
void sub_0012ED80_0x12ed80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012ED80_0x12ed80");
#endif

    switch (ctx->pc) {
        case 0x12edc8u: goto label_12edc8;
        case 0x12edecu: goto label_12edec;
        case 0x12edfcu: goto label_12edfc;
        case 0x12eea4u: goto label_12eea4;
        case 0x12eed0u: goto label_12eed0;
        case 0x12eee0u: goto label_12eee0;
        default: break;
    }

    ctx->pc = 0x12ed80u;

    // 0x12ed80: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x12ed80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x12ed84: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x12ed84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x12ed88: 0x1020004f  beqz        $at, . + 4 + (0x4F << 2)
    ctx->pc = 0x12ED88u;
    {
        const bool branch_taken_0x12ed88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ED8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ED88u;
        // 0x12ed8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ed88) {
            ctx->pc = 0x12EEC8u;
            goto label_12eec8;
        }
    }
    ctx->pc = 0x12ED90u;
    // 0x12ed90: 0x28610009  slti        $at, $v1, 0x9
    ctx->pc = 0x12ed90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x12ed94: 0x1420003e  bnez        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x12ED94u;
    {
        const bool branch_taken_0x12ed94 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12ED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ED94u;
        // 0x12ed98: 0x2462fff8  addiu       $v0, $v1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ed94) {
            ctx->pc = 0x12EE90u;
            goto label_12ee90;
        }
    }
    ctx->pc = 0x12ED9Cu;
    // 0x12ed9c: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x12ed9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x12eda0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x12eda0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12eda4: 0x1420004a  bnez        $at, . + 4 + (0x4A << 2)
    ctx->pc = 0x12EDA4u;
    {
        const bool branch_taken_0x12eda4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12EDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EDA4u;
        // 0x12eda8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12eda4) {
            ctx->pc = 0x12EED0u;
            goto label_12eed0;
        }
    }
    ctx->pc = 0x12EDACu;
    // 0x12edac: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x12edacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x12edb0: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x12edb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x12edb4: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x12edb4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x12edb8: 0x10200045  beqz        $at, . + 4 + (0x45 << 2)
    ctx->pc = 0x12EDB8u;
    {
        const bool branch_taken_0x12edb8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12edb8) {
            ctx->pc = 0x12EED0u;
            goto label_12eed0;
        }
    }
    ctx->pc = 0x12EDC0u;
    // 0x12edc0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x12EDC0u;
    {
        const bool branch_taken_0x12edc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EDC0u;
        // 0x12edc4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12edc0) {
            ctx->pc = 0x12EED0u;
            goto label_12eed0;
        }
    }
    ctx->pc = 0x12EDC8u;
label_12edc8:
    // 0x12edc8: 0x673824  and         $a3, $v1, $a3
    ctx->pc = 0x12edc8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x12edcc: 0x14e00004  bnez        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x12EDCCu;
    {
        const bool branch_taken_0x12edcc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x12EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EDCCu;
        // 0x12edd0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12edcc) {
            ctx->pc = 0x12EDE0u;
            goto label_12ede0;
        }
    }
    ctx->pc = 0x12EDD4u;
    // 0x12edd4: 0x10e00002  beqz        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x12EDD4u;
    {
        const bool branch_taken_0x12edd4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12edd4) {
            ctx->pc = 0x12EDE0u;
            goto label_12ede0;
        }
    }
    ctx->pc = 0x12EDDCu;
    // 0x12eddc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12eddcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12ede0:
    // 0x12ede0: 0x11000002  beqz        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12EDE0u;
    {
        const bool branch_taken_0x12ede0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ede0) {
            ctx->pc = 0x12EDECu;
            goto label_12edec;
        }
    }
    ctx->pc = 0x12EDE8u;
    // 0x12ede8: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x12ede8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12edec:
    // 0x12edec: 0x11200028  beqz        $t1, . + 4 + (0x28 << 2)
    ctx->pc = 0x12EDECu;
    {
        const bool branch_taken_0x12edec = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x12edec) {
            ctx->pc = 0x12EE90u;
            goto label_12ee90;
        }
    }
    ctx->pc = 0x12EDF4u;
    // 0x12edf4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x12edf4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12edf8: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x12edf8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_12edfc:
    // 0x12edfc: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x12edfcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x12ee00: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x12ee00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x12ee04: 0xc2382a  slt         $a3, $a2, $v0
    ctx->pc = 0x12ee04u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x12ee08: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x12ee08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x12ee0c: 0xc5000000  lwc1        $f0, 0x0($t0)
    ctx->pc = 0x12ee0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ee10: 0xe5200000  swc1        $f0, 0x0($t1)
    ctx->pc = 0x12ee10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 0), bits); }
    // 0x12ee14: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x12ee14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x12ee18: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x12ee18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x12ee1c: 0xc5000004  lwc1        $f0, 0x4($t0)
    ctx->pc = 0x12ee1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ee20: 0xe5200004  swc1        $f0, 0x4($t1)
    ctx->pc = 0x12ee20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4), bits); }
    // 0x12ee24: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x12ee24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x12ee28: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x12ee28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x12ee2c: 0xc5000008  lwc1        $f0, 0x8($t0)
    ctx->pc = 0x12ee2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ee30: 0xe5200008  swc1        $f0, 0x8($t1)
    ctx->pc = 0x12ee30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 8), bits); }
    // 0x12ee34: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x12ee34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x12ee38: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x12ee38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x12ee3c: 0xc500000c  lwc1        $f0, 0xC($t0)
    ctx->pc = 0x12ee3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ee40: 0xe520000c  swc1        $f0, 0xC($t1)
    ctx->pc = 0x12ee40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 12), bits); }
    // 0x12ee44: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x12ee44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x12ee48: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x12ee48u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x12ee4c: 0xc5000010  lwc1        $f0, 0x10($t0)
    ctx->pc = 0x12ee4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ee50: 0xe5200010  swc1        $f0, 0x10($t1)
    ctx->pc = 0x12ee50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 16), bits); }
    // 0x12ee54: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x12ee54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x12ee58: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x12ee58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x12ee5c: 0xc5000014  lwc1        $f0, 0x14($t0)
    ctx->pc = 0x12ee5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ee60: 0xe5200014  swc1        $f0, 0x14($t1)
    ctx->pc = 0x12ee60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 20), bits); }
    // 0x12ee64: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x12ee64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x12ee68: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x12ee68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x12ee6c: 0xc5000018  lwc1        $f0, 0x18($t0)
    ctx->pc = 0x12ee6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ee70: 0xe5200018  swc1        $f0, 0x18($t1)
    ctx->pc = 0x12ee70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 24), bits); }
    // 0x12ee74: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x12ee74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x12ee78: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x12ee78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x12ee7c: 0xc500001c  lwc1        $f0, 0x1C($t0)
    ctx->pc = 0x12ee7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12ee80: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x12ee80u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x12ee84: 0xe520001c  swc1        $f0, 0x1C($t1)
    ctx->pc = 0x12ee84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 28), bits); }
    // 0x12ee88: 0x14e0ffdc  bnez        $a3, . + 4 + (-0x24 << 2)
    ctx->pc = 0x12EE88u;
    {
        const bool branch_taken_0x12ee88 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x12EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EE88u;
        // 0x12ee8c: 0x25290020  addiu       $t1, $t1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ee88) {
            ctx->pc = 0x12EDFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12edfc;
        }
    }
    ctx->pc = 0x12EE90u;
label_12ee90:
    // 0x12ee90: 0xc3082a  slt         $at, $a2, $v1
    ctx->pc = 0x12ee90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x12ee94: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x12EE94u;
    {
        const bool branch_taken_0x12ee94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ee94) {
            ctx->pc = 0x12EEC8u;
            goto label_12eec8;
        }
    }
    ctx->pc = 0x12EE9Cu;
    // 0x12ee9c: 0x64880  sll         $t1, $a2, 2
    ctx->pc = 0x12ee9cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x12eea0: 0xa94021  addu        $t0, $a1, $t1
    ctx->pc = 0x12eea0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
label_12eea4:
    // 0x12eea4: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x12eea4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x12eea8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x12eea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x12eeac: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x12eeacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x12eeb0: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x12eeb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x12eeb4: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x12eeb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12eeb8: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x12eeb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x12eebc: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x12eebcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x12eec0: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x12EEC0u;
    {
        const bool branch_taken_0x12eec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12EEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EEC0u;
        // 0x12eec4: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12eec0) {
            ctx->pc = 0x12EEA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12eea4;
        }
    }
    ctx->pc = 0x12EEC8u;
label_12eec8:
    // 0x12eec8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12EEC8u;
    {
        const bool branch_taken_0x12eec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EEC8u;
        // 0x12eecc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12eec8) {
            ctx->pc = 0x12EEE0u;
            goto label_12eee0;
        }
    }
    ctx->pc = 0x12EED0u;
label_12eed0:
    // 0x12eed0: 0x10e0ffc6  beqz        $a3, . + 4 + (-0x3A << 2)
    ctx->pc = 0x12EED0u;
    {
        const bool branch_taken_0x12eed0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x12eed0) {
            ctx->pc = 0x12EDECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12edec;
        }
    }
    ctx->pc = 0x12EED8u;
    // 0x12eed8: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x12EED8u;
    {
        const bool branch_taken_0x12eed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EED8u;
        // 0x12eedc: 0x3c078000  lui         $a3, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12eed8) {
            ctx->pc = 0x12EDC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12edc8;
        }
    }
    ctx->pc = 0x12EEE0u;
label_12eee0:
    // 0x12eee0: 0x3e00008  jr          $ra
    ctx->pc = 0x12EEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12EEE8u;
    // 0x12eee8: 0x0  nop
    ctx->pc = 0x12eee8u;
    // NOP
    // 0x12eeec: 0x0  nop
    ctx->pc = 0x12eeecu;
    // NOP
    ctx->pc = 0x12eef0u;
}
