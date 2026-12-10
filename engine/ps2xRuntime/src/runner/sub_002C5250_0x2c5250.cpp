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

// Function: sub_002C5250
// Address: 0x2c5250 - 0x2c5380
void sub_002C5250_0x2c5250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C5250_0x2c5250");
#endif

    switch (ctx->pc) {
        case 0x2c5294u: goto label_2c5294;
        case 0x2c52d8u: goto label_2c52d8;
        case 0x2c52e0u: goto label_2c52e0;
        case 0x2c52f8u: goto label_2c52f8;
        case 0x2c533cu: goto label_2c533c;
        case 0x2c5344u: goto label_2c5344;
        case 0x2c535cu: goto label_2c535c;
        default: break;
    }

    ctx->pc = 0x2c5250u;

    // 0x2c5250: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2c5250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2c5254: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2c5254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c5258: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c5258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c525c: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x2c525cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2c5260: 0x24635250  addiu       $v1, $v1, 0x5250
    ctx->pc = 0x2c5260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21072));
    // 0x2c5264: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2c5264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c5268: 0x663821  addu        $a3, $v1, $a2
    ctx->pc = 0x2c5268u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2c526c: 0x90e60006  lbu         $a2, 0x6($a3)
    ctx->pc = 0x2c526cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 6)));
    // 0x2c5270: 0x50c40021  beql        $a2, $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2C5270u;
    {
        const bool branch_taken_0x2c5270 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x2c5270) {
            ctx->pc = 0x2C5274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5270u;
            // 0x2c5274: 0x2403000d  addiu       $v1, $zero, 0xD (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C52F8u;
            goto label_2c52f8;
        }
    }
    ctx->pc = 0x2C5278u;
    // 0x2c5278: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c5278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c527c: 0x50c30005  beql        $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C527Cu;
    {
        const bool branch_taken_0x2c527c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c527c) {
            ctx->pc = 0x2C5280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C527Cu;
            // 0x2c5280: 0x2403000d  addiu       $v1, $zero, 0xD (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5294u;
            goto label_2c5294;
        }
    }
    ctx->pc = 0x2C5284u;
    // 0x2c5284: 0x50c0003a  beql        $a2, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x2C5284u;
    {
        const bool branch_taken_0x2c5284 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5284) {
            ctx->pc = 0x2C5288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C5284u;
            // 0x2c5288: 0xa0e50001  sb          $a1, 0x1($a3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C5370u;
            goto label_2c5370;
        }
    }
    ctx->pc = 0x2C528Cu;
    // 0x2c528c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2C528Cu;
    {
        const bool branch_taken_0x2c528c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c528c) {
            ctx->pc = 0x2C5370u;
            goto label_2c5370;
        }
    }
    ctx->pc = 0x2C5294u;
label_2c5294:
    // 0x2c5294: 0x10a30012  beq         $a1, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2C5294u;
    {
        const bool branch_taken_0x2c5294 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c5294) {
            ctx->pc = 0x2C52E0u;
            goto label_2c52e0;
        }
    }
    ctx->pc = 0x2C529Cu;
    // 0x2c529c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2c529cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2c52a0: 0x10a3000f  beq         $a1, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2C52A0u;
    {
        const bool branch_taken_0x2c52a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c52a0) {
            ctx->pc = 0x2C52E0u;
            goto label_2c52e0;
        }
    }
    ctx->pc = 0x2C52A8u;
    // 0x2c52a8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2c52a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c52ac: 0x10a3000c  beq         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2C52ACu;
    {
        const bool branch_taken_0x2c52ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c52ac) {
            ctx->pc = 0x2C52E0u;
            goto label_2c52e0;
        }
    }
    ctx->pc = 0x2C52B4u;
    // 0x2c52b4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2c52b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2c52b8: 0x10a30007  beq         $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C52B8u;
    {
        const bool branch_taken_0x2c52b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c52b8) {
            ctx->pc = 0x2C52D8u;
            goto label_2c52d8;
        }
    }
    ctx->pc = 0x2C52C0u;
    // 0x2c52c0: 0x10a40005  beq         $a1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C52C0u;
    {
        const bool branch_taken_0x2c52c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2c52c0) {
            ctx->pc = 0x2C52D8u;
            goto label_2c52d8;
        }
    }
    ctx->pc = 0x2C52C8u;
    // 0x2c52c8: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C52C8u;
    {
        const bool branch_taken_0x2c52c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c52c8) {
            ctx->pc = 0x2C52D8u;
            goto label_2c52d8;
        }
    }
    ctx->pc = 0x2C52D0u;
    // 0x2c52d0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2C52D0u;
    {
        const bool branch_taken_0x2c52d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c52d0) {
            ctx->pc = 0x2C5370u;
            goto label_2c5370;
        }
    }
    ctx->pc = 0x2C52D8u;
label_2c52d8:
    // 0x2c52d8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2C52D8u;
    {
        const bool branch_taken_0x2c52d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C52DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C52D8u;
        // 0x2c52dc: 0xa0e50001  sb          $a1, 0x1($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c52d8) {
            ctx->pc = 0x2C5370u;
            goto label_2c5370;
        }
    }
    ctx->pc = 0x2C52E0u;
