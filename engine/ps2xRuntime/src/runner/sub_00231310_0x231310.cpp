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

// Function: sub_00231310
// Address: 0x231310 - 0x231810
void sub_00231310_0x231310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231310_0x231310");
#endif

    switch (ctx->pc) {
        case 0x231344u: goto label_231344;
        case 0x23134cu: goto label_23134c;
        case 0x231358u: goto label_231358;
        case 0x231360u: goto label_231360;
        case 0x2313c4u: goto label_2313c4;
        case 0x2313ccu: goto label_2313cc;
        case 0x23154cu: goto label_23154c;
        case 0x231554u: goto label_231554;
        case 0x231568u: goto label_231568;
        case 0x23156cu: goto label_23156c;
        case 0x231578u: goto label_231578;
        case 0x231590u: goto label_231590;
        case 0x2315a8u: goto label_2315a8;
        case 0x2315c0u: goto label_2315c0;
        case 0x2315c8u: goto label_2315c8;
        case 0x2315d4u: goto label_2315d4;
        case 0x2315e0u: goto label_2315e0;
        case 0x2315e8u: goto label_2315e8;
        case 0x2315f8u: goto label_2315f8;
        case 0x231610u: goto label_231610;
        case 0x231790u: goto label_231790;
        case 0x231798u: goto label_231798;
        case 0x2317b4u: goto label_2317b4;
        case 0x2317bcu: goto label_2317bc;
        case 0x2317c4u: goto label_2317c4;
        case 0x2317d8u: goto label_2317d8;
        case 0x2317e0u: goto label_2317e0;
        case 0x2317e8u: goto label_2317e8;
        case 0x2317f8u: goto label_2317f8;
        case 0x231800u: goto label_231800;
        default: break;
    }

    ctx->pc = 0x231310u;

    // 0x231310: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x231310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x231314: 0xa060c2c0  sb          $zero, -0x3D40($v1)
    ctx->pc = 0x231314u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x38C2C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C2C0u, _value); } while (0);
    // 0x231318: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x231318u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x23131c: 0xa064c2c1  sb          $a0, -0x3D3F($v1)
    ctx->pc = 0x23131cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x38C2C1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C2C1u, _value); } while (0);
    // 0x231320: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x231320u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x231324: 0xa064c2c2  sb          $a0, -0x3D3E($v1)
    ctx->pc = 0x231324u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x38C2C2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C2C2u, _value); } while (0);
    // 0x231328: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x231328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x23132c: 0xa065c2c4  sb          $a1, -0x3D3C($v1)
    ctx->pc = 0x23132cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x38C2C4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x38C2C4u, _value); } while (0);
    // 0x231330: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x231330u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x231334: 0x9063c2c4  lbu         $v1, -0x3D3C($v1)
    ctx->pc = 0x231334u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x38C2C4u));
    // 0x231338: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x231338u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23133c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x23133Cu;
    {
        const bool branch_taken_0x23133c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x23133c) {
            ctx->pc = 0x23134Cu;
            goto label_23134c;
        }
    }
    ctx->pc = 0x231344u;
label_231344:
    // 0x231344: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x231344u;
    {
        const bool branch_taken_0x231344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x231344) {
            ctx->pc = 0x231358u;
            goto label_231358;
        }
    }
    ctx->pc = 0x23134Cu;
label_23134c:
    // 0x23134c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x23134cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x231350: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x231350u;
    {
        const bool branch_taken_0x231350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231350u;
        // 0x231354: 0xa060c2c4  sb          $zero, -0x3D3C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294951620), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231350) {
            ctx->pc = 0x231344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231344;
        }
    }
    ctx->pc = 0x231358u;
label_231358:
    // 0x231358: 0x3e00008  jr          $ra
    ctx->pc = 0x231358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231360u;
