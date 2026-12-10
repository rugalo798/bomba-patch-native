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

// Function: sub_001D8570
// Address: 0x1d8570 - 0x1d86b0
void sub_001D8570_0x1d8570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8570_0x1d8570");
#endif

    switch (ctx->pc) {
        case 0x1d8598u: goto label_1d8598;
        case 0x1d85ecu: goto label_1d85ec;
        case 0x1d8644u: goto label_1d8644;
        case 0x1d8650u: goto label_1d8650;
        case 0x1d8660u: goto label_1d8660;
        case 0x1d8674u: goto label_1d8674;
        case 0x1d8688u: goto label_1d8688;
        case 0x1d8698u: goto label_1d8698;
        default: break;
    }

    ctx->pc = 0x1d8570u;

    // 0x1d8570: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d8570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d8574: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d8574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8578: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d8578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d857c: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x1d857cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1d8580: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d8580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d8584: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d8584u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8588: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d8588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d858c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d858cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d8590: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D8590u;
    SET_GPR_U32(ctx, 31, 0x1D8598u);
    ctx->pc = 0x1D8594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8590u;
    // 0x1d8594: 0x2484a900  addiu       $a0, $a0, -0x5700 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D8590u, 0x1D8598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8598u;
label_1d8598:
    // 0x1d8598: 0x8e2b0008  lw          $t3, 0x8($s1)
    ctx->pc = 0x1d8598u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d859c: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x1d859cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x1d85a0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1d85a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1d85a4: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1d85a4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1d85a8: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x1d85a8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x1d85ac: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1d85acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1d85b0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1d85b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1d85b4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d85b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d85b8: 0x2484a8f0  addiu       $a0, $a0, -0x5710
    ctx->pc = 0x1d85b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945008));
    // 0x1d85bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d85bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d85c0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1d85c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d85c4: 0xad4ba91c  sw          $t3, -0x56E4($t2)
    ctx->pc = 0x1d85c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x50A91Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A91Cu, _value); } while (0);
    // 0x1d85c8: 0x8e2a0018  lw          $t2, 0x18($s1)
    ctx->pc = 0x1d85c8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1d85cc: 0xad2aa924  sw          $t2, -0x56DC($t1)
    ctx->pc = 0x1d85ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x50A924u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A924u, _value); } while (0);
    // 0x1d85d0: 0xad00a92c  sw          $zero, -0x56D4($t0)
    ctx->pc = 0x1d85d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A92Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A92Cu, _value); } while (0);
    // 0x1d85d4: 0xace0a930  sw          $zero, -0x56D0($a3)
    ctx->pc = 0x1d85d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A930u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A930u, _value); } while (0);
    // 0x1d85d8: 0xc620002c  lwc1        $f0, 0x2C($s1)
    ctx->pc = 0x1d85d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d85dc: 0xe460a934  swc1        $f0, -0x56CC($v1)
    ctx->pc = 0x1d85dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x50A934u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A934u, _value); } while (0); }
    // 0x1d85e0: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x1d85e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d85e4: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D85E4u;
    SET_GPR_U32(ctx, 31, 0x1D85ECu);
    ctx->pc = 0x1D85E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D85E4u;
    // 0x1d85e8: 0xe440a938  swc1        $f0, -0x56C8($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294945080), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D85E4u, 0x1D85ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D85ECu;
