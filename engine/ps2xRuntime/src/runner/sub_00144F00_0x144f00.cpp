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

// Function: sub_00144F00
// Address: 0x144f00 - 0x1450a0
void sub_00144F00_0x144f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144F00_0x144f00");
#endif

    switch (ctx->pc) {
        case 0x144f18u: goto label_144f18;
        case 0x144f30u: goto label_144f30;
        case 0x144f48u: goto label_144f48;
        case 0x145008u: goto label_145008;
        case 0x145018u: goto label_145018;
        case 0x145074u: goto label_145074;
        case 0x145088u: goto label_145088;
        default: break;
    }

    ctx->pc = 0x144f00u;

    // 0x144f00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x144f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x144f04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x144f04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x144f08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x144f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x144f0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x144f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x144f10: 0xc050c58  jal         func_143160
    ctx->pc = 0x144F10u;
    SET_GPR_U32(ctx, 31, 0x144F18u);
    ctx->pc = 0x144F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144F10u;
    // 0x144f14: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143160u, 0x144F10u, 0x144F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144F18u;
label_144f18:
    // 0x144f18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x144f18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144f1c: 0x1620005b  bnez        $s1, . + 4 + (0x5B << 2)
    ctx->pc = 0x144F1Cu;
    {
        const bool branch_taken_0x144f1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x144f1c) {
            ctx->pc = 0x14508Cu;
            goto label_14508c;
        }
    }
    ctx->pc = 0x144F24u;
    // 0x144f24: 0x16000038  bnez        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x144F24u;
    {
        const bool branch_taken_0x144f24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x144f24) {
            ctx->pc = 0x145008u;
            goto label_145008;
        }
    }
    ctx->pc = 0x144F2Cu;
    // 0x144f2c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x144f2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_144f30:
    // 0x144f30: 0x10e00055  beqz        $a3, . + 4 + (0x55 << 2)
    ctx->pc = 0x144F30u;
    {
        const bool branch_taken_0x144f30 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x144f30) {
            ctx->pc = 0x145088u;
            goto label_145088;
        }
    }
    ctx->pc = 0x144F38u;
    // 0x144f38: 0x84e20014  lh          $v0, 0x14($a3)
    ctx->pc = 0x144f38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x144f3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x144f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144f40: 0xc050250  jal         func_140940
    ctx->pc = 0x144F40u;
    SET_GPR_U32(ctx, 31, 0x144F48u);
    ctx->pc = 0x144F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144F40u;
    // 0x144f44: 0x282c0  sll         $s0, $v0, 11 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x144F40u, 0x144F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144F48u;
label_144f48:
    // 0x144f48: 0x90440018  lbu         $a0, 0x18($v0)
    ctx->pc = 0x144f48u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x144f4c: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x144F4Cu;
    {
        const bool branch_taken_0x144f4c = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x144F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144F4Cu;
        // 0x144f50: 0x418c3  sra         $v1, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144f4c) {
            ctx->pc = 0x144F5Cu;
            goto label_144f5c;
        }
    }
    ctx->pc = 0x144F54u;
    // 0x144f54: 0x24830007  addiu       $v1, $a0, 0x7
    ctx->pc = 0x144f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x144f58: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x144f58u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
label_144f5c:
    // 0x144f5c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x144f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x144f60: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x144F60u;
    {
        const bool branch_taken_0x144f60 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x144F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144F60u;
        // 0x144f64: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144f60) {
            ctx->pc = 0x144F70u;
            goto label_144f70;
        }
    }
    ctx->pc = 0x144F68u;
    // 0x144f68: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x144f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x144f6c: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x144f6cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_144f70:
    // 0x144f70: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x144F70u;
    {
        const bool branch_taken_0x144f70 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x144F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144F70u;
        // 0x144f74: 0x101983  sra         $v1, $s0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144f70) {
            ctx->pc = 0x144F80u;
            goto label_144f80;
        }
    }
    ctx->pc = 0x144F78u;
    // 0x144f78: 0x2603003f  addiu       $v1, $s0, 0x3F
    ctx->pc = 0x144f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 63));
    // 0x144f7c: 0x31983  sra         $v1, $v1, 6
    ctx->pc = 0x144f7cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 6));
