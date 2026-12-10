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

// Function: sub_00261ED0
// Address: 0x261ed0 - 0x2622c0
void sub_00261ED0_0x261ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261ED0_0x261ed0");
#endif

    switch (ctx->pc) {
        case 0x261f0cu: goto label_261f0c;
        case 0x261f30u: goto label_261f30;
        case 0x261f3cu: goto label_261f3c;
        case 0x261f60u: goto label_261f60;
        case 0x261f80u: goto label_261f80;
        case 0x261f98u: goto label_261f98;
        case 0x261fa4u: goto label_261fa4;
        case 0x261fb4u: goto label_261fb4;
        case 0x261fdcu: goto label_261fdc;
        case 0x261fe4u: goto label_261fe4;
        case 0x262020u: goto label_262020;
        case 0x262074u: goto label_262074;
        case 0x26207cu: goto label_26207c;
        case 0x2620a8u: goto label_2620a8;
        case 0x2620b0u: goto label_2620b0;
        case 0x2620c0u: goto label_2620c0;
        case 0x2620c8u: goto label_2620c8;
        case 0x2620d8u: goto label_2620d8;
        case 0x2620f4u: goto label_2620f4;
        case 0x262110u: goto label_262110;
        case 0x262138u: goto label_262138;
        case 0x262148u: goto label_262148;
        case 0x262150u: goto label_262150;
        case 0x262158u: goto label_262158;
        case 0x262168u: goto label_262168;
        case 0x262170u: goto label_262170;
        case 0x262180u: goto label_262180;
        case 0x262188u: goto label_262188;
        case 0x262198u: goto label_262198;
        case 0x2621b4u: goto label_2621b4;
        case 0x2621c0u: goto label_2621c0;
        case 0x2621ccu: goto label_2621cc;
        case 0x2621d4u: goto label_2621d4;
        case 0x2621e4u: goto label_2621e4;
        case 0x2621ecu: goto label_2621ec;
        case 0x26220cu: goto label_26220c;
        case 0x262214u: goto label_262214;
        case 0x26221cu: goto label_26221c;
        case 0x262224u: goto label_262224;
        case 0x26222cu: goto label_26222c;
        case 0x262254u: goto label_262254;
        case 0x262260u: goto label_262260;
        case 0x262268u: goto label_262268;
        case 0x262270u: goto label_262270;
        case 0x262278u: goto label_262278;
        case 0x262280u: goto label_262280;
        case 0x262288u: goto label_262288;
        case 0x262290u: goto label_262290;
        case 0x262298u: goto label_262298;
        case 0x2622a0u: goto label_2622a0;
        case 0x2622a8u: goto label_2622a8;
        case 0x2622b0u: goto label_2622b0;
        default: break;
    }

    ctx->pc = 0x261ed0u;

    // 0x261ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x261ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x261ed4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x261ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x261edc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x261edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x261ee0: 0x8044d1a7  lb          $a0, -0x2E59($v0)
    ctx->pc = 0x261ee0u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x56D1A7u));
    // 0x261ee4: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x261EE4u;
    {
        const bool branch_taken_0x261ee4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x261ee4) {
            ctx->pc = 0x261F80u;
            goto label_261f80;
        }
    }
    ctx->pc = 0x261EECu;
    // 0x261eec: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x261eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x261ef0: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x261EF0u;
    {
        const bool branch_taken_0x261ef0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x261ef0) {
            ctx->pc = 0x261F3Cu;
            goto label_261f3c;
        }
    }
    ctx->pc = 0x261EF8u;
    // 0x261ef8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x261ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x261efc: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x261EFCu;
    {
        const bool branch_taken_0x261efc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x261efc) {
            ctx->pc = 0x261F0Cu;
            goto label_261f0c;
        }
    }
    ctx->pc = 0x261F04u;
    // 0x261f04: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x261F04u;
    {
        const bool branch_taken_0x261f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x261f04) {
            ctx->pc = 0x261FF0u;
            goto label_261ff0;
        }
    }
    ctx->pc = 0x261F0Cu;