label_231360:
    // 0x231360: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x231360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x231364: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x231364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x231368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x231368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23136c: 0x93839d3c  lbu         $v1, -0x62C4($gp)
    ctx->pc = 0x23136cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942012)));
    // 0x231370: 0x10620095  beq         $v1, $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x231370u;
    {
        const bool branch_taken_0x231370 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x231370) {
            ctx->pc = 0x2315C8u;
            goto label_2315c8;
        }
    }
    ctx->pc = 0x231378u;
    // 0x231378: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x231378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23137c: 0x1062008e  beq         $v1, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x23137Cu;
    {
        const bool branch_taken_0x23137c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23137c) {
            ctx->pc = 0x2315B8u;
            goto label_2315b8;
        }
    }
    ctx->pc = 0x231384u;
    // 0x231384: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x231384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x231388: 0x10620085  beq         $v1, $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x231388u;
    {
        const bool branch_taken_0x231388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x231388) {
            ctx->pc = 0x2315A0u;
            goto label_2315a0;
        }
    }
    ctx->pc = 0x231390u;
    // 0x231390: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x231390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x231394: 0x1062007c  beq         $v1, $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x231394u;
    {
        const bool branch_taken_0x231394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x231394) {
            ctx->pc = 0x231588u;
            goto label_231588;
        }
    }
    ctx->pc = 0x23139Cu;
    // 0x23139c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23139cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2313a0: 0x10620073  beq         $v1, $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x2313A0u;
    {
        const bool branch_taken_0x2313a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2313a0) {
            ctx->pc = 0x231570u;
            goto label_231570;
        }
    }
    ctx->pc = 0x2313A8u;
    // 0x2313a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2313a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2313ac: 0x1062006e  beq         $v1, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x2313ACu;
    {
        const bool branch_taken_0x2313ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2313ac) {
            ctx->pc = 0x231568u;
            goto label_231568;
        }
    }
    ctx->pc = 0x2313B4u;
    // 0x2313b4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2313B4u;
    {
        const bool branch_taken_0x2313b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2313b4) {
            ctx->pc = 0x2313C4u;
            goto label_2313c4;
        }
    }
    ctx->pc = 0x2313BCu;
    // 0x2313bc: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x2313BCu;
    {
        const bool branch_taken_0x2313bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2313C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2313BCu;
        // 0x2313c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2313bc) {
            ctx->pc = 0x2315D8u;
            goto label_2315d8;
        }
    }
    ctx->pc = 0x2313C4u;
label_2313c4:
    // 0x2313c4: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x2313C4u;
    SET_GPR_U32(ctx, 31, 0x2313CCu);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x2313C4u, 0x2313CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2313CCu;
