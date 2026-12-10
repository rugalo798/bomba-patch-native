#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00175E80
// Address: 0x175e80 - 0x176090
void sub_00175E80_0x175e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00175E80_0x175e80");
#endif
    if (std::getenv("PS2X_JOB_LOG") != nullptr) {
        static uint32_t s_calls = 0;
        const uint32_t call = ++s_calls;
        if (call < 5u || (call % 60u) == 0u) {
            std::fprintf(stderr, "[job] 175e80 call=%u sub=%u\n",
                         call, (unsigned)FAST_READ32(0x4F0A58u));
        }
    }

    switch (ctx->pc) {
        case 0x175ed4u: goto label_175ed4;
        case 0x175edcu: goto label_175edc;
        case 0x175f14u: goto label_175f14;
        case 0x175f1cu: goto label_175f1c;
        case 0x175f24u: goto label_175f24;
        case 0x175f30u: goto label_175f30;
        case 0x175f38u: goto label_175f38;
        case 0x175f4cu: goto label_175f4c;
        case 0x175f54u: goto label_175f54;
        case 0x175f5cu: goto label_175f5c;
        case 0x175f8cu: goto label_175f8c;
        case 0x175f94u: goto label_175f94;
        case 0x175fd4u: goto label_175fd4;
        case 0x175fdcu: goto label_175fdc;
        case 0x17600cu: goto label_17600c;
        case 0x176034u: goto label_176034;
        case 0x17603cu: goto label_17603c;
        case 0x17606cu: goto label_17606c;
        case 0x176074u: goto label_176074;
        default: break;
    }

    ctx->pc = 0x175e80u;

    // 0x175e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x175e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x175e84: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175e88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x175e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x175e8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x175e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x175e90: 0x8c430a58  lw          $v1, 0xA58($v0)
    ctx->pc = 0x175e90u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A58u));
    // 0x175e94: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x175e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x175e98: 0x1062004e  beq         $v1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x175E98u;
    {
        const bool branch_taken_0x175e98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x175e98) {
            ctx->pc = 0x175FD4u;
            goto label_175fd4;
        }
    }
    ctx->pc = 0x175EA0u;
    // 0x175ea0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x175ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x175ea4: 0x10620039  beq         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x175EA4u;
    {
        const bool branch_taken_0x175ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x175ea4) {
            ctx->pc = 0x175F8Cu;
            goto label_175f8c;
        }
    }
    ctx->pc = 0x175EACu;
    // 0x175eac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x175eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x175eb0: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x175EB0u;
    {
        const bool branch_taken_0x175eb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x175eb0) {
            ctx->pc = 0x175F54u;
            goto label_175f54;
        }
    }
    ctx->pc = 0x175EB8u;
    // 0x175eb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x175eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175ebc: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x175EBCu;
    {
        const bool branch_taken_0x175ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x175ebc) {
            ctx->pc = 0x175F1Cu;
            goto label_175f1c;
        }
    }
    ctx->pc = 0x175EC4u;
    // 0x175ec4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x175EC4u;
    {
        const bool branch_taken_0x175ec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x175ec4) {
            ctx->pc = 0x175ED4u;
            goto label_175ed4;
        }
    }
    ctx->pc = 0x175ECCu;
    // 0x175ecc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x175ECCu;
    {
        const bool branch_taken_0x175ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x175ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x175ECCu;
        // 0x175ed0: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x175ecc) {
            ctx->pc = 0x176010u;
            goto label_176010;
        }
    }
    ctx->pc = 0x175ED4u;
label_175ed4:
    // 0x175ed4: 0xc06beb4  jal         func_1AFAD0
    ctx->pc = 0x175ED4u;
    SET_GPR_U32(ctx, 31, 0x175EDCu);
    ctx->pc = 0x1AFAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFAD0u, 0x175ED4u, 0x175EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175EDCu;
label_175edc:
    // 0x175edc: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x175EDCu;
    {
        const bool branch_taken_0x175edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x175edc) {
            ctx->pc = 0x176074u;
            goto label_176074;
        }
    }
    ctx->pc = 0x175EE4u;
    // 0x175ee4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175ee8: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x175eec: 0x8c470a58  lw          $a3, 0xA58($v0)
    ctx->pc = 0x175eecu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4F0A58u));
    // 0x175ef0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x175ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x175ef4: 0x24840a60  addiu       $a0, $a0, 0xA60
    ctx->pc = 0x175ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2656));
    // 0x175ef8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175efc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x175efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x175f00: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175f04: 0xac400a5c  sw          $zero, 0xA5C($v0)
    ctx->pc = 0x175f04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A5Cu, _value); } while (0);
    // 0x175f08: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x175f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x175f0c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175F0Cu;
    SET_GPR_U32(ctx, 31, 0x175F14u);
    ctx->pc = 0x175F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175F0Cu;
    // 0x175f10: 0xac620a58  sw          $v0, 0xA58($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 2648), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175F0Cu, 0x175F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175F14u;
