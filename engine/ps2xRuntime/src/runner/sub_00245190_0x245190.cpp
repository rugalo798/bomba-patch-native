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

// Function: sub_00245190
// Address: 0x245190 - 0x245360
void sub_00245190_0x245190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245190_0x245190");
#endif

    switch (ctx->pc) {
        case 0x2451a8u: goto label_2451a8;
        case 0x2451e0u: goto label_2451e0;
        case 0x245214u: goto label_245214;
        case 0x245240u: goto label_245240;
        case 0x24525cu: goto label_24525c;
        case 0x245288u: goto label_245288;
        case 0x2452bcu: goto label_2452bc;
        case 0x2452d0u: goto label_2452d0;
        case 0x2452d8u: goto label_2452d8;
        case 0x245330u: goto label_245330;
        case 0x245348u: goto label_245348;
        default: break;
    }

    ctx->pc = 0x245190u;

    // 0x245190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x245190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x245194: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x245194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x245198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24519c: 0x8c632d44  lw          $v1, 0x2D44($v1)
    ctx->pc = 0x24519cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x562D44u));
    // 0x2451a0: 0x10600030  beqz        $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x2451A0u;
    {
        const bool branch_taken_0x2451a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2451a0) {
            ctx->pc = 0x245264u;
            goto label_245264;
        }
    }
    ctx->pc = 0x2451A8u;
label_2451a8:
    // 0x2451a8: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2451a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2451ac: 0x8c632d48  lw          $v1, 0x2D48($v1)
    ctx->pc = 0x2451acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x562D48u));
    // 0x2451b0: 0x28610008  slti        $at, $v1, 0x8
    ctx->pc = 0x2451b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2451b4: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x2451B4u;
    {
        const bool branch_taken_0x2451b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2451b4) {
            ctx->pc = 0x245240u;
            goto label_245240;
        }
    }
    ctx->pc = 0x2451BCu;
    // 0x2451bc: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x2451bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x2451c0: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2451c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2451c4: 0x8c842d40  lw          $a0, 0x2D40($a0)
    ctx->pc = 0x2451c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x562D40u));
    // 0x2451c8: 0x8c632d44  lw          $v1, 0x2D44($v1)
    ctx->pc = 0x2451c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x562D44u));
    // 0x2451cc: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x2451ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2451d0: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x2451D0u;
    {
        const bool branch_taken_0x2451d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2451d0) {
            ctx->pc = 0x245240u;
            goto label_245240;
        }
    }
    ctx->pc = 0x2451D8u;
    // 0x2451d8: 0xc092dc0  jal         func_24B700
    ctx->pc = 0x2451D8u;
    SET_GPR_U32(ctx, 31, 0x2451E0u);
    ctx->pc = 0x24B700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B700u, 0x2451D8u, 0x2451E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2451E0u;
label_2451e0:
    // 0x2451e0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x2451E0u;
    {
        const bool branch_taken_0x2451e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2451e0) {
            ctx->pc = 0x2451A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2451a8;
        }
    }
    ctx->pc = 0x2451E8u;
    // 0x2451e8: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2451e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2451ec: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2451ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2451f0: 0x8c422d40  lw          $v0, 0x2D40($v0)
    ctx->pc = 0x2451f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x562D40u));
    // 0x2451f4: 0x24632d40  addiu       $v1, $v1, 0x2D40
    ctx->pc = 0x2451f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11584));
    // 0x2451f8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x2451f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2451fc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2451fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x245200: 0x8c45003c  lw          $a1, 0x3C($v0)
    ctx->pc = 0x245200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x245204: 0x8c460040  lw          $a2, 0x40($v0)
    ctx->pc = 0x245204u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x245208: 0x8c470044  lw          $a3, 0x44($v0)
    ctx->pc = 0x245208u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x24520c: 0xc092d90  jal         func_24B640
    ctx->pc = 0x24520Cu;
    SET_GPR_U32(ctx, 31, 0x245214u);
    ctx->pc = 0x245210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24520Cu;
    // 0x245210: 0x8c440038  lw          $a0, 0x38($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B640u, 0x24520Cu, 0x245214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245214u;