label_1d85ec:
    // 0x1d85ec: 0xa6200046  sh          $zero, 0x46($s1)
    ctx->pc = 0x1d85ecu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 70), (uint16_t)GPR_U32(ctx, 0));
    // 0x1d85f0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d85f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d85f4: 0xc443bac0  lwc1        $f3, -0x4540($v0)
    ctx->pc = 0x1d85f4u;
    { uint32_t bits = FAST_READ32(0x37BAC0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1d85f8: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1d85f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1d85fc: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x1d85fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d8600: 0xc461bac8  lwc1        $f1, -0x4538($v1)
    ctx->pc = 0x1d8600u;
    { uint32_t bits = FAST_READ32(0x37BAC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d8604: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x1d8604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1d8608: 0x27a50034  addiu       $a1, $sp, 0x34
    ctx->pc = 0x1d8608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1d860c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d860cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d8610: 0xc442bac4  lwc1        $f2, -0x453C($v0)
    ctx->pc = 0x1d8610u;
    { uint32_t bits = FAST_READ32(0x37BAC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1d8614: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x1d8614u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1d8618: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x1d8618u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1d861c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1d861cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1d8620: 0xc440bacc  lwc1        $f0, -0x4534($v0)
    ctx->pc = 0x1d8620u;
    { uint32_t bits = FAST_READ32(0x37BACCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8624: 0xe4a20000  swc1        $f2, 0x0($a1)
    ctx->pc = 0x1d8624u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1d8628: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x1d8628u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x1d862c: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x1d862cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8630: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x1d8630u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1d8634: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x1d8634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8638: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1d8638u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1d863c: 0xc6200054  lwc1        $f0, 0x54($s1)
    ctx->pc = 0x1d863cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d8640: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1d8640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_1d8644:
    // 0x1d8644: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d8644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8648: 0xc076d04  jal         func_1DB410
    ctx->pc = 0x1D8648u;
    SET_GPR_U32(ctx, 31, 0x1D8650u);
    ctx->pc = 0x1D864Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8648u;
    // 0x1d864c: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB410u, 0x1D8648u, 0x1D8650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8650u;
label_1d8650:
    // 0x1d8650: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d8650u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d8654: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D8654u;
    {
        const bool branch_taken_0x1d8654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8654u;
        // 0x1d8658: 0xa20200a6  sb          $v0, 0xA6($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 166), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8654) {
            ctx->pc = 0x1D8674u;
            goto label_1d8674;
        }
    }
    ctx->pc = 0x1D865Cu;
    // 0x1d865c: 0x0  nop
    ctx->pc = 0x1d865cu;
    // NOP
label_1d8660:
    // 0x1d8660: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x1d8660u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d8664: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1D8664u;
    {
        const bool branch_taken_0x1d8664 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8664) {
            ctx->pc = 0x1D8644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8644;
        }
    }
    ctx->pc = 0x1D866Cu;
    // 0x1d866c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1D866Cu;
    {
        const bool branch_taken_0x1d866c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d866c) {
            ctx->pc = 0x1D8698u;
            goto label_1d8698;
        }
    }
    ctx->pc = 0x1D8674u;
label_1d8674:
    // 0x1d8674: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x1d8674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x1d8678: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x1d8678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x1d867c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1d867cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1d8680: 0xc078954  jal         func_1E2550
    ctx->pc = 0x1D8680u;
    SET_GPR_U32(ctx, 31, 0x1D8688u);
    ctx->pc = 0x1D8684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8680u;
    // 0x1d8684: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2550u, 0x1D8680u, 0x1D8688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8688u;
label_1d8688:
    // 0x1d8688: 0x96230046  lhu         $v1, 0x46($s1)
    ctx->pc = 0x1d8688u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 70)));
    // 0x1d868c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d868cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d8690: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1D8690u;
    {
        const bool branch_taken_0x1d8690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8690u;
        // 0x1d8694: 0xa6230046  sh          $v1, 0x46($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 70), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8690) {
            ctx->pc = 0x1D8660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8660;
        }
    }
    ctx->pc = 0x1D8698u;
label_1d8698:
    // 0x1d8698: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d8698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d869c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d869cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d86a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d86a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d86a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D86A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D86A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D86A4u;
        // 0x1d86a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D86A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D86ACu;
    // 0x1d86ac: 0x0  nop
    ctx->pc = 0x1d86acu;
    // NOP
    ctx->pc = 0x1d86b0u;
}