label_2313cc:
    // 0x2313cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2313ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2313d0: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x2313d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2313d4: 0x1043005f  beq         $v0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x2313D4u;
    {
        const bool branch_taken_0x2313d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2313d4) {
            ctx->pc = 0x231554u;
            goto label_231554;
        }
    }
    ctx->pc = 0x2313DCu;
    // 0x2313dc: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x2313dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2313e0: 0x1043005c  beq         $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x2313E0u;
    {
        const bool branch_taken_0x2313e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2313e0) {
            ctx->pc = 0x231554u;
            goto label_231554;
        }
    }
    ctx->pc = 0x2313E8u;
    // 0x2313e8: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2313e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2313ec: 0x10430059  beq         $v0, $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x2313ECu;
    {
        const bool branch_taken_0x2313ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2313ec) {
            ctx->pc = 0x231554u;
            goto label_231554;
        }
    }
    ctx->pc = 0x2313F4u;
    // 0x2313f4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x2313f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2313f8: 0x10430056  beq         $v0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x2313F8u;
    {
        const bool branch_taken_0x2313f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2313f8) {
            ctx->pc = 0x231554u;
            goto label_231554;
        }
    }
    ctx->pc = 0x231400u;
    // 0x231400: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x231400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x231404: 0x10430053  beq         $v0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x231404u;
    {
        const bool branch_taken_0x231404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231404) {
            ctx->pc = 0x231554u;
            goto label_231554;
        }
    }
    ctx->pc = 0x23140Cu;
    // 0x23140c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x23140cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x231410: 0x10430050  beq         $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x231410u;
    {
        const bool branch_taken_0x231410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231410) {
            ctx->pc = 0x231554u;
            goto label_231554;
        }
    }
    ctx->pc = 0x231418u;
    // 0x231418: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x231418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x23141c: 0x1043004d  beq         $v0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x23141Cu;
    {
        const bool branch_taken_0x23141c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23141c) {
            ctx->pc = 0x231554u;
            goto label_231554;
        }
    }
    ctx->pc = 0x231424u;
    // 0x231424: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x231424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x231428: 0x1043004a  beq         $v0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x231428u;
    {
        const bool branch_taken_0x231428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231428) {
            ctx->pc = 0x231554u;
            goto label_231554;
        }
    }
    ctx->pc = 0x231430u;
    // 0x231430: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x231430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x231434: 0x10430045  beq         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x231434u;
    {
        const bool branch_taken_0x231434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231434) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x23143Cu;
    // 0x23143c: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x23143cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x231440: 0x10430042  beq         $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x231440u;
    {
        const bool branch_taken_0x231440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231440) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x231448u;
    // 0x231448: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x231448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x23144c: 0x1043003f  beq         $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x23144Cu;
    {
        const bool branch_taken_0x23144c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23144c) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x231454u;
    // 0x231454: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x231454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x231458: 0x1043003c  beq         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x231458u;
    {
        const bool branch_taken_0x231458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231458) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x231460u;
    // 0x231460: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x231460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x231464: 0x10430039  beq         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x231464u;
    {
        const bool branch_taken_0x231464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231464) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x23146Cu;
    // 0x23146c: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x23146cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x231470: 0x10430036  beq         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x231470u;
    {
        const bool branch_taken_0x231470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231470) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x231478u;
    // 0x231478: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x231478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x23147c: 0x10430033  beq         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x23147Cu;
    {
        const bool branch_taken_0x23147c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23147c) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x231484u;
    // 0x231484: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x231484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x231488: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x231488u;
    {
        const bool branch_taken_0x231488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231488) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x231490u;
    // 0x231490: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x231490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x231494: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x231494u;
    {
        const bool branch_taken_0x231494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231494) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x23149Cu;
    // 0x23149c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x23149cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2314a0: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2314A0u;
    {
        const bool branch_taken_0x2314a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2314a0) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x2314A8u;
    // 0x2314a8: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2314a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2314ac: 0x10430027  beq         $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x2314ACu;
    {
        const bool branch_taken_0x2314ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2314ac) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x2314B4u;
    // 0x2314b4: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x2314b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2314b8: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x2314B8u;
    {
        const bool branch_taken_0x2314b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2314b8) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x2314C0u;
    // 0x2314c0: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x2314c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2314c4: 0x10430021  beq         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x2314C4u;
    {
        const bool branch_taken_0x2314c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2314c4) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x2314CCu;
    // 0x2314cc: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x2314ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2314d0: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2314D0u;
    {
        const bool branch_taken_0x2314d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2314d0) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x2314D8u;
    // 0x2314d8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2314d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2314dc: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2314DCu;
    {
        const bool branch_taken_0x2314dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2314dc) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x2314E4u;
    // 0x2314e4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2314e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2314e8: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2314E8u;
    {
        const bool branch_taken_0x2314e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2314e8) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x2314F0u;
    // 0x2314f0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2314f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2314f4: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2314F4u;
    {
        const bool branch_taken_0x2314f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2314f4) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x2314FCu;
    // 0x2314fc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x2314fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x231500: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x231500u;
    {
        const bool branch_taken_0x231500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231500) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x231508u;
    // 0x231508: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x231508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23150c: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x23150Cu;
    {
        const bool branch_taken_0x23150c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23150c) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x231514u;
    // 0x231514: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x231514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x231518: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x231518u;
    {
        const bool branch_taken_0x231518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231518) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x231520u;
    // 0x231520: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x231520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x231524: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x231524u;
    {
        const bool branch_taken_0x231524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231524) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x23152Cu;
    // 0x23152c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x23152cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x231530: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x231530u;
    {
        const bool branch_taken_0x231530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231530) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x231538u;
    // 0x231538: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x231538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23153c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23153Cu;
    {
        const bool branch_taken_0x23153c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23153c) {
            ctx->pc = 0x23154Cu;
            goto label_23154c;
        }
    }
    ctx->pc = 0x231544u;
    // 0x231544: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x231544u;
    {
        const bool branch_taken_0x231544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231544u;
        // 0x231548: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231544) {
            ctx->pc = 0x231558u;
            goto label_231558;
        }
    }
    ctx->pc = 0x23154Cu;