label_261f0c:
    // 0x261f0c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261f10: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x261f10u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x261f14: 0x144300cf  bne         $v0, $v1, . + 4 + (0xCF << 2)
    ctx->pc = 0x261F14u;
    {
        const bool branch_taken_0x261f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x261f14) {
            ctx->pc = 0x262254u;
            goto label_262254;
        }
    }
    ctx->pc = 0x261F1Cu;
    // 0x261f1c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261f20: 0x8c42d1fc  lw          $v0, -0x2E04($v0)
    ctx->pc = 0x261f20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56D1FCu));
    // 0x261f24: 0x144000ce  bnez        $v0, . + 4 + (0xCE << 2)
    ctx->pc = 0x261F24u;
    {
        const bool branch_taken_0x261f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x261f24) {
            ctx->pc = 0x262260u;
            goto label_262260;
        }
    }
    ctx->pc = 0x261F2Cu;
    // 0x261f2c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x261f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_261f30:
    // 0x261f30: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261f34: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x261F34u;
    {
        const bool branch_taken_0x261f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261F34u;
        // 0x261f38: 0xa043d1a7  sb          $v1, -0x2E59($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294955431), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261f34) {
            ctx->pc = 0x261FF0u;
            goto label_261ff0;
        }
    }
    ctx->pc = 0x261F3Cu;
label_261f3c:
    // 0x261f3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261f40: 0x804217b4  lb          $v0, 0x17B4($v0)
    ctx->pc = 0x261f40u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B4u));
    // 0x261f44: 0x104000c3  beqz        $v0, . + 4 + (0xC3 << 2)
    ctx->pc = 0x261F44u;
    {
        const bool branch_taken_0x261f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261f44) {
            ctx->pc = 0x262254u;
            goto label_262254;
        }
    }
    ctx->pc = 0x261F4Cu;
    // 0x261f4c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261f50: 0x8c42d1fc  lw          $v0, -0x2E04($v0)
    ctx->pc = 0x261f50u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56D1FCu));
    // 0x261f54: 0x144000c6  bnez        $v0, . + 4 + (0xC6 << 2)
    ctx->pc = 0x261F54u;
    {
        const bool branch_taken_0x261f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x261f54) {
            ctx->pc = 0x262270u;
            goto label_262270;
        }
    }
    ctx->pc = 0x261F5Cu;
    // 0x261f5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x261f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_261f60:
    // 0x261f60: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261f64: 0xa04317b5  sb          $v1, 0x17B5($v0)
    ctx->pc = 0x261f64u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5717B5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B5u, _value); } while (0);
    // 0x261f68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261f6c: 0xa04317b7  sb          $v1, 0x17B7($v0)
    ctx->pc = 0x261f6cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5717B7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B7u, _value); } while (0);
    // 0x261f70: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x261f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x261f74: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261f78: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x261F78u;
    {
        const bool branch_taken_0x261f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261F78u;
        // 0x261f7c: 0xa043d1a7  sb          $v1, -0x2E59($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4294955431), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261f78) {
            ctx->pc = 0x261FF0u;
            goto label_261ff0;
        }
    }
    ctx->pc = 0x261F80u;
label_261f80:
    // 0x261f80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261f84: 0x8c42d1fc  lw          $v0, -0x2E04($v0)
    ctx->pc = 0x261f84u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56D1FCu));
    // 0x261f88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x261F88u;
    {
        const bool branch_taken_0x261f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261f88) {
            ctx->pc = 0x261F98u;
            goto label_261f98;
        }
    }
    ctx->pc = 0x261F90u;
    // 0x261f90: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x261F90u;
    SET_GPR_U32(ctx, 31, 0x261F98u);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x261F90u, 0x261F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261F98u;
label_261f98:
    // 0x261f98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x261f98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x261f9c: 0xc07bc10  jal         func_1EF040
    ctx->pc = 0x261F9Cu;
    SET_GPR_U32(ctx, 31, 0x261FA4u);
    ctx->pc = 0x261FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261F9Cu;
    // 0x261fa0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF040u, 0x261F9Cu, 0x261FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261FA4u;