label_144f80:
    // 0x144f80: 0x94470036  lhu         $a3, 0x36($v0)
    ctx->pc = 0x144f80u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x144f84: 0x43380  sll         $a2, $a0, 14
    ctx->pc = 0x144f84u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 14));
    // 0x144f88: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x144f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x144f8c: 0x52043  sra         $a0, $a1, 1
    ctx->pc = 0x144f8cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 1));
    // 0x144f90: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x144f90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x144f94: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x144f94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x144f98: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x144f98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x144f9c: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x144f9cu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x144fa0: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x144FA0u;
    {
        const bool branch_taken_0x144fa0 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x144FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144FA0u;
        // 0x144fa4: 0x2264025  or          $t0, $s1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144fa0) {
            ctx->pc = 0x144FB0u;
            goto label_144fb0;
        }
    }
    ctx->pc = 0x144FA8u;
    // 0x144fa8: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x144fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x144fac: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x144facu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_144fb0:
    // 0x144fb0: 0x94470038  lhu         $a3, 0x38($v0)
    ctx->pc = 0x144fb0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x144fb4: 0x43380  sll         $a2, $a0, 14
    ctx->pc = 0x144fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 14));
    // 0x144fb8: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x144fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x144fbc: 0x52043  sra         $a0, $a1, 1
    ctx->pc = 0x144fbcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 1));
    // 0x144fc0: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x144fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x144fc4: 0xe63025  or          $a2, $a3, $a2
    ctx->pc = 0x144fc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x144fc8: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x144fc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x144fcc: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x144fccu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x144fd0: 0x63538  dsll        $a2, $a2, 20
    ctx->pc = 0x144fd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 20);
    // 0x144fd4: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x144FD4u;
    {
        const bool branch_taken_0x144fd4 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x144FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144FD4u;
        // 0x144fd8: 0x1063025  or          $a2, $t0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144fd4) {
            ctx->pc = 0x144FE4u;
            goto label_144fe4;
        }
    }
    ctx->pc = 0x144FDCu;
    // 0x144fdc: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x144fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x144fe0: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x144fe0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_144fe4:
    // 0x144fe4: 0x9442003a  lhu         $v0, 0x3A($v0)
    ctx->pc = 0x144fe4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 58)));
    // 0x144fe8: 0x42380  sll         $a0, $a0, 14
    ctx->pc = 0x144fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 14));
    // 0x144fec: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x144fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x144ff0: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x144ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x144ff4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x144ff4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x144ff8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x144ff8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x144ffc: 0x2123c  dsll32      $v0, $v0, 8
    ctx->pc = 0x144ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 8));
    // 0x145000: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x145000u;
    {
        const bool branch_taken_0x145000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145000u;
        // 0x145004: 0xc21025  or          $v0, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145000) {
            ctx->pc = 0x14508Cu;
            goto label_14508c;
        }
    }
    ctx->pc = 0x145008u;
label_145008:
    // 0x145008: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x145008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14500c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14500cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145010: 0x8c47a8bc  lw          $a3, -0x5744($v0)
    ctx->pc = 0x145010u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x145014: 0xac70a8c0  sw          $s0, -0x5740($v1)
    ctx->pc = 0x145014u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x4EA8C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8C0u, _value); } while (0);
label_145018:
    // 0x145018: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x145018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x14501c: 0x14500015  bne         $v0, $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x14501Cu;
    {
        const bool branch_taken_0x14501c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x14501c) {
            ctx->pc = 0x145074u;
            goto label_145074;
        }
    }
    ctx->pc = 0x145024u;
    // 0x145024: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x145024u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x145028: 0x24c6a8b0  addiu       $a2, $a2, -0x5750
    ctx->pc = 0x145028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944944));
    // 0x14502c: 0x10e60014  beq         $a3, $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x14502Cu;
    {
        const bool branch_taken_0x14502c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        if (branch_taken_0x14502c) {
            ctx->pc = 0x145080u;
            goto label_145080;
        }
    }
    ctx->pc = 0x145034u;
    // 0x145034: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x145034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x145038: 0x10a6ffbd  beq         $a1, $a2, . + 4 + (-0x43 << 2)
    ctx->pc = 0x145038u;
    {
        const bool branch_taken_0x145038 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x145038) {
            ctx->pc = 0x144F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144f30;
        }
    }
    ctx->pc = 0x145040u;
    // 0x145040: 0x8ce4000c  lw          $a0, 0xC($a3)
    ctx->pc = 0x145040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x145044: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x145044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x145048: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x145048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14504c: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x14504cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x145050: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x145050u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x145054: 0x8c63a8bc  lw          $v1, -0x5744($v1)
    ctx->pc = 0x145054u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x145058: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x145058u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x14505c: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x14505cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x145060: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x145060u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x145064: 0xace60008  sw          $a2, 0x8($a3)
    ctx->pc = 0x145064u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 6));
    // 0x145068: 0xac47a8bc  sw          $a3, -0x5744($v0)
    ctx->pc = 0x145068u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x4EA8BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA8BCu, _value); } while (0);
    // 0x14506c: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x14506Cu;
    {
        const bool branch_taken_0x14506c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14506c) {
            ctx->pc = 0x144F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144f30;
        }
    }
    ctx->pc = 0x145074u;
label_145074:
    // 0x145074: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x145074u;
    {
        const bool branch_taken_0x145074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145074u;
        // 0x145078: 0x8ce7000c  lw          $a3, 0xC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145074) {
            ctx->pc = 0x145018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_145018;
        }
    }
    ctx->pc = 0x14507Cu;
    // 0x14507c: 0x0  nop
    ctx->pc = 0x14507cu;
    // NOP
label_145080:
    // 0x145080: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x145080u;
    {
        const bool branch_taken_0x145080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x145084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145080u;
        // 0x145084: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x145080) {
            ctx->pc = 0x144F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144f30;
        }
    }
    ctx->pc = 0x145088u;
label_145088:
    // 0x145088: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x145088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14508c:
    // 0x14508c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14508cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x145090: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x145090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x145094: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x145094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x145098: 0x3e00008  jr          $ra
    ctx->pc = 0x145098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x145098u;
        // 0x14509c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x145098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1450A0u;
}