label_23154c:
    // 0x23154c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23154Cu;
    {
        const bool branch_taken_0x23154c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23154Cu;
        // 0x231550: 0x64020001  daddiu      $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23154c) {
            ctx->pc = 0x231558u;
            goto label_231558;
        }
    }
    ctx->pc = 0x231554u;
label_231554:
    // 0x231554: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x231554u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_231558:
    // 0x231558: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x231558u;
    {
        const bool branch_taken_0x231558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231558) {
            ctx->pc = 0x2315E0u;
            goto label_2315e0;
        }
    }
    ctx->pc = 0x231560u;
    // 0x231560: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x231560u;
    {
        const bool branch_taken_0x231560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231560u;
        // 0x231564: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231560) {
            ctx->pc = 0x231800u;
            goto label_231800;
        }
    }
    ctx->pc = 0x231568u;
label_231568:
    // 0x231568: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x231568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_23156c:
    // 0x23156c: 0xa3829d3c  sb          $v0, -0x62C4($gp)
    ctx->pc = 0x23156cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 2));
label_231570:
    // 0x231570: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x231570u;
    SET_GPR_U32(ctx, 31, 0x231578u);
    ctx->pc = 0x231574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231570u;
    // 0x231574: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x231570u, 0x231578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231578u;
label_231578:
    // 0x231578: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x231578u;
    {
        const bool branch_taken_0x231578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231578) {
            ctx->pc = 0x2315D4u;
            goto label_2315d4;
        }
    }
    ctx->pc = 0x231580u;
    // 0x231580: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x231580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x231584: 0xa3829d3c  sb          $v0, -0x62C4($gp)
    ctx->pc = 0x231584u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 2));
label_231588:
    // 0x231588: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x231588u;
    SET_GPR_U32(ctx, 31, 0x231590u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x231588u, 0x231590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231590u;
label_231590:
    // 0x231590: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x231590u;
    {
        const bool branch_taken_0x231590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x231590) {
            ctx->pc = 0x2315D4u;
            goto label_2315d4;
        }
    }
    ctx->pc = 0x231598u;
    // 0x231598: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x231598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x23159c: 0xa3829d3c  sb          $v0, -0x62C4($gp)
    ctx->pc = 0x23159cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 2));
label_2315a0:
    // 0x2315a0: 0xc23450c  jal         func_8D1430
    ctx->pc = 0x2315A0u;
    SET_GPR_U32(ctx, 31, 0x2315A8u);
    ctx->pc = 0x8D1430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1430u, 0x2315A0u, 0x2315A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2315A8u;
label_2315a8:
    // 0x2315a8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2315A8u;
    {
        const bool branch_taken_0x2315a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2315a8) {
            ctx->pc = 0x2315D4u;
            goto label_2315d4;
        }
    }
    ctx->pc = 0x2315B0u;
    // 0x2315b0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2315b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2315b4: 0xa3829d3c  sb          $v0, -0x62C4($gp)
    ctx->pc = 0x2315b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 2));
label_2315b8:
    // 0x2315b8: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x2315B8u;
    SET_GPR_U32(ctx, 31, 0x2315C0u);
    ctx->pc = 0x2315BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2315B8u;
    // 0x2315bc: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x2315B8u, 0x2315C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2315C0u;
label_2315c0:
    // 0x2315c0: 0xc07cc0c  jal         func_1F3030
    ctx->pc = 0x2315C0u;
    SET_GPR_U32(ctx, 31, 0x2315C8u);
    ctx->pc = 0x2315C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2315C0u;
    // 0x2315c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3030u, 0x2315C0u, 0x2315C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2315C8u;
label_2315c8:
    // 0x2315c8: 0xa3809d3c  sb          $zero, -0x62C4($gp)
    ctx->pc = 0x2315c8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942012), (uint8_t)GPR_U32(ctx, 0));
    // 0x2315cc: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x2315CCu;
    {
        const bool branch_taken_0x2315cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2315D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2315CCu;
        // 0x2315d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2315cc) {
            ctx->pc = 0x231800u;
            goto label_231800;
        }
    }
    ctx->pc = 0x2315D4u;