label_261fa4:
    // 0x261fa4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x261FA4u;
    {
        const bool branch_taken_0x261fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261fa4) {
            ctx->pc = 0x261FF0u;
            goto label_261ff0;
        }
    }
    ctx->pc = 0x261FACu;
    // 0x261fac: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x261FACu;
    SET_GPR_U32(ctx, 31, 0x261FB4u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x261FACu, 0x261FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261FB4u;
label_261fb4:
    // 0x261fb4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x261FB4u;
    {
        const bool branch_taken_0x261fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261fb4) {
            ctx->pc = 0x261FF0u;
            goto label_261ff0;
        }
    }
    ctx->pc = 0x261FBCu;
    // 0x261fbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261fc0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x261fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x261fc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x261fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261fc8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x261fc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261fcc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x261fccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261fd0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x261fd0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261fd4: 0xc098e04  jal         func_263810
    ctx->pc = 0x261FD4u;
    SET_GPR_U32(ctx, 31, 0x261FDCu);
    ctx->pc = 0x261FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261FD4u;
    // 0x261fd8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263810u, 0x261FD4u, 0x261FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261FDCu;
label_261fdc:
    // 0x261fdc: 0xc0c9784  jal         func_325E10
    ctx->pc = 0x261FDCu;
    SET_GPR_U32(ctx, 31, 0x261FE4u);
    ctx->pc = 0x325E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325E10u, 0x261FDCu, 0x261FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261FE4u;
label_261fe4:
    // 0x261fe4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x261fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x261fe8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261fec: 0xa043d1a7  sb          $v1, -0x2E59($v0)
    ctx->pc = 0x261fecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56D1A7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56D1A7u, _value); } while (0);
label_261ff0:
    // 0x261ff0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261ff4: 0x8442d1a0  lh          $v0, -0x2E60($v0)
    ctx->pc = 0x261ff4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x56D1A0u));
    // 0x261ff8: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x261ff8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x261ffc: 0x10200095  beqz        $at, . + 4 + (0x95 << 2)
    ctx->pc = 0x261FFCu;
    {
        const bool branch_taken_0x261ffc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x261ffc) {
            ctx->pc = 0x262254u;
            goto label_262254;
        }
    }
    ctx->pc = 0x262004u;
    // 0x262004: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x262004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x262008: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x262008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26200c: 0x2463a800  addiu       $v1, $v1, -0x5800
    ctx->pc = 0x26200cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944768));
    // 0x262010: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x262010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x262014: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x262014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x262018: 0x400008  jr          $v0
    ctx->pc = 0x262018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x262020u: goto label_262020;
            case 0x262090u: goto label_262090;
            case 0x2620ECu: goto label_2620ec;
            case 0x262108u: goto label_262108;
            case 0x262180u: goto label_262180;
            case 0x2621CCu: goto label_2621cc;
            case 0x262254u: goto label_262254;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262018u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x262020u;
label_262020:
    // 0x262020: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262024: 0x904217b7  lbu         $v0, 0x17B7($v0)
    ctx->pc = 0x262024u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717B7u));
    // 0x262028: 0x1040008a  beqz        $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x262028u;
    {
        const bool branch_taken_0x262028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x262028) {
            ctx->pc = 0x262254u;
            goto label_262254;
        }
    }
    ctx->pc = 0x262030u;
    // 0x262030: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262034: 0x904217d5  lbu         $v0, 0x17D5($v0)
    ctx->pc = 0x262034u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5717D5u));
    // 0x262038: 0x14400086  bnez        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x262038u;
    {
        const bool branch_taken_0x262038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x262038) {
            ctx->pc = 0x262254u;
            goto label_262254;
        }
    }
    ctx->pc = 0x262040u;
    // 0x262040: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262044: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x262044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x262048: 0xa040d1aa  sb          $zero, -0x2E56($v0)
    ctx->pc = 0x262048u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56D1AAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56D1AAu, _value); } while (0);
    // 0x26204c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x26204cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x262050: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262054: 0xa060d1a8  sb          $zero, -0x2E58($v1)
    ctx->pc = 0x262054u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56D1A8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56D1A8u, _value); } while (0);
    // 0x262058: 0xa040d1a9  sb          $zero, -0x2E57($v0)
    ctx->pc = 0x262058u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56D1A9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56D1A9u, _value); } while (0);
    // 0x26205c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26205cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262060: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262064: 0xac43d1b4  sw          $v1, -0x2E4C($v0)
    ctx->pc = 0x262064u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56D1B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56D1B4u, _value); } while (0);
    // 0x262068: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26206c: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x26206Cu;
    SET_GPR_U32(ctx, 31, 0x262074u);
    ctx->pc = 0x262070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26206Cu;
    // 0x262070: 0xa04317b5  sb          $v1, 0x17B5($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6069), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x26206Cu, 0x262074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262074u;