label_175f14:
    // 0x175f14: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x175F14u;
    {
        const bool branch_taken_0x175f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175f14) {
            ctx->pc = 0x176034u;
            goto label_176034;
        }
    }
    ctx->pc = 0x175F1Cu;
label_175f1c:
    // 0x175f1c: 0xc0b4c74  jal         func_2D31D0
    ctx->pc = 0x175F1Cu;
    SET_GPR_U32(ctx, 31, 0x175F24u);
    ctx->pc = 0x2D31D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D31D0u, 0x175F1Cu, 0x175F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175F24u;
label_175f24:
    // 0x175f24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x175f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175f28: 0x10430044  beq         $v0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x175F28u;
    {
        const bool branch_taken_0x175f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x175f28) {
            ctx->pc = 0x17603Cu;
            goto label_17603c;
        }
    }
    ctx->pc = 0x175F30u;
label_175f30:
    // 0x175f30: 0xc0b4dd4  jal         func_2D3750
    ctx->pc = 0x175F30u;
    SET_GPR_U32(ctx, 31, 0x175F38u);
    ctx->pc = 0x2D3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3750u, 0x175F30u, 0x175F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175F38u;
label_175f38:
    // 0x175f38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x175f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x175f3c: 0x1443004d  bne         $v0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x175F3Cu;
    {
        const bool branch_taken_0x175f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x175f3c) {
            ctx->pc = 0x176074u;
            goto label_176074;
        }
    }
    ctx->pc = 0x175F44u;
    // 0x175f44: 0xc08db40  jal         func_236D00
    ctx->pc = 0x175F44u;
    SET_GPR_U32(ctx, 31, 0x175F4Cu);
    ctx->pc = 0x236D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236D00u, 0x175F44u, 0x175F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175F4Cu;
label_175f4c:
    // 0x175f4c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x175F4Cu;
    {
        const bool branch_taken_0x175f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x175f4c) {
            ctx->pc = 0x176034u;
            goto label_176034;
        }
    }
    ctx->pc = 0x175F54u;
label_175f54:
    // 0x175f54: 0xc0b1310  jal         func_2C4C40
    ctx->pc = 0x175F54u;
    SET_GPR_U32(ctx, 31, 0x175F5Cu);
    ctx->pc = 0x2C4C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4C40u, 0x175F54u, 0x175F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175F5Cu;
label_175f5c:
    // 0x175f5c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175f60: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175f60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x175f64: 0x8c470a58  lw          $a3, 0xA58($v0)
    ctx->pc = 0x175f64u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4F0A58u));
    // 0x175f68: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x175f68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x175f6c: 0x24840a60  addiu       $a0, $a0, 0xA60
    ctx->pc = 0x175f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2656));
    // 0x175f70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175f74: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x175f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x175f78: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175f78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175f7c: 0xac400a5c  sw          $zero, 0xA5C($v0)
    ctx->pc = 0x175f7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A5Cu, _value); } while (0);
    // 0x175f80: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x175f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x175f84: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175F84u;
    SET_GPR_U32(ctx, 31, 0x175F8Cu);
    ctx->pc = 0x175F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175F84u;
    // 0x175f88: 0xac620a58  sw          $v0, 0xA58($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 2648), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175F84u, 0x175F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175F8Cu;
label_175f8c:
    // 0x175f8c: 0xc0b12b4  jal         func_2C4AD0
    ctx->pc = 0x175F8Cu;
    SET_GPR_U32(ctx, 31, 0x175F94u);
    ctx->pc = 0x175F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175F8Cu;
    // 0x175f90: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4AD0u, 0x175F8Cu, 0x175F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175F94u;
label_175f94:
    // 0x175f94: 0x2022024  and         $a0, $s0, $v0
    ctx->pc = 0x175f94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x175f98: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x175f98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175f9c: 0x14830035  bne         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x175F9Cu;
    {
        const bool branch_taken_0x175f9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x175f9c) {
            ctx->pc = 0x176074u;
            goto label_176074;
        }
    }
    ctx->pc = 0x175FA4u;
    // 0x175fa4: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175fa8: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x175fac: 0x8c470a58  lw          $a3, 0xA58($v0)
    ctx->pc = 0x175facu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4F0A58u));
    // 0x175fb0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x175fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x175fb4: 0x24840a60  addiu       $a0, $a0, 0xA60
    ctx->pc = 0x175fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2656));
    // 0x175fb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175fbc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x175fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x175fc0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175fc4: 0xac400a5c  sw          $zero, 0xA5C($v0)
    ctx->pc = 0x175fc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A5Cu, _value); } while (0);
    // 0x175fc8: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x175fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x175fcc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x175FCCu;
    SET_GPR_U32(ctx, 31, 0x175FD4u);
    ctx->pc = 0x175FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x175FCCu;
    // 0x175fd0: 0xac620a58  sw          $v0, 0xA58($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 2648), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x175FCCu, 0x175FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175FD4u;