label_2315d4:
    // 0x2315d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2315d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2315d8:
    // 0x2315d8: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x2315D8u;
    {
        const bool branch_taken_0x2315d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2315DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2315D8u;
        // 0x2315dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2315d8) {
            ctx->pc = 0x231804u;
            goto label_231804;
        }
    }
    ctx->pc = 0x2315E0u;
label_2315e0:
    // 0x2315e0: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2315E0u;
    SET_GPR_U32(ctx, 31, 0x2315E8u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2315E0u, 0x2315E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2315E8u;
label_2315e8:
    // 0x2315e8: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2315E8u;
    {
        const bool branch_taken_0x2315e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2315e8) {
            ctx->pc = 0x2315D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2315d4;
        }
    }
    ctx->pc = 0x2315F0u;
    // 0x2315f0: 0xc06e750  jal         func_1B9D40
    ctx->pc = 0x2315F0u;
    SET_GPR_U32(ctx, 31, 0x2315F8u);
    ctx->pc = 0x2315F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2315F0u;
    // 0x2315f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9D40u, 0x2315F0u, 0x2315F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2315F8u;
label_2315f8:
    // 0x2315f8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2315f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2315fc: 0x9042c2c0  lbu         $v0, -0x3D40($v0)
    ctx->pc = 0x2315fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x38C2C0u));
    // 0x231600: 0x14400079  bnez        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x231600u;
    {
        const bool branch_taken_0x231600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x231600) {
            ctx->pc = 0x2317E8u;
            goto label_2317e8;
        }
    }
    ctx->pc = 0x231608u;
    // 0x231608: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x231608u;
    SET_GPR_U32(ctx, 31, 0x231610u);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x231608u, 0x231610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231610u;