label_262074:
    // 0x262074: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x262074u;
    SET_GPR_U32(ctx, 31, 0x26207Cu);
    ctx->pc = 0x262078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262074u;
    // 0x262078: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x262074u, 0x26207Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26207Cu;
label_26207c:
    // 0x26207c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26207cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x262080: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262084: 0x8463d1a0  lh          $v1, -0x2E60($v1)
    ctx->pc = 0x262084u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56D1A0u));
    // 0x262088: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x262088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x26208c: 0xa443d1a0  sh          $v1, -0x2E60($v0)
    ctx->pc = 0x26208cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56D1A0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56D1A0u, _value); } while (0);
label_262090:
    // 0x262090: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262094: 0x8c42d1fc  lw          $v0, -0x2E04($v0)
    ctx->pc = 0x262094u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56D1FCu));
    // 0x262098: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x262098u;
    {
        const bool branch_taken_0x262098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x262098) {
            ctx->pc = 0x2620A8u;
            goto label_2620a8;
        }
    }
    ctx->pc = 0x2620A0u;
    // 0x2620a0: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x2620A0u;
    SET_GPR_U32(ctx, 31, 0x2620A8u);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x2620A0u, 0x2620A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2620A8u;
label_2620a8:
    // 0x2620a8: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2620A8u;
    SET_GPR_U32(ctx, 31, 0x2620B0u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2620A8u, 0x2620B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2620B0u;
label_2620b0:
    // 0x2620b0: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x2620B0u;
    {
        const bool branch_taken_0x2620b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2620b0) {
            ctx->pc = 0x262254u;
            goto label_262254;
        }
    }
    ctx->pc = 0x2620B8u;
    // 0x2620b8: 0xc09877c  jal         func_261DF0
    ctx->pc = 0x2620B8u;
    SET_GPR_U32(ctx, 31, 0x2620C0u);
    ctx->pc = 0x261DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261DF0u, 0x2620B8u, 0x2620C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2620C0u;
label_2620c0:
    // 0x2620c0: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x2620C0u;
    {
        const bool branch_taken_0x2620c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2620c0) {
            ctx->pc = 0x262280u;
            goto label_262280;
        }
    }
    ctx->pc = 0x2620C8u;
label_2620c8:
    // 0x2620c8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2620c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2620cc: 0x8c42d1fc  lw          $v0, -0x2E04($v0)
    ctx->pc = 0x2620ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56D1FCu));
    // 0x2620d0: 0x5040006f  beql        $v0, $zero, . + 4 + (0x6F << 2)
    ctx->pc = 0x2620D0u;
    {
        const bool branch_taken_0x2620d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2620d0) {
            ctx->pc = 0x2620D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2620D0u;
            // 0x2620d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262290u;
            goto label_262290;
        }
    }
    ctx->pc = 0x2620D8u;
label_2620d8:
    // 0x2620d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2620d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2620dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2620dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2620e0: 0x8463d1a0  lh          $v1, -0x2E60($v1)
    ctx->pc = 0x2620e0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56D1A0u));
    // 0x2620e4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2620e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2620e8: 0xa443d1a0  sh          $v1, -0x2E60($v0)
    ctx->pc = 0x2620e8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56D1A0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56D1A0u, _value); } while (0);
label_2620ec:
    // 0x2620ec: 0xc2351d0  jal         func_8D4740
    ctx->pc = 0x2620ECu;
    SET_GPR_U32(ctx, 31, 0x2620F4u);
    ctx->pc = 0x8D4740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4740u, 0x2620ECu, 0x2620F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2620F4u;
label_2620f4:
    // 0x2620f4: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x2620F4u;
    {
        const bool branch_taken_0x2620f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2620f4) {
            ctx->pc = 0x262254u;
            goto label_262254;
        }
    }
    ctx->pc = 0x2620FCu;
    // 0x2620fc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2620fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x262100: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262104: 0xa443d1a0  sh          $v1, -0x2E60($v0)
    ctx->pc = 0x262104u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56D1A0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56D1A0u, _value); } while (0);