label_245214:
    // 0x245214: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x245214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x245218: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x245218u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x24521c: 0x8c662d48  lw          $a2, 0x2D48($v1)
    ctx->pc = 0x24521cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x562D48u));
    // 0x245220: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x245220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x245224: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x245224u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x245228: 0x8c652d40  lw          $a1, 0x2D40($v1)
    ctx->pc = 0x245228u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x562D40u));
    // 0x24522c: 0xac862d48  sw          $a2, 0x2D48($a0)
    ctx->pc = 0x24522cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x562D48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D48u, _value); } while (0);
    // 0x245230: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x245230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x245234: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x245234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x245238: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x245238u;
    {
        const bool branch_taken_0x245238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245238u;
        // 0x24523c: 0xac642d40  sw          $a0, 0x2D40($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11584), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245238) {
            ctx->pc = 0x2451A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2451a8;
        }
    }
    ctx->pc = 0x245240u;
label_245240:
    // 0x245240: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x245240u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x245244: 0x8c642d40  lw          $a0, 0x2D40($v1)
    ctx->pc = 0x245244u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x562D40u));
    // 0x245248: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x245248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x24524c: 0x8c632d44  lw          $v1, 0x2D44($v1)
    ctx->pc = 0x24524cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x562D44u));
    // 0x245250: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x245250u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x245254: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x245254u;
    {
        const bool branch_taken_0x245254 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x245254) {
            ctx->pc = 0x2452BCu;
            goto label_2452bc;
        }
    }
    ctx->pc = 0x24525Cu;
label_24525c:
    // 0x24525c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x24525cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x245260: 0xac602d48  sw          $zero, 0x2D48($v1)
    ctx->pc = 0x245260u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x562D48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D48u, _value); } while (0);
label_245264:
    // 0x245264: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x245264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x245268: 0x8c642d70  lw          $a0, 0x2D70($v1)
    ctx->pc = 0x245268u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x562D70u));
    // 0x24526c: 0x10800036  beqz        $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x24526Cu;
    {
        const bool branch_taken_0x24526c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24526c) {
            ctx->pc = 0x245348u;
            goto label_245348;
        }
    }
    ctx->pc = 0x245274u;
    // 0x245274: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x245274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x245278: 0x8c632d6c  lw          $v1, 0x2D6C($v1)
    ctx->pc = 0x245278u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x562D6Cu));
    // 0x24527c: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x24527cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x245280: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x245280u;
    {
        const bool branch_taken_0x245280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x245280) {
            ctx->pc = 0x2452D0u;
            goto label_2452d0;
        }
    }
    ctx->pc = 0x245288u;
label_245288:
    // 0x245288: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x245288u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x24528c: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x24528cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x245290: 0x8c842d6c  lw          $a0, 0x2D6C($a0)
    ctx->pc = 0x245290u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x562D6Cu));
    // 0x245294: 0x8c632d70  lw          $v1, 0x2D70($v1)
    ctx->pc = 0x245294u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x562D70u));
    // 0x245298: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x245298u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24529c: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x24529Cu;
    {
        const bool branch_taken_0x24529c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24529c) {
            ctx->pc = 0x245348u;
            goto label_245348;
        }
    }
    ctx->pc = 0x2452A4u;
    // 0x2452a4: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x2452a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x2452a8: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2452a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2452ac: 0xac802d70  sw          $zero, 0x2D70($a0)
    ctx->pc = 0x2452acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x562D70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D70u, _value); } while (0);
    // 0x2452b0: 0xac602d6c  sw          $zero, 0x2D6C($v1)
    ctx->pc = 0x2452b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x562D6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D6Cu, _value); } while (0);
    // 0x2452b4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2452B4u;
    {
        const bool branch_taken_0x2452b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2452B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2452B4u;
        // 0x2452b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2452b4) {
            ctx->pc = 0x24534Cu;
            goto label_24534c;
        }
    }
    ctx->pc = 0x2452BCu;