label_231610:
    // 0x231610: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x231610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x231614: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x231614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x231618: 0x1043005f  beq         $v0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x231618u;
    {
        const bool branch_taken_0x231618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231618) {
            ctx->pc = 0x231798u;
            goto label_231798;
        }
    }
    ctx->pc = 0x231620u;
    // 0x231620: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x231620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x231624: 0x1043005c  beq         $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x231624u;
    {
        const bool branch_taken_0x231624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231624) {
            ctx->pc = 0x231798u;
            goto label_231798;
        }
    }
    ctx->pc = 0x23162Cu;
    // 0x23162c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x23162cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x231630: 0x10430059  beq         $v0, $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x231630u;
    {
        const bool branch_taken_0x231630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231630) {
            ctx->pc = 0x231798u;
            goto label_231798;
        }
    }
    ctx->pc = 0x231638u;
    // 0x231638: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x231638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x23163c: 0x10430056  beq         $v0, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x23163Cu;
    {
        const bool branch_taken_0x23163c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23163c) {
            ctx->pc = 0x231798u;
            goto label_231798;
        }
    }
    ctx->pc = 0x231644u;
    // 0x231644: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x231644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x231648: 0x10430053  beq         $v0, $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x231648u;
    {
        const bool branch_taken_0x231648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231648) {
            ctx->pc = 0x231798u;
            goto label_231798;
        }
    }
    ctx->pc = 0x231650u;
    // 0x231650: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x231650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x231654: 0x10430050  beq         $v0, $v1, . + 4 + (0x50 << 2)
    ctx->pc = 0x231654u;
    {
        const bool branch_taken_0x231654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231654) {
            ctx->pc = 0x231798u;
            goto label_231798;
        }
    }
    ctx->pc = 0x23165Cu;
    // 0x23165c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x23165cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x231660: 0x1043004d  beq         $v0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x231660u;
    {
        const bool branch_taken_0x231660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231660) {
            ctx->pc = 0x231798u;
            goto label_231798;
        }
    }
    ctx->pc = 0x231668u;
    // 0x231668: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x231668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x23166c: 0x1043004a  beq         $v0, $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x23166Cu;
    {
        const bool branch_taken_0x23166c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23166c) {
            ctx->pc = 0x231798u;
            goto label_231798;
        }
    }
    ctx->pc = 0x231674u;
    // 0x231674: 0x24030039  addiu       $v1, $zero, 0x39
    ctx->pc = 0x231674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x231678: 0x10430045  beq         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x231678u;
    {
        const bool branch_taken_0x231678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231678) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x231680u;
    // 0x231680: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x231680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x231684: 0x10430042  beq         $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x231684u;
    {
        const bool branch_taken_0x231684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231684) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x23168Cu;
    // 0x23168c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x23168cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x231690: 0x1043003f  beq         $v0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x231690u;
    {
        const bool branch_taken_0x231690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231690) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x231698u;
    // 0x231698: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x231698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x23169c: 0x1043003c  beq         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x23169Cu;
    {
        const bool branch_taken_0x23169c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23169c) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x2316A4u;
    // 0x2316a4: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x2316a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x2316a8: 0x10430039  beq         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x2316A8u;
    {
        const bool branch_taken_0x2316a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2316a8) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x2316B0u;
    // 0x2316b0: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x2316b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x2316b4: 0x10430036  beq         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x2316B4u;
    {
        const bool branch_taken_0x2316b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2316b4) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x2316BCu;
    // 0x2316bc: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x2316bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2316c0: 0x10430033  beq         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x2316C0u;
    {
        const bool branch_taken_0x2316c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2316c0) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x2316C8u;
    // 0x2316c8: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x2316c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2316cc: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x2316CCu;
    {
        const bool branch_taken_0x2316cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2316cc) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x2316D4u;
    // 0x2316d4: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x2316d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2316d8: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x2316D8u;
    {
        const bool branch_taken_0x2316d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2316d8) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x2316E0u;
    // 0x2316e0: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x2316e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2316e4: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2316E4u;
    {
        const bool branch_taken_0x2316e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2316e4) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x2316ECu;
    // 0x2316ec: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2316ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2316f0: 0x10430027  beq         $v0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x2316F0u;
    {
        const bool branch_taken_0x2316f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2316f0) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x2316F8u;
    // 0x2316f8: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x2316f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2316fc: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x2316FCu;
    {
        const bool branch_taken_0x2316fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2316fc) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x231704u;
    // 0x231704: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x231704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x231708: 0x10430021  beq         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x231708u;
    {
        const bool branch_taken_0x231708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231708) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x231710u;
    // 0x231710: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x231710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x231714: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x231714u;
    {
        const bool branch_taken_0x231714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231714) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x23171Cu;
    // 0x23171c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x23171cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x231720: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x231720u;
    {
        const bool branch_taken_0x231720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231720) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x231728u;
    // 0x231728: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x231728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23172c: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x23172Cu;
    {
        const bool branch_taken_0x23172c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23172c) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x231734u;
    // 0x231734: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x231734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x231738: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x231738u;
    {
        const bool branch_taken_0x231738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231738) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x231740u;
    // 0x231740: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x231740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x231744: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x231744u;
    {
        const bool branch_taken_0x231744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231744) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x23174Cu;
    // 0x23174c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x23174cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x231750: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x231750u;
    {
        const bool branch_taken_0x231750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231750) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x231758u;
    // 0x231758: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x231758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23175c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x23175Cu;
    {
        const bool branch_taken_0x23175c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x23175c) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x231764u;
    // 0x231764: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x231764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x231768: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x231768u;
    {
        const bool branch_taken_0x231768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231768) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x231770u;
    // 0x231770: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x231770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x231774: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x231774u;
    {
        const bool branch_taken_0x231774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231774) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x23177Cu;
    // 0x23177c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23177cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x231780: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x231780u;
    {
        const bool branch_taken_0x231780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x231780) {
            ctx->pc = 0x231790u;
            goto label_231790;
        }
    }
    ctx->pc = 0x231788u;
    // 0x231788: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x231788u;
    {
        const bool branch_taken_0x231788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231788u;
        // 0x23178c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231788) {
            ctx->pc = 0x23179Cu;
            goto label_23179c;
        }
    }
    ctx->pc = 0x231790u;