label_262108:
    // 0x262108: 0xc235368  jal         func_8D4DA0
    ctx->pc = 0x262108u;
    SET_GPR_U32(ctx, 31, 0x262110u);
    ctx->pc = 0x8D4DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D4DA0u, 0x262108u, 0x262110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262110u;
label_262110:
    // 0x262110: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x262110u;
    {
        const bool branch_taken_0x262110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x262110) {
            ctx->pc = 0x262254u;
            goto label_262254;
        }
    }
    ctx->pc = 0x262118u;
    // 0x262118: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x262118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26211c: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x26211Cu;
    {
        const bool branch_taken_0x26211c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x26211c) {
            ctx->pc = 0x262168u;
            goto label_262168;
        }
    }
    ctx->pc = 0x262124u;
    // 0x262124: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x262124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x262128: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x262128u;
    {
        const bool branch_taken_0x262128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x262128) {
            ctx->pc = 0x262138u;
            goto label_262138;
        }
    }
    ctx->pc = 0x262130u;
    // 0x262130: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x262130u;
    {
        const bool branch_taken_0x262130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262130u;
        // 0x262134: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262130) {
            ctx->pc = 0x262258u;
            goto label_262258;
        }
    }
    ctx->pc = 0x262138u;
label_262138:
    // 0x262138: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26213c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x26213cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x262140: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x262140u;
    SET_GPR_U32(ctx, 31, 0x262148u);
    ctx->pc = 0x262144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262140u;
    // 0x262144: 0xac40d1b4  sw          $zero, -0x2E4C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294955444), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x262140u, 0x262148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262148u;
label_262148:
    // 0x262148: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x262148u;
    SET_GPR_U32(ctx, 31, 0x262150u);
    ctx->pc = 0x26214Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262148u;
    // 0x26214c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x262148u, 0x262150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262150u;
label_262150:
    // 0x262150: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x262150u;
    SET_GPR_U32(ctx, 31, 0x262158u);
    ctx->pc = 0x262154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262150u;
    // 0x262154: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x262150u, 0x262158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262158u;
label_262158:
    // 0x262158: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x262158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26215c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26215cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262160: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x262160u;
    {
        const bool branch_taken_0x262160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262160u;
        // 0x262164: 0xa443d1a0  sh          $v1, -0x2E60($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294955424), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262160) {
            ctx->pc = 0x262254u;
            goto label_262254;
        }
    }
    ctx->pc = 0x262168u;
label_262168:
    // 0x262168: 0xc237134  jal         func_8DC4D0
    ctx->pc = 0x262168u;
    SET_GPR_U32(ctx, 31, 0x262170u);
    ctx->pc = 0x8DC4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8DC4D0u, 0x262168u, 0x262170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262170u;
label_262170:
    // 0x262170: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x262170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x262174: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262178: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x262178u;
    {
        const bool branch_taken_0x262178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262178u;
        // 0x26217c: 0xa443d1a0  sh          $v1, -0x2E60($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294955424), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262178) {
            ctx->pc = 0x262254u;
            goto label_262254;
        }
    }
    ctx->pc = 0x262180u;
label_262180:
    // 0x262180: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x262180u;
    SET_GPR_U32(ctx, 31, 0x262188u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x262180u, 0x262188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262188u;
label_262188:
    // 0x262188: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x262188u;
    {
        const bool branch_taken_0x262188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x262188) {
            ctx->pc = 0x262254u;
            goto label_262254;
        }
    }
    ctx->pc = 0x262190u;
    // 0x262190: 0xc098728  jal         func_261CA0
    ctx->pc = 0x262190u;
    SET_GPR_U32(ctx, 31, 0x262198u);
    ctx->pc = 0x261CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261CA0u, 0x262190u, 0x262198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262198u;
label_262198:
    // 0x262198: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26219c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26219cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2621a0: 0xa04017b7  sb          $zero, 0x17B7($v0)
    ctx->pc = 0x2621a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717B7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B7u, _value); } while (0);
    // 0x2621a4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2621a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2621a8: 0xa06017b5  sb          $zero, 0x17B5($v1)
    ctx->pc = 0x2621a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5717B5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B5u, _value); } while (0);
    // 0x2621ac: 0xc09877c  jal         func_261DF0
    ctx->pc = 0x2621ACu;
    SET_GPR_U32(ctx, 31, 0x2621B4u);
    ctx->pc = 0x2621B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2621ACu;
    // 0x2621b0: 0xac40d1fc  sw          $zero, -0x2E04($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294955516), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261DF0u, 0x2621ACu, 0x2621B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2621B4u;