label_2452bc:
    // 0x2452bc: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x2452bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x2452c0: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2452c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2452c4: 0xac802d44  sw          $zero, 0x2D44($a0)
    ctx->pc = 0x2452c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x562D44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x562D44u, _value); } while (0);
    // 0x2452c8: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x2452C8u;
    {
        const bool branch_taken_0x2452c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2452CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2452C8u;
        // 0x2452cc: 0xac602d40  sw          $zero, 0x2D40($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11584), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2452c8) {
            ctx->pc = 0x24525Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24525c;
        }
    }
    ctx->pc = 0x2452D0u;
label_2452d0:
    // 0x2452d0: 0xc092dc0  jal         func_24B700
    ctx->pc = 0x2452D0u;
    SET_GPR_U32(ctx, 31, 0x2452D8u);
    ctx->pc = 0x24B700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B700u, 0x2452D0u, 0x2452D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2452D8u;
label_2452d8:
    // 0x2452d8: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2452D8u;
    {
        const bool branch_taken_0x2452d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2452d8) {
            ctx->pc = 0x245288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245288;
        }
    }
    ctx->pc = 0x2452E0u;
    // 0x2452e0: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x2452e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x2452e4: 0x3c050056  lui         $a1, 0x56
    ctx->pc = 0x2452e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)86 << 16));
    // 0x2452e8: 0x8c462d6c  lw          $a2, 0x2D6C($v0)
    ctx->pc = 0x2452e8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x562D6Cu));
    // 0x2452ec: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x2452ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x2452f0: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x2452f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x2452f4: 0x24a53578  addiu       $a1, $a1, 0x3578
    ctx->pc = 0x2452f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13688));
    // 0x2452f8: 0x2484357c  addiu       $a0, $a0, 0x357C
    ctx->pc = 0x2452f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13692));
    // 0x2452fc: 0x24633580  addiu       $v1, $v1, 0x3580
    ctx->pc = 0x2452fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13696));
    // 0x245300: 0x63900  sll         $a3, $a2, 4
    ctx->pc = 0x245300u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x245304: 0x3c020056  lui         $v0, 0x56
    ctx->pc = 0x245304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)86 << 16));
    // 0x245308: 0xa73021  addu        $a2, $a1, $a3
    ctx->pc = 0x245308u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x24530c: 0x24423584  addiu       $v0, $v0, 0x3584
    ctx->pc = 0x24530cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13700));
    // 0x245310: 0x872821  addu        $a1, $a0, $a3
    ctx->pc = 0x245310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x245314: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x245314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x245318: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x245318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24531c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x24531cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x245320: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x245320u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x245324: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x245324u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x245328: 0xc092d90  jal         func_24B640
    ctx->pc = 0x245328u;
    SET_GPR_U32(ctx, 31, 0x245330u);
    ctx->pc = 0x24532Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245328u;
    // 0x24532c: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B640u, 0x245328u, 0x245330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245330u;
label_245330:
    // 0x245330: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x245330u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x245334: 0x3c030056  lui         $v1, 0x56
    ctx->pc = 0x245334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)86 << 16));
    // 0x245338: 0x8c842d6c  lw          $a0, 0x2D6C($a0)
    ctx->pc = 0x245338u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x562D6Cu));
    // 0x24533c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x24533cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x245340: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x245340u;
    {
        const bool branch_taken_0x245340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245340u;
        // 0x245344: 0xac642d6c  sw          $a0, 0x2D6C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11628), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245340) {
            ctx->pc = 0x245288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245288;
        }
    }
    ctx->pc = 0x245348u;
label_245348:
    // 0x245348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24534c:
    // 0x24534c: 0x3e00008  jr          $ra
    ctx->pc = 0x24534Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24534Cu;
        // 0x245350: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24534Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245354u;
    // 0x245354: 0x0  nop
    ctx->pc = 0x245354u;
    // NOP
    // 0x245358: 0x0  nop
    ctx->pc = 0x245358u;
    // NOP
    // 0x24535c: 0x0  nop
    ctx->pc = 0x24535cu;
    // NOP
    ctx->pc = 0x245360u;
}