label_231790:
    // 0x231790: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x231790u;
    {
        const bool branch_taken_0x231790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x231794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231790u;
        // 0x231794: 0x64020001  daddiu      $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x231790) {
            ctx->pc = 0x23179Cu;
            goto label_23179c;
        }
    }
    ctx->pc = 0x231798u;
label_231798:
    // 0x231798: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x231798u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23179c:
    // 0x23179c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23179Cu;
    {
        const bool branch_taken_0x23179c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23179c) {
            ctx->pc = 0x2317E8u;
            goto label_2317e8;
        }
    }
    ctx->pc = 0x2317A4u;
    // 0x2317a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2317a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2317a8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2317a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2317ac: 0xc098724  jal         func_261C90
    ctx->pc = 0x2317ACu;
    SET_GPR_U32(ctx, 31, 0x2317B4u);
    ctx->pc = 0x2317B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2317ACu;
    // 0x2317b0: 0xa044c2cc  sb          $a0, -0x3D34($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294951628), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C90u, 0x2317ACu, 0x2317B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2317B4u;
label_2317b4:
    // 0x2317b4: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x2317B4u;
    SET_GPR_U32(ctx, 31, 0x2317BCu);
    ctx->pc = 0x2317B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2317B4u;
    // 0x2317b8: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x2317B4u, 0x2317BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2317BCu;
label_2317bc:
    // 0x2317bc: 0xc07cc1c  jal         func_1F3070
    ctx->pc = 0x2317BCu;
    SET_GPR_U32(ctx, 31, 0x2317C4u);
    ctx->pc = 0x2317C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2317BCu;
    // 0x2317c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3070u, 0x2317BCu, 0x2317C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2317C4u;
label_2317c4:
    // 0x2317c4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x2317c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2317c8: 0x1044ff67  beq         $v0, $a0, . + 4 + (-0x99 << 2)
    ctx->pc = 0x2317C8u;
    {
        const bool branch_taken_0x2317c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2317c8) {
            ctx->pc = 0x231568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231568;
        }
    }
    ctx->pc = 0x2317D0u;
    // 0x2317d0: 0xc07cc28  jal         func_1F30A0
    ctx->pc = 0x2317D0u;
    SET_GPR_U32(ctx, 31, 0x2317D8u);
    ctx->pc = 0x1F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30A0u, 0x2317D0u, 0x2317D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2317D8u;
label_2317d8:
    // 0x2317d8: 0xc07cc0c  jal         func_1F3030
    ctx->pc = 0x2317D8u;
    SET_GPR_U32(ctx, 31, 0x2317E0u);
    ctx->pc = 0x2317DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2317D8u;
    // 0x2317dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3030u, 0x2317D8u, 0x2317E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2317E0u;
label_2317e0:
    // 0x2317e0: 0x1000ff62  b           . + 4 + (-0x9E << 2)
    ctx->pc = 0x2317E0u;
    {
        const bool branch_taken_0x2317e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2317E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2317E0u;
        // 0x2317e4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2317e0) {
            ctx->pc = 0x23156Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23156c;
        }
    }
    ctx->pc = 0x2317E8u;
label_2317e8:
    // 0x2317e8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2317e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2317ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2317ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2317f0: 0xc098724  jal         func_261C90
    ctx->pc = 0x2317F0u;
    SET_GPR_U32(ctx, 31, 0x2317F8u);
    ctx->pc = 0x2317F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2317F0u;
    // 0x2317f4: 0xa040c2cc  sb          $zero, -0x3D34($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294951628), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x261C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x261C90u, 0x2317F0u, 0x2317F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2317F8u;
label_2317f8:
    // 0x2317f8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2317F8u;
    {
        const bool branch_taken_0x2317f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2317f8) {
            ctx->pc = 0x2317B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2317b4;
        }
    }
    ctx->pc = 0x231800u;
label_231800:
    // 0x231800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_231804:
    // 0x231804: 0x3e00008  jr          $ra
    ctx->pc = 0x231804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231804u;
        // 0x231808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23180Cu;
    // 0x23180c: 0x0  nop
    ctx->pc = 0x23180cu;
    // NOP
    ctx->pc = 0x231810u;
}