label_2621b4:
    // 0x2621b4: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x2621B4u;
    {
        const bool branch_taken_0x2621b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2621b4) {
            ctx->pc = 0x2621B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2621B4u;
            // 0x2621b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2622A0u;
            goto label_2622a0;
        }
    }
    ctx->pc = 0x2621BCu;
    // 0x2621bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2621bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2621c0:
    // 0x2621c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2621c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2621c4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2621C4u;
    {
        const bool branch_taken_0x2621c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2621C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2621C4u;
        // 0x2621c8: 0xa443d1a0  sh          $v1, -0x2E60($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 4294955424), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2621c4) {
            ctx->pc = 0x262254u;
            goto label_262254;
        }
    }
    ctx->pc = 0x2621CCu;
label_2621cc:
    // 0x2621cc: 0xc23713c  jal         func_8DC4F0
    ctx->pc = 0x2621CCu;
    SET_GPR_U32(ctx, 31, 0x2621D4u);
    ctx->pc = 0x8DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8DC4F0u, 0x2621CCu, 0x2621D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2621D4u;
label_2621d4:
    // 0x2621d4: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2621D4u;
    {
        const bool branch_taken_0x2621d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2621d4) {
            ctx->pc = 0x262254u;
            goto label_262254;
        }
    }
    ctx->pc = 0x2621DCu;
    // 0x2621dc: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x2621DCu;
    SET_GPR_U32(ctx, 31, 0x2621E4u);
    ctx->pc = 0x2621E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2621DCu;
    // 0x2621e0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x2621DCu, 0x2621E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2621E4u;
label_2621e4:
    // 0x2621e4: 0xc07cc08  jal         func_1F3020
    ctx->pc = 0x2621E4u;
    SET_GPR_U32(ctx, 31, 0x2621ECu);
    ctx->pc = 0x2621E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2621E4u;
    // 0x2621e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3020u, 0x2621E4u, 0x2621ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2621ECu;
label_2621ec:
    // 0x2621ec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2621ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2621f0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2621f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2621f4: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2621f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2621f8: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2621F8u;
    {
        const bool branch_taken_0x2621f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2621f8) {
            ctx->pc = 0x2621FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2621F8u;
            // 0x2621fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262214u;
            goto label_262214;
        }
    }
    ctx->pc = 0x262200u;
    // 0x262200: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x262200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262204: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x262204u;
    SET_GPR_U32(ctx, 31, 0x26220Cu);
    ctx->pc = 0x262208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262204u;
    // 0x262208: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x262204u, 0x26220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26220Cu;
label_26220c:
    // 0x26220c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26220Cu;
    {
        const bool branch_taken_0x26220c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26220c) {
            ctx->pc = 0x26221Cu;
            goto label_26221c;
        }
    }
    ctx->pc = 0x262214u;
label_262214:
    // 0x262214: 0xc05d6c0  jal         func_175B00
    ctx->pc = 0x262214u;
    SET_GPR_U32(ctx, 31, 0x26221Cu);
    ctx->pc = 0x262218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262214u;
    // 0x262218: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175B00u, 0x262214u, 0x26221Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26221Cu;
label_26221c:
    // 0x26221c: 0xc07bd80  jal         func_1EF600
    ctx->pc = 0x26221Cu;
    SET_GPR_U32(ctx, 31, 0x262224u);
    ctx->pc = 0x1EF600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF600u, 0x26221Cu, 0x262224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262224u;
label_262224:
    // 0x262224: 0xc09844c  jal         func_261130
    ctx->pc = 0x262224u;
    SET_GPR_U32(ctx, 31, 0x26222Cu);
    ctx->pc = 0x261130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261130u, 0x262224u, 0x26222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26222Cu;