label_2c52e0:
    // 0x2c52e0: 0x90e30007  lbu         $v1, 0x7($a3)
    ctx->pc = 0x2c52e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 7)));
    // 0x2c52e4: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x2c52e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x2c52e8: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x2C52E8u;
    {
        const bool branch_taken_0x2c52e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c52e8) {
            ctx->pc = 0x2C5370u;
            goto label_2c5370;
        }
    }
    ctx->pc = 0x2C52F0u;
    // 0x2c52f0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2C52F0u;
    {
        const bool branch_taken_0x2c52f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C52F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C52F0u;
        // 0x2c52f4: 0xa0e50001  sb          $a1, 0x1($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c52f0) {
            ctx->pc = 0x2C5370u;
            goto label_2c5370;
        }
    }
    ctx->pc = 0x2C52F8u;
label_2c52f8:
    // 0x2c52f8: 0x10a30018  beq         $a1, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x2C52F8u;
    {
        const bool branch_taken_0x2c52f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c52f8) {
            ctx->pc = 0x2C535Cu;
            goto label_2c535c;
        }
    }
    ctx->pc = 0x2C5300u;
    // 0x2c5300: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2c5300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2c5304: 0x10a30015  beq         $a1, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C5304u;
    {
        const bool branch_taken_0x2c5304 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c5304) {
            ctx->pc = 0x2C535Cu;
            goto label_2c535c;
        }
    }
    ctx->pc = 0x2C530Cu;
    // 0x2c530c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2c530cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c5310: 0x10a3000c  beq         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2C5310u;
    {
        const bool branch_taken_0x2c5310 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c5310) {
            ctx->pc = 0x2C5344u;
            goto label_2c5344;
        }
    }
    ctx->pc = 0x2C5318u;
    // 0x2c5318: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2c5318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2c531c: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C531Cu;
    {
        const bool branch_taken_0x2c531c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c531c) {
            ctx->pc = 0x2C5344u;
            goto label_2c5344;
        }
    }
    ctx->pc = 0x2C5324u;
    // 0x2c5324: 0x10a40005  beq         $a1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C5324u;
    {
        const bool branch_taken_0x2c5324 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2c5324) {
            ctx->pc = 0x2C533Cu;
            goto label_2c533c;
        }
    }
    ctx->pc = 0x2C532Cu;
    // 0x2c532c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C532Cu;
    {
        const bool branch_taken_0x2c532c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c532c) {
            ctx->pc = 0x2C533Cu;
            goto label_2c533c;
        }
    }
    ctx->pc = 0x2C5334u;
    // 0x2c5334: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2C5334u;
    {
        const bool branch_taken_0x2c5334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5334) {
            ctx->pc = 0x2C5370u;
            goto label_2c5370;
        }
    }
    ctx->pc = 0x2C533Cu;
label_2c533c:
    // 0x2c533c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C533Cu;
    {
        const bool branch_taken_0x2c533c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C533Cu;
        // 0x2c5340: 0xa0e50001  sb          $a1, 0x1($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c533c) {
            ctx->pc = 0x2C5370u;
            goto label_2c5370;
        }
    }
    ctx->pc = 0x2C5344u;
label_2c5344:
    // 0x2c5344: 0x90e30007  lbu         $v1, 0x7($a3)
    ctx->pc = 0x2c5344u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 7)));
    // 0x2c5348: 0x30630030  andi        $v1, $v1, 0x30
    ctx->pc = 0x2c5348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)48);
    // 0x2c534c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C534Cu;
    {
        const bool branch_taken_0x2c534c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c534c) {
            ctx->pc = 0x2C5370u;
            goto label_2c5370;
        }
    }
    ctx->pc = 0x2C5354u;
    // 0x2c5354: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C5354u;
    {
        const bool branch_taken_0x2c5354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C5358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5354u;
        // 0x2c5358: 0xa0e50001  sb          $a1, 0x1($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c5354) {
            ctx->pc = 0x2C5370u;
            goto label_2c5370;
        }
    }
    ctx->pc = 0x2C535Cu;
label_2c535c:
    // 0x2c535c: 0x90e30007  lbu         $v1, 0x7($a3)
    ctx->pc = 0x2c535cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 7)));
    // 0x2c5360: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c5360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2c5364: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C5364u;
    {
        const bool branch_taken_0x2c5364 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c5364) {
            ctx->pc = 0x2C5370u;
            goto label_2c5370;
        }
    }
    ctx->pc = 0x2C536Cu;
    // 0x2c536c: 0xa0e50001  sb          $a1, 0x1($a3)
    ctx->pc = 0x2c536cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 1), (uint8_t)GPR_U32(ctx, 5));
label_2c5370:
    // 0x2c5370: 0x3e00008  jr          $ra
    ctx->pc = 0x2C5370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5378u;
    // 0x2c5378: 0x0  nop
    ctx->pc = 0x2c5378u;
    // NOP
    // 0x2c537c: 0x0  nop
    ctx->pc = 0x2c537cu;
    // NOP
    ctx->pc = 0x2c5380u;
}