label_175fd4:
    // 0x175fd4: 0xc0b12b0  jal         func_2C4AC0
    ctx->pc = 0x175FD4u;
    SET_GPR_U32(ctx, 31, 0x175FDCu);
    ctx->pc = 0x2C4AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4AC0u, 0x175FD4u, 0x175FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x175FDCu;
label_175fdc:
    // 0x175fdc: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175fe0: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x175fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x175fe4: 0x8c470a58  lw          $a3, 0xA58($v0)
    ctx->pc = 0x175fe4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4F0A58u));
    // 0x175fe8: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x175fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x175fec: 0x24840a60  addiu       $a0, $a0, 0xA60
    ctx->pc = 0x175fecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2656));
    // 0x175ff0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x175ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x175ff4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x175ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x175ff8: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x175ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x175ffc: 0xac400a5c  sw          $zero, 0xA5C($v0)
    ctx->pc = 0x175ffcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A5Cu, _value); } while (0);
    // 0x176000: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x176000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x176004: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x176004u;
    SET_GPR_U32(ctx, 31, 0x17600Cu);
    ctx->pc = 0x176008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176004u;
    // 0x176008: 0xac620a58  sw          $v0, 0xA58($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 2648), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x176004u, 0x17600Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17600Cu;
label_17600c:
    // 0x17600c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x17600cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_176010:
    // 0x176010: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x176010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x176014: 0xac430a50  sw          $v1, 0xA50($v0)
    ctx->pc = 0x176014u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4F0A50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A50u, _value); } while (0);
    // 0x176018: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x176018u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x17601c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x17601cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x176020: 0x24840a58  addiu       $a0, $a0, 0xA58
    ctx->pc = 0x176020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2648));
    // 0x176024: 0xac400a54  sw          $zero, 0xA54($v0)
    ctx->pc = 0x176024u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A54u, _value); } while (0);
    // 0x176028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x176028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17602c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x17602Cu;
    SET_GPR_U32(ctx, 31, 0x176034u);
    ctx->pc = 0x176030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17602Cu;
    // 0x176030: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x17602Cu, 0x176034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x176034u;
label_176034:
    // 0x176034: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x176034u;
    {
        const bool branch_taken_0x176034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x176038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x176034u;
        // 0x176038: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x176034) {
            ctx->pc = 0x176078u;
            goto label_176078;
        }
    }
    ctx->pc = 0x17603Cu;
label_17603c:
    // 0x17603c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x17603cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x176040: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x176040u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x176044: 0x8c470a58  lw          $a3, 0xA58($v0)
    ctx->pc = 0x176044u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4F0A58u));
    // 0x176048: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x176048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x17604c: 0x24840a60  addiu       $a0, $a0, 0xA60
    ctx->pc = 0x17604cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2656));
    // 0x176050: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x176050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x176054: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x176054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x176058: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x176058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x17605c: 0xac400a5c  sw          $zero, 0xA5C($v0)
    ctx->pc = 0x17605cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4F0A5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4F0A5Cu, _value); } while (0);
    // 0x176060: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x176060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x176064: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x176064u;
    SET_GPR_U32(ctx, 31, 0x17606Cu);
    ctx->pc = 0x176068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x176064u;
    // 0x176068: 0xac620a58  sw          $v0, 0xA58($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 2648), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x176064u, 0x17606Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17606Cu;
label_17606c:
    // 0x17606c: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    ctx->pc = 0x17606Cu;
    {
        const bool branch_taken_0x17606c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17606c) {
            ctx->pc = 0x175F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_175f30;
        }
    }
    ctx->pc = 0x176074u;
label_176074:
    // 0x176074: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x176074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_176078:
    // 0x176078: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x176078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17607c: 0x3e00008  jr          $ra
    ctx->pc = 0x17607Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x176080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17607Cu;
        // 0x176080: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17607Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x176084u;
    // 0x176084: 0x0  nop
    ctx->pc = 0x176084u;
    // NOP
    // 0x176088: 0x0  nop
    ctx->pc = 0x176088u;
    // NOP
    // 0x17608c: 0x0  nop
    ctx->pc = 0x17608cu;
    // NOP
    ctx->pc = 0x176090u;
}