label_26222c:
    // 0x26222c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26222cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x262230: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x262230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x262234: 0xac40d1b0  sw          $zero, -0x2E50($v0)
    ctx->pc = 0x262234u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56D1B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56D1B0u, _value); } while (0);
    // 0x262238: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x262238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26223c: 0xa460d1a0  sh          $zero, -0x2E60($v1)
    ctx->pc = 0x26223cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56D1A0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x56D1A0u, _value); } while (0);
    // 0x262240: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x262240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x262244: 0xac40d1b4  sw          $zero, -0x2E4C($v0)
    ctx->pc = 0x262244u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x56D1B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56D1B4u, _value); } while (0);
    // 0x262248: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x262248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26224c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x26224Cu;
    {
        const bool branch_taken_0x26224c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26224Cu;
        // 0x262250: 0xa06017b7  sb          $zero, 0x17B7($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6071), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26224c) {
            ctx->pc = 0x2622B0u;
            goto label_2622b0;
        }
    }
    ctx->pc = 0x262254u;
label_262254:
    // 0x262254: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x262254u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_262258:
    // 0x262258: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x262258u;
    {
        const bool branch_taken_0x262258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262258u;
        // 0x26225c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262258) {
            ctx->pc = 0x2622B4u;
            goto label_2622b4;
        }
    }
    ctx->pc = 0x262260u;
label_262260:
    // 0x262260: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x262260u;
    SET_GPR_U32(ctx, 31, 0x262268u);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x262260u, 0x262268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262268u;
label_262268:
    // 0x262268: 0x1000ff31  b           . + 4 + (-0xCF << 2)
    ctx->pc = 0x262268u;
    {
        const bool branch_taken_0x262268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262268u;
        // 0x26226c: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262268) {
            ctx->pc = 0x261F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261f30;
        }
    }
    ctx->pc = 0x262270u;
label_262270:
    // 0x262270: 0xc07f2ac  jal         func_1FCAB0
    ctx->pc = 0x262270u;
    SET_GPR_U32(ctx, 31, 0x262278u);
    ctx->pc = 0x1FCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAB0u, 0x262270u, 0x262278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262278u;
label_262278:
    // 0x262278: 0x1000ff39  b           . + 4 + (-0xC7 << 2)
    ctx->pc = 0x262278u;
    {
        const bool branch_taken_0x262278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262278u;
        // 0x26227c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262278) {
            ctx->pc = 0x261F60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_261f60;
        }
    }
    ctx->pc = 0x262280u;
label_262280:
    // 0x262280: 0xc261548  jal         func_985520
    ctx->pc = 0x262280u;
    SET_GPR_U32(ctx, 31, 0x262288u);
    ctx->pc = 0x985520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x985520u, 0x262280u, 0x262288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262288u;
label_262288:
    // 0x262288: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x262288u;
    {
        const bool branch_taken_0x262288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262288) {
            ctx->pc = 0x2620C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2620c8;
        }
    }
    ctx->pc = 0x262290u;
label_262290:
    // 0x262290: 0xc099f0c  jal         func_267C30
    ctx->pc = 0x262290u;
    SET_GPR_U32(ctx, 31, 0x262298u);
    ctx->pc = 0x267C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267C30u, 0x262290u, 0x262298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262298u;
label_262298:
    // 0x262298: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x262298u;
    {
        const bool branch_taken_0x262298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x262298) {
            ctx->pc = 0x2620D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2620d8;
        }
    }
    ctx->pc = 0x2622A0u;
label_2622a0:
    // 0x2622a0: 0xc05f794  jal         func_17DE50
    ctx->pc = 0x2622A0u;
    SET_GPR_U32(ctx, 31, 0x2622A8u);
    ctx->pc = 0x17DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DE50u, 0x2622A0u, 0x2622A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2622A8u;
label_2622a8:
    // 0x2622a8: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x2622A8u;
    {
        const bool branch_taken_0x2622a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2622ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2622A8u;
        // 0x2622ac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2622a8) {
            ctx->pc = 0x2621C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2621c0;
        }
    }
    ctx->pc = 0x2622B0u;
label_2622b0:
    // 0x2622b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2622b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2622b4:
    // 0x2622b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2622B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2622B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2622B4u;
        // 0x2622b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2622B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2622BCu;
    // 0x2622bc: 0x0  nop
    ctx->pc = 0x2622bcu;
    // NOP
    ctx->pc = 0x2622c0u;
}
